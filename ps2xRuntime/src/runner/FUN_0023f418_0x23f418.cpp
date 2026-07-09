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

// Function: FUN_0023f418
// Address: 0x23f418 - 0x23f510
void FUN_0023f418_0x23f418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f418_0x23f418");
#endif

    switch (ctx->pc) {
        case 0x23f45cu: goto label_23f45c;
        case 0x23f474u: goto label_23f474;
        case 0x23f484u: goto label_23f484;
        case 0x23f4a8u: goto label_23f4a8;
        case 0x23f4b0u: goto label_23f4b0;
        case 0x23f4c4u: goto label_23f4c4;
        case 0x23f4dcu: goto label_23f4dc;
        case 0x23f4f4u: goto label_23f4f4;
        default: break;
    }

    ctx->pc = 0x23f418u;

    // 0x23f418: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f41c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x23f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23f420: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f424: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f428: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23f428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f42c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f430: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23F430u;
    {
        const bool branch_taken_0x23f430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F430u;
        // 0x23f434: 0xffbf0160  sd          $ra, 0x160($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f430) {
            ctx->pc = 0x23F4CCu;
            goto label_23f4cc;
        }
    }
    ctx->pc = 0x23F438u;
    // 0x23f438: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f43c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x23f43cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f440: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f444: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f448: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x23f448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f44c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x23f44cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f450: 0x24a5cf08  addiu       $a1, $a1, -0x30F8
    ctx->pc = 0x23f450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954760));
    // 0x23f454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F454u;
    SET_GPR_U32(ctx, 31, 0x23F45Cu);
    ctx->pc = 0x23F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F454u;
    // 0x23f458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F454u, 0x23F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F45Cu;
label_23f45c:
    // 0x23f45c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f464: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f468: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f46c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F46Cu;
    SET_GPR_U32(ctx, 31, 0x23F474u);
    ctx->pc = 0x23F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F46Cu;
    // 0x23f470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F46Cu, 0x23F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F474u;
label_23f474:
    // 0x23f474: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x23f474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f478: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x23f478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f47c: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F47Cu;
    SET_GPR_U32(ctx, 31, 0x23F484u);
    ctx->pc = 0x23F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F47Cu;
    // 0x23f480: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F47Cu, 0x23F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F484u;
label_23f484:
    // 0x23f484: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x23f484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f488: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f488u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f48c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f490: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f494: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x23f494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x23f498: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f49c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f49cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F4A0u;
    SET_GPR_U32(ctx, 31, 0x23F4A8u);
    ctx->pc = 0x23F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4A0u;
    // 0x23f4a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F4A0u, 0x23F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4A8u;
label_23f4a8:
    // 0x23f4a8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F4A8u;
    SET_GPR_U32(ctx, 31, 0x23F4B0u);
    ctx->pc = 0x23F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4A8u;
    // 0x23f4ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F4A8u, 0x23F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4B0u;
label_23f4b0:
    // 0x23f4b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23f4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4bc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F4BCu;
    SET_GPR_U32(ctx, 31, 0x23F4C4u);
    ctx->pc = 0x23F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4BCu;
    // 0x23f4c0: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F4BCu, 0x23F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4C4u;
label_23f4c4:
    // 0x23f4c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23F4C4u;
    {
        const bool branch_taken_0x23f4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4C4u;
        // 0x23f4c8: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4c4) {
            ctx->pc = 0x23F4F8u;
            goto label_23f4f8;
        }
    }
    ctx->pc = 0x23F4CCu;
label_23f4cc:
    // 0x23f4cc: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x23F4CCu;
    {
        const bool branch_taken_0x23f4cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4CCu;
        // 0x23f4d0: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4cc) {
            ctx->pc = 0x23F4F8u;
            goto label_23f4f8;
        }
    }
    ctx->pc = 0x23F4D4u;
    // 0x23f4d4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F4D4u;
    SET_GPR_U32(ctx, 31, 0x23F4DCu);
    ctx->pc = 0x23F4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4D4u;
    // 0x23f4d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F4D4u, 0x23F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4DCu;
label_23f4dc:
    // 0x23f4dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f4e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4e4: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x23f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x23f4e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4ec: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F4ECu;
    SET_GPR_U32(ctx, 31, 0x23F4F4u);
    ctx->pc = 0x23F4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4ECu;
    // 0x23f4f0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F4ECu, 0x23F4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4F4u;
label_23f4f4:
    // 0x23f4f4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_23f4f8:
    // 0x23f4f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f4f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4fc: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f500: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f504: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f508: 0x3e00008  jr          $ra
    ctx->pc = 0x23F508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F508u;
        // 0x23f50c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F510u;
}
