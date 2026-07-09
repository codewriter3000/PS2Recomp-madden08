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

// Function: sub_003A82F8
// Address: 0x3a82f8 - 0x3a8400
void sub_003A82F8_0x3a82f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A82F8_0x3a82f8");
#endif

    switch (ctx->pc) {
        case 0x3a832cu: goto label_3a832c;
        case 0x3a8348u: goto label_3a8348;
        case 0x3a8378u: goto label_3a8378;
        case 0x3a83b8u: goto label_3a83b8;
        case 0x3a83c4u: goto label_3a83c4;
        case 0x3a83d8u: goto label_3a83d8;
        default: break;
    }

    ctx->pc = 0x3a82f8u;

    // 0x3a82f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a82f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a82fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8304: 0x244200a0  addiu       $v0, $v0, 0xA0
    ctx->pc = 0x3a8304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x3a8308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a830c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a830cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8314: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a8314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a8318: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a8318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a831c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A831Cu;
    {
        const bool branch_taken_0x3a831c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A831Cu;
        // 0x3a8320: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a831c) {
            ctx->pc = 0x3A832Cu;
            goto label_3a832c;
        }
    }
    ctx->pc = 0x3A8324u;
    // 0x3a8324: 0xc0e798a  jal         func_39E628
    ctx->pc = 0x3A8324u;
    SET_GPR_U32(ctx, 31, 0x3A832Cu);
    ctx->pc = 0x39E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39E628u, 0x3A8324u, 0x3A832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A832Cu;
label_3a832c:
    // 0x3a832c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a832cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8330: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a8330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a8334: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a8334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a8338: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8338u;
    {
        const bool branch_taken_0x3a8338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8338u;
        // 0x3a833c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8338) {
            ctx->pc = 0x3A8348u;
            goto label_3a8348;
        }
    }
    ctx->pc = 0x3A8340u;
    // 0x3a8340: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A8340u;
    SET_GPR_U32(ctx, 31, 0x3A8348u);
    ctx->pc = 0x3A8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8340u;
    // 0x3a8344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8340u, 0x3A8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8348u;
label_3a8348:
    // 0x3a8348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a834c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a834cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8354: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8354u;
        // 0x3a8358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A835Cu;
    // 0x3a835c: 0x0  nop
    ctx->pc = 0x3a835cu;
    // NOP
    // 0x3a8360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8368: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a8368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a836c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a836cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8370: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8370u;
    SET_GPR_U32(ctx, 31, 0x3A8378u);
    ctx->pc = 0x3A8374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8370u;
    // 0x3a8374: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8370u, 0x3A8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8378u;
label_3a8378:
    // 0x3a8378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a837c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A837Cu;
        // 0x3a8380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8384u;
    // 0x3a8384: 0x0  nop
    ctx->pc = 0x3a8384u;
    // NOP
    // 0x3a8388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a838c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a838cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8390: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8394: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x3a8394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x3a8398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a839c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a839cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a83a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a83a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a83a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a83a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a83a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a83a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a83ac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a83acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a83b0: 0xc0ea108  jal         func_3A8420
    ctx->pc = 0x3A83B0u;
    SET_GPR_U32(ctx, 31, 0x3A83B8u);
    ctx->pc = 0x3A83B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A83B0u;
    // 0x3a83b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8420u, 0x3A83B0u, 0x3A83B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A83B8u;
label_3a83b8:
    // 0x3a83b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a83b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a83bc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A83BCu;
    SET_GPR_U32(ctx, 31, 0x3A83C4u);
    ctx->pc = 0x3A83C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A83BCu;
    // 0x3a83c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A83BCu, 0x3A83C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A83C4u;
label_3a83c4:
    // 0x3a83c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a83c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a83c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A83C8u;
    {
        const bool branch_taken_0x3a83c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A83C8u;
        // 0x3a83cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a83c8) {
            ctx->pc = 0x3A83D8u;
            goto label_3a83d8;
        }
    }
    ctx->pc = 0x3A83D0u;
    // 0x3a83d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A83D0u;
    SET_GPR_U32(ctx, 31, 0x3A83D8u);
    ctx->pc = 0x3A83D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A83D0u;
    // 0x3a83d4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A83D0u, 0x3A83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A83D8u;
label_3a83d8:
    // 0x3a83d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a83d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a83dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a83dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a83e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a83e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a83e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A83E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A83E4u;
        // 0x3a83e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A83E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A83ECu;
    // 0x3a83ec: 0x0  nop
    ctx->pc = 0x3a83ecu;
    // NOP
    // 0x3a83f0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a83f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A83F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A83F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A83F4u;
        // 0x3a83f8: 0x24424990  addiu       $v0, $v0, 0x4990 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A83F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A83FCu;
    // 0x3a83fc: 0x0  nop
    ctx->pc = 0x3a83fcu;
    // NOP
}
