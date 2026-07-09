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

// Function: sub_0059B610
// Address: 0x59b610 - 0x59b730
void sub_0059B610_0x59b610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B610_0x59b610");
#endif

    switch (ctx->pc) {
        case 0x59b628u: goto label_59b628;
        case 0x59b644u: goto label_59b644;
        case 0x59b668u: goto label_59b668;
        case 0x59b678u: goto label_59b678;
        case 0x59b688u: goto label_59b688;
        case 0x59b698u: goto label_59b698;
        case 0x59b6a8u: goto label_59b6a8;
        case 0x59b6c0u: goto label_59b6c0;
        case 0x59b6d0u: goto label_59b6d0;
        case 0x59b6e0u: goto label_59b6e0;
        case 0x59b6f0u: goto label_59b6f0;
        case 0x59b700u: goto label_59b700;
        default: break;
    }

    ctx->pc = 0x59b610u;

    // 0x59b610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59b610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59b614: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x59b614u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x59b618: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59b618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59b61c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b620: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59B620u;
    SET_GPR_U32(ctx, 31, 0x59B628u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59B620u, 0x59B628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B628u;
label_59b628:
    // 0x59b628: 0x3c014041  lui         $at, 0x4041
    ctx->pc = 0x59b628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16449 << 16));
    // 0x59b62c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59b62cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59b630: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59b630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59b634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59b634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b638: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x59b638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x59b63c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x59B63Cu;
    SET_GPR_U32(ctx, 31, 0x59B644u);
    ctx->pc = 0x59B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B63Cu;
    // 0x59b640: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x59B63Cu, 0x59B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B644u;
label_59b644:
    // 0x59b644: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59B644u;
    {
        const bool branch_taken_0x59b644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B644u;
        // 0x59b648: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b644) {
            ctx->pc = 0x59B660u;
            goto label_59b660;
        }
    }
    ctx->pc = 0x59B64Cu;
    // 0x59b64c: 0x3c013fc1  lui         $at, 0x3FC1
    ctx->pc = 0x59b64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16321 << 16));
    // 0x59b650: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59b650u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59b654: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59b654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59b658: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x59B658u;
    {
        const bool branch_taken_0x59b658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B658u;
        // 0x59b65c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b658) {
            ctx->pc = 0x59B718u;
            goto label_59b718;
        }
    }
    ctx->pc = 0x59B660u;
label_59b660:
    // 0x59b660: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59B660u;
    SET_GPR_U32(ctx, 31, 0x59B668u);
    ctx->pc = 0x59B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B660u;
    // 0x59b664: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59B660u, 0x59B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B668u;
label_59b668:
    // 0x59b668: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x59B668u;
    {
        const bool branch_taken_0x59b668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B668u;
        // 0x59b66c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b668) {
            ctx->pc = 0x59B6B8u;
            goto label_59b6b8;
        }
    }
    ctx->pc = 0x59B670u;
    // 0x59b670: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59B670u;
    SET_GPR_U32(ctx, 31, 0x59B678u);
    ctx->pc = 0x59B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B670u;
    // 0x59b674: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59B670u, 0x59B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B678u;
label_59b678:
    // 0x59b678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b67c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59b67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b680: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59B680u;
    SET_GPR_U32(ctx, 31, 0x59B688u);
    ctx->pc = 0x59B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B680u;
    // 0x59b684: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59B680u, 0x59B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B688u;
label_59b688:
    // 0x59b688: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59B688u;
    {
        const bool branch_taken_0x59b688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B688u;
        // 0x59b68c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b688) {
            ctx->pc = 0x59B6B8u;
            goto label_59b6b8;
        }
    }
    ctx->pc = 0x59B690u;
    // 0x59b690: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59B690u;
    SET_GPR_U32(ctx, 31, 0x59B698u);
    ctx->pc = 0x59B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B690u;
    // 0x59b694: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59B690u, 0x59B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B698u;
label_59b698:
    // 0x59b698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b69c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59b69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b6a0: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59B6A0u;
    SET_GPR_U32(ctx, 31, 0x59B6A8u);
    ctx->pc = 0x59B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6A0u;
    // 0x59b6a4: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59B6A0u, 0x59B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B6A8u;
label_59b6a8:
    // 0x59b6a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59B6A8u;
    {
        const bool branch_taken_0x59b6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B6A8u;
        // 0x59b6ac: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b6a8) {
            ctx->pc = 0x59B6B8u;
            goto label_59b6b8;
        }
    }
    ctx->pc = 0x59B6B0u;
    // 0x59b6b0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x59B6B0u;
    {
        const bool branch_taken_0x59b6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B6B0u;
        // 0x59b6b4: 0xc7808250  lwc1        $f0, -0x7DB0($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b6b0) {
            ctx->pc = 0x59B710u;
            goto label_59b710;
        }
    }
    ctx->pc = 0x59B6B8u;
label_59b6b8:
    // 0x59b6b8: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59B6B8u;
    SET_GPR_U32(ctx, 31, 0x59B6C0u);
    ctx->pc = 0x59B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6B8u;
    // 0x59b6bc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59B6B8u, 0x59B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B6C0u;
label_59b6c0:
    // 0x59b6c0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x59B6C0u;
    {
        const bool branch_taken_0x59b6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B6C0u;
        // 0x59b6c4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b6c0) {
            ctx->pc = 0x59B718u;
            goto label_59b718;
        }
    }
    ctx->pc = 0x59B6C8u;
    // 0x59b6c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59B6C8u;
    SET_GPR_U32(ctx, 31, 0x59B6D0u);
    ctx->pc = 0x59B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6C8u;
    // 0x59b6cc: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59B6C8u, 0x59B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B6D0u;
label_59b6d0:
    // 0x59b6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b6d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59b6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b6d8: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59B6D8u;
    SET_GPR_U32(ctx, 31, 0x59B6E0u);
    ctx->pc = 0x59B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6D8u;
    // 0x59b6dc: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59B6D8u, 0x59B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B6E0u;
label_59b6e0:
    // 0x59b6e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x59B6E0u;
    {
        const bool branch_taken_0x59b6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B6E0u;
        // 0x59b6e4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b6e0) {
            ctx->pc = 0x59B718u;
            goto label_59b718;
        }
    }
    ctx->pc = 0x59B6E8u;
    // 0x59b6e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59B6E8u;
    SET_GPR_U32(ctx, 31, 0x59B6F0u);
    ctx->pc = 0x59B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6E8u;
    // 0x59b6ec: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59B6E8u, 0x59B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B6F0u;
label_59b6f0:
    // 0x59b6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b6f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59b6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b6f8: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59B6F8u;
    SET_GPR_U32(ctx, 31, 0x59B700u);
    ctx->pc = 0x59B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B6F8u;
    // 0x59b6fc: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59B6F8u, 0x59B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B700u;
label_59b700:
    // 0x59b700: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59B700u;
    {
        const bool branch_taken_0x59b700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B700u;
        // 0x59b704: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b700) {
            ctx->pc = 0x59B718u;
            goto label_59b718;
        }
    }
    ctx->pc = 0x59B708u;
    // 0x59b708: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x59b708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x59b70c: 0xc42059c4  lwc1        $f0, 0x59C4($at)
    ctx->pc = 0x59b70cu;
    { uint32_t bits = FAST_READ32(0x9059C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59b710:
    // 0x59b710: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x59b710u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x59b714: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x59b714u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_59b718:
    // 0x59b718: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59b718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b720: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x59b720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59b724: 0x3e00008  jr          $ra
    ctx->pc = 0x59B724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B724u;
        // 0x59b728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B72Cu;
    // 0x59b72c: 0x0  nop
    ctx->pc = 0x59b72cu;
    // NOP
}
