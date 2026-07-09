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

// Function: FUN_001c1220
// Address: 0x1c1220 - 0x1c1298
void FUN_001c1220_0x1c1220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1220_0x1c1220");
#endif

    switch (ctx->pc) {
        case 0x1c1254u: goto label_1c1254;
        case 0x1c1270u: goto label_1c1270;
        default: break;
    }

    ctx->pc = 0x1c1220u;

    // 0x1c1220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c1224: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c1224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c1228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c1228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c122c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c122cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1230: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c1230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1238: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c1238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c123c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c123cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1240: 0x24a50198  addiu       $a1, $a1, 0x198
    ctx->pc = 0x1c1240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 408));
    // 0x1c1244: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c1244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c1248: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c124c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C124Cu;
    SET_GPR_U32(ctx, 31, 0x1C1254u);
    ctx->pc = 0x1C1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C124Cu;
    // 0x1c1250: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C124Cu, 0x1C1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1254u;
label_1c1254:
    // 0x1c1254: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c1254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1258: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1258u;
    {
        const bool branch_taken_0x1c1258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1258u;
        // 0x1c125c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1258) {
            ctx->pc = 0x1C1280u;
            goto label_1c1280;
        }
    }
    ctx->pc = 0x1C1260u;
    // 0x1c1260: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1c1260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1264: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x1c1264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1c1268: 0xc0703b6  jal         func_1C0ED8
    ctx->pc = 0x1C1268u;
    SET_GPR_U32(ctx, 31, 0x1C1270u);
    ctx->pc = 0x1C126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1268u;
    // 0x1c126c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0ED8u, 0x1C1268u, 0x1C1270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1270u;
label_1c1270:
    // 0x1c1270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c1270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1274: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1274u;
    {
        const bool branch_taken_0x1c1274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1274u;
        // 0x1c1278: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1274) {
            ctx->pc = 0x1C1280u;
            goto label_1c1280;
        }
    }
    ctx->pc = 0x1C127Cu;
    // 0x1c127c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1c127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1c1280:
    // 0x1c1280: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c1280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c1284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c1284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1288: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c1288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c128c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c128cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1290: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1290u;
        // 0x1c1294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1298u;
}
