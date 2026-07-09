#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_006e11d8
// Address: 0x6e11d8 - 0x6e1258
void FUN_006e11d8_0x6e11d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e11d8_0x6e11d8");
#endif

    switch (ctx->pc) {
        case 0x6e1208u: goto label_6e1208;
        case 0x6e121cu: goto label_6e121c;
        case 0x6e122cu: goto label_6e122c;
        default: break;
    }

    ctx->pc = 0x6e11d8u;

    // 0x6e11d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e11d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e11dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e11e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e11e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e11e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e11e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e11e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e11e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e11ec: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E11ECu;
    {
        const bool branch_taken_0x6e11ec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E11ECu;
        // 0x6e11f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e11ec) {
            ctx->pc = 0x6E1214u;
            goto label_6e1214;
        }
    }
    ctx->pc = 0x6E11F4u;
    // 0x6e11f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e11f8: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E11F8u;
    {
        const bool branch_taken_0x6e11f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e11f8) {
            ctx->pc = 0x6E1214u;
            goto label_6e1214;
        }
    }
    ctx->pc = 0x6E1200u;
    // 0x6e1200: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E1200u;
    SET_GPR_U32(ctx, 31, 0x6E1208u);
    ctx->pc = 0x6E1204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1200u;
    // 0x6e1204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E1200u, 0x6E1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1208u;
label_6e1208:
    // 0x6e1208: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e1208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e120c: 0x9443d556  lhu         $v1, -0x2AAA($v0)
    ctx->pc = 0x6e120cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86D556u));
    // 0x6e1210: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x6e1210u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6e1214:
    // 0x6e1214: 0xc1b2ed2  jal         func_6CBB48
    ctx->pc = 0x6E1214u;
    SET_GPR_U32(ctx, 31, 0x6E121Cu);
    ctx->pc = 0x6CBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBB48u, 0x6E1214u, 0x6E121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E121Cu;
label_6e121c:
    // 0x6e121c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E121Cu;
    {
        const bool branch_taken_0x6e121c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E121Cu;
        // 0x6e1220: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e121c) {
            ctx->pc = 0x6E1244u;
            goto label_6e1244;
        }
    }
    ctx->pc = 0x6E1224u;
    // 0x6e1224: 0xc1b2ec0  jal         func_6CBB00
    ctx->pc = 0x6E1224u;
    SET_GPR_U32(ctx, 31, 0x6E122Cu);
    ctx->pc = 0x6E1228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1224u;
    // 0x6e1228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBB00u, 0x6E1224u, 0x6E122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E122Cu;
label_6e122c:
    // 0x6e122c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E122Cu;
    {
        const bool branch_taken_0x6e122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E122Cu;
        // 0x6e1230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e122c) {
            ctx->pc = 0x6E1240u;
            goto label_6e1240;
        }
    }
    ctx->pc = 0x6E1234u;
    // 0x6e1234: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6E1234u;
    {
        const bool branch_taken_0x6e1234 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1234u;
        // 0x6e1238: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1234) {
            ctx->pc = 0x6E1240u;
            goto label_6e1240;
        }
    }
    ctx->pc = 0x6E123Cu;
    // 0x6e123c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6e123cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6e1240:
    // 0x6e1240: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6e1240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e1244:
    // 0x6e1244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e1244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e1248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e124c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1250: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1250u;
        // 0x6e1254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1258u;
}
