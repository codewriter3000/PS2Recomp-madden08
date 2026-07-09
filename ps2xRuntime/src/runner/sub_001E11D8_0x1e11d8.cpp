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

// Function: sub_001E11D8
// Address: 0x1e11d8 - 0x1e1248
void sub_001E11D8_0x1e11d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E11D8_0x1e11d8");
#endif

    switch (ctx->pc) {
        case 0x1e11fcu: goto label_1e11fc;
        default: break;
    }

    ctx->pc = 0x1e11d8u;

    // 0x1e11d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e11d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e11dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e11dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e11e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e11e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1e11e4: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1e11e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x1e11e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e11e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e11ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e11f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e11f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E11F4u;
    SET_GPR_U32(ctx, 31, 0x1E11FCu);
    ctx->pc = 0x1E11F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11F4u;
    // 0x1e11f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E11F4u, 0x1E11FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11FCu;
label_1e11fc:
    // 0x1e11fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e11fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1200: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1200u;
    {
        const bool branch_taken_0x1e1200 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1200) {
            ctx->pc = 0x1E1204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1200u;
            // 0x1e1204: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1230u;
            goto label_1e1230;
        }
    }
    ctx->pc = 0x1E1208u;
    // 0x1e1208: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e1208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e120c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1210: 0x38620096  xori        $v0, $v1, 0x96
    ctx->pc = 0x1e1210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x1e1214: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1214u;
    {
        const bool branch_taken_0x1e1214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1214u;
        // 0x1e1218: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1214) {
            ctx->pc = 0x1E122Cu;
            goto label_1e122c;
        }
    }
    ctx->pc = 0x1E121Cu;
    // 0x1e121c: 0x386200af  xori        $v0, $v1, 0xAF
    ctx->pc = 0x1e121cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)175);
    // 0x1e1220: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e1224: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1224u;
    {
        const bool branch_taken_0x1e1224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e1224) {
            ctx->pc = 0x1E1228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1224u;
            // 0x1e1228: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1234u;
            goto label_1e1234;
        }
    }
    ctx->pc = 0x1E122Cu;
label_1e122c:
    // 0x1e122c: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x1e122cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
label_1e1230:
    // 0x1e1230: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e1230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e1234:
    // 0x1e1234: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1e1234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e1238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e123c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E123Cu;
        // 0x1e1240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E123Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1244u;
    // 0x1e1244: 0x0  nop
    ctx->pc = 0x1e1244u;
    // NOP
}
