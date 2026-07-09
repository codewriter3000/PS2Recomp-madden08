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

// Function: sub_0079B450
// Address: 0x79b450 - 0x79b4f0
void sub_0079B450_0x79b450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B450_0x79b450");
#endif

    switch (ctx->pc) {
        case 0x79b488u: goto label_79b488;
        case 0x79b490u: goto label_79b490;
        case 0x79b4b0u: goto label_79b4b0;
        case 0x79b4c0u: goto label_79b4c0;
        default: break;
    }

    ctx->pc = 0x79b450u;

    // 0x79b450: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x79b450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x79b454: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x79b454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x79b458: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x79b458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x79b45c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x79b45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x79b460: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x79b460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x79b464: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x79b464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x79b468: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79b468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b46c: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x79b46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x79b470: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x79b470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b474: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x79b474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x79b478: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x79b478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b47c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x79b47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x79b480: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x79b480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
    // 0x79b484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79b484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79b488:
    // 0x79b488: 0xc1e5746  jal         func_795D18
    ctx->pc = 0x79B488u;
    SET_GPR_U32(ctx, 31, 0x79B490u);
    ctx->pc = 0x79B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B488u;
    // 0x79b48c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795D18u, 0x79B488u, 0x79B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B490u;
label_79b490:
    // 0x79b490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79b490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b494: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x79b494u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79b498: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x79b498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x79b49c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79B49Cu;
    {
        const bool branch_taken_0x79b49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B49Cu;
        // 0x79b4a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b49c) {
            ctx->pc = 0x79B4C0u;
            goto label_79b4c0;
        }
    }
    ctx->pc = 0x79B4A4u;
    // 0x79b4a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x79b4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b4a8: 0xc1e7b66  jal         func_79ED98
    ctx->pc = 0x79B4A8u;
    SET_GPR_U32(ctx, 31, 0x79B4B0u);
    ctx->pc = 0x79B4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4A8u;
    // 0x79b4ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79ED98u, 0x79B4A8u, 0x79B4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B4B0u;
label_79b4b0:
    // 0x79b4b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b4b4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x79b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79b4b8: 0xc1e69a8  jal         func_79A6A0
    ctx->pc = 0x79B4B8u;
    SET_GPR_U32(ctx, 31, 0x79B4C0u);
    ctx->pc = 0x79B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4B8u;
    // 0x79b4bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A6A0u, 0x79B4B8u, 0x79B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B4C0u;
label_79b4c0:
    // 0x79b4c0: 0x1600fff1  bnez        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x79B4C0u;
    {
        const bool branch_taken_0x79b4c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B4C0u;
        // 0x79b4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b4c0) {
            ctx->pc = 0x79B488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b488;
        }
    }
    ctx->pc = 0x79B4C8u;
    // 0x79b4c8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x79b4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x79b4cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79b4ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b4d0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x79b4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x79b4d4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x79b4d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x79b4d8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x79b4d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x79b4dc: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x79b4dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x79b4e0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x79b4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79b4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x79B4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B4E4u;
        // 0x79b4e8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B4ECu;
    // 0x79b4ec: 0x0  nop
    ctx->pc = 0x79b4ecu;
    // NOP
}
