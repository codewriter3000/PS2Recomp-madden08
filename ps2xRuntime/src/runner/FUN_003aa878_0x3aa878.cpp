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

// Function: FUN_003aa878
// Address: 0x3aa878 - 0x3aa940
void FUN_003aa878_0x3aa878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa878_0x3aa878");
#endif

    switch (ctx->pc) {
        case 0x3aa8b8u: goto label_3aa8b8;
        case 0x3aa8c8u: goto label_3aa8c8;
        case 0x3aa8d8u: goto label_3aa8d8;
        case 0x3aa8ecu: goto label_3aa8ec;
        case 0x3aa900u: goto label_3aa900;
        default: break;
    }

    ctx->pc = 0x3aa878u;

    // 0x3aa878: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3aa878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x3aa87c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3aa87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x3aa880: 0x27a70114  addiu       $a3, $sp, 0x114
    ctx->pc = 0x3aa880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x3aa884: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3aa884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x3aa888: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3aa888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa88c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3aa88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x3aa890: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3aa890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa894: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x3aa894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x3aa898: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3aa898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa89c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x3aa89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x3aa8a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3aa8a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8a4: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3aa8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x3aa8a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3aa8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8ac: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x3aa8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3aa8b0: 0xc0e4b2c  jal         func_392CB0
    ctx->pc = 0x3AA8B0u;
    SET_GPR_U32(ctx, 31, 0x3AA8B8u);
    ctx->pc = 0x3AA8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA8B0u;
    // 0x3aa8b4: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3AA8B0u, 0x3AA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA8B8u;
label_3aa8b8:
    // 0x3aa8b8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x3aa8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x3aa8bc: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x3aa8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3aa8c0: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3AA8C0u;
    SET_GPR_U32(ctx, 31, 0x3AA8C8u);
    ctx->pc = 0x3AA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA8C0u;
    // 0x3aa8c4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3AA8C0u, 0x3AA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA8C8u;
label_3aa8c8:
    // 0x3aa8c8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x3aa8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3aa8cc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3AA8CCu;
    {
        const bool branch_taken_0x3aa8cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA8CCu;
        // 0x3aa8d0: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa8cc) {
            ctx->pc = 0x3AA918u;
            goto label_3aa918;
        }
    }
    ctx->pc = 0x3AA8D4u;
    // 0x3aa8d4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3aa8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3aa8d8:
    // 0x3aa8d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3aa8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3aa8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3aa8e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8e4: 0xc0e4c06  jal         func_393018
    ctx->pc = 0x3AA8E4u;
    SET_GPR_U32(ctx, 31, 0x3AA8ECu);
    ctx->pc = 0x3AA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA8E4u;
    // 0x3aa8e8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393018u, 0x3AA8E4u, 0x3AA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA8ECu;
label_3aa8ec:
    // 0x3aa8ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3aa8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8f0: 0xafbd0118  sw          $sp, 0x118($sp)
    ctx->pc = 0x3aa8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 29));
    // 0x3aa8f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aa8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa8f8: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3AA8F8u;
    SET_GPR_U32(ctx, 31, 0x3AA900u);
    ctx->pc = 0x3AA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA8F8u;
    // 0x3aa8fc: 0x27a60118  addiu       $a2, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3AA8F8u, 0x3AA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA900u;
label_3aa900:
    // 0x3aa900: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3aa900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3aa904: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x3aa904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3aa908: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3aa908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3aa90c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3AA90Cu;
    {
        const bool branch_taken_0x3aa90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa90c) {
            ctx->pc = 0x3AA910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA90Cu;
            // 0x3aa910: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aa8d8;
        }
    }
    ctx->pc = 0x3AA914u;
    // 0x3aa914: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x3aa914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_3aa918:
    // 0x3aa918: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3aa918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa91c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3aa91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3aa920: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x3aa920u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x3aa924: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3aa924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3aa928: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3aa928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3aa92c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x3aa92cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3aa930: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x3aa930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3aa934: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3aa934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3aa938: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA938u;
        // 0x3aa93c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA940u;
}
