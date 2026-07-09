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

// Function: FUN_0065c240
// Address: 0x65c240 - 0x65c2f8
void FUN_0065c240_0x65c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c240_0x65c240");
#endif

    switch (ctx->pc) {
        case 0x65c288u: goto label_65c288;
        case 0x65c2a0u: goto label_65c2a0;
        case 0x65c2b8u: goto label_65c2b8;
        case 0x65c2c8u: goto label_65c2c8;
        case 0x65c2dcu: goto label_65c2dc;
        default: break;
    }

    ctx->pc = 0x65c240u;

    // 0x65c240: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65c244: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c248: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65c24c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65c250: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c254: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65c258: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c25c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65c260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65c260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c264: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65c264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65c268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c26c: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c26cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c270: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c270u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c274: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c274u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c278: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65c278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c27c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65c27cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c280: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C280u;
    SET_GPR_U32(ctx, 31, 0x65C288u);
    ctx->pc = 0x65C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C280u;
    // 0x65c284: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C280u, 0x65C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C288u;
label_65c288:
    // 0x65c288: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c28c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c290: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65c290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
    // 0x65c294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C298u;
    SET_GPR_U32(ctx, 31, 0x65C2A0u);
    ctx->pc = 0x65C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C298u;
    // 0x65c29c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C298u, 0x65C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2A0u;
label_65c2a0:
    // 0x65c2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c2a4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65C2A4u;
    {
        const bool branch_taken_0x65c2a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2A4u;
        // 0x65c2a8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c2a4) {
            ctx->pc = 0x65C2C0u;
            goto label_65c2c0;
        }
    }
    ctx->pc = 0x65C2ACu;
    // 0x65c2ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c2b0: 0xc1973b8  jal         func_65CEE0
    ctx->pc = 0x65C2B0u;
    SET_GPR_U32(ctx, 31, 0x65C2B8u);
    ctx->pc = 0x65C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2B0u;
    // 0x65c2b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65CEE0u, 0x65C2B0u, 0x65C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2B8u;
label_65c2b8:
    // 0x65c2b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C2B8u;
    {
        const bool branch_taken_0x65c2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2B8u;
        // 0x65c2bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c2b8) {
            ctx->pc = 0x65C2E0u;
            goto label_65c2e0;
        }
    }
    ctx->pc = 0x65C2C0u;
label_65c2c0:
    // 0x65c2c0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C2C0u;
    SET_GPR_U32(ctx, 31, 0x65C2C8u);
    ctx->pc = 0x65C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2C0u;
    // 0x65c2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C2C0u, 0x65C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2C8u;
label_65c2c8:
    // 0x65c2c8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c2cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c2d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c2d4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C2D4u;
    SET_GPR_U32(ctx, 31, 0x65C2DCu);
    ctx->pc = 0x65C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2D4u;
    // 0x65c2d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C2D4u, 0x65C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2DCu;
label_65c2dc:
    // 0x65c2dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c2dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c2e0:
    // 0x65c2e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c2e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c2e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c2ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65c2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x65C2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2F0u;
        // 0x65c2f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C2F8u;
}
