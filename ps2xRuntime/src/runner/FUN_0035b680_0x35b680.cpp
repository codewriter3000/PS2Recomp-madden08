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

// Function: FUN_0035b680
// Address: 0x35b680 - 0x35b778
void FUN_0035b680_0x35b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b680_0x35b680");
#endif

    switch (ctx->pc) {
        case 0x35b6a4u: goto label_35b6a4;
        case 0x35b6c0u: goto label_35b6c0;
        case 0x35b6d0u: goto label_35b6d0;
        case 0x35b6e8u: goto label_35b6e8;
        case 0x35b6f8u: goto label_35b6f8;
        case 0x35b704u: goto label_35b704;
        case 0x35b70cu: goto label_35b70c;
        case 0x35b714u: goto label_35b714;
        case 0x35b728u: goto label_35b728;
        case 0x35b744u: goto label_35b744;
        case 0x35b754u: goto label_35b754;
        default: break;
    }

    ctx->pc = 0x35b680u;

    // 0x35b680: 0x27bdfba0  addiu       $sp, $sp, -0x460
    ctx->pc = 0x35b680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966176));
    // 0x35b684: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35b684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35b688: 0x7fb10440  sq          $s1, 0x440($sp)
    ctx->pc = 0x35b688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 17));
    // 0x35b68c: 0x24a5ff20  addiu       $a1, $a1, -0xE0
    ctx->pc = 0x35b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967072));
    // 0x35b690: 0x7fb00450  sq          $s0, 0x450($sp)
    ctx->pc = 0x35b690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 16));
    // 0x35b694: 0x7fb20430  sq          $s2, 0x430($sp)
    ctx->pc = 0x35b694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 18));
    // 0x35b698: 0xffbf0420  sd          $ra, 0x420($sp)
    ctx->pc = 0x35b698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 31));
    // 0x35b69c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x35B69Cu;
    SET_GPR_U32(ctx, 31, 0x35B6A4u);
    ctx->pc = 0x35B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B69Cu;
    // 0x35b6a0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x35B69Cu, 0x35B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B6A4u;
label_35b6a4:
    // 0x35b6a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x35b6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x35b6a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35b6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6ac: 0x2610ff28  addiu       $s0, $s0, -0xD8
    ctx->pc = 0x35b6acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967080));
    // 0x35b6b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x35b6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x35b6b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x35b6b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6b8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x35B6B8u;
    SET_GPR_U32(ctx, 31, 0x35B6C0u);
    ctx->pc = 0x35B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B6B8u;
    // 0x35b6bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x35B6B8u, 0x35B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B6C0u;
label_35b6c0:
    // 0x35b6c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35b6c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35b6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6c8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x35B6C8u;
    SET_GPR_U32(ctx, 31, 0x35B6D0u);
    ctx->pc = 0x35B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B6C8u;
    // 0x35b6cc: 0x24a5ff30  addiu       $a1, $a1, -0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x35B6C8u, 0x35B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B6D0u;
label_35b6d0:
    // 0x35b6d0: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x35b6d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x35b6d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x35b6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6d8: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x35b6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    // 0x35b6dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35b6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6e0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x35B6E0u;
    SET_GPR_U32(ctx, 31, 0x35B6E8u);
    ctx->pc = 0x35B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B6E0u;
    // 0x35b6e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x35B6E0u, 0x35B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B6E8u;
label_35b6e8:
    // 0x35b6e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35b6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35b6ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35b6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x35B6F0u;
    SET_GPR_U32(ctx, 31, 0x35B6F8u);
    ctx->pc = 0x35B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B6F0u;
    // 0x35b6f4: 0x24a5ff38  addiu       $a1, $a1, -0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x35B6F0u, 0x35B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B6F8u;
label_35b6f8:
    // 0x35b6f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35b6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b6fc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x35B6FCu;
    SET_GPR_U32(ctx, 31, 0x35B704u);
    ctx->pc = 0x35B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B6FCu;
    // 0x35b700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x35B6FCu, 0x35B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B704u;
label_35b704:
    // 0x35b704: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35B704u;
    SET_GPR_U32(ctx, 31, 0x35B70Cu);
    ctx->pc = 0x35B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B704u;
    // 0x35b708: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35B704u, 0x35B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B70Cu;
label_35b70c:
    // 0x35b70c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35B70Cu;
    SET_GPR_U32(ctx, 31, 0x35B714u);
    ctx->pc = 0x35B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B70Cu;
    // 0x35b710: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35B70Cu, 0x35B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B714u;
label_35b714:
    // 0x35b714: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35b714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b718: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x35b718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x35b71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35b71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b720: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35B720u;
    SET_GPR_U32(ctx, 31, 0x35B728u);
    ctx->pc = 0x35B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B720u;
    // 0x35b724: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35B720u, 0x35B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B728u;
label_35b728:
    // 0x35b728: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x35b728u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b72c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35b72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b730: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x35b730u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b734: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x35b734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35b738: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x35b738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b73c: 0xc0d6d04  jal         func_35B410
    ctx->pc = 0x35B73Cu;
    SET_GPR_U32(ctx, 31, 0x35B744u);
    ctx->pc = 0x35B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B73Cu;
    // 0x35b740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B410u, 0x35B73Cu, 0x35B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B744u;
label_35b744:
    // 0x35b744: 0x2445003c  addiu       $a1, $v0, 0x3C
    ctx->pc = 0x35b744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x35b748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35b748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b74c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35B74Cu;
    SET_GPR_U32(ctx, 31, 0x35B754u);
    ctx->pc = 0x35B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B74Cu;
    // 0x35b750: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35B74Cu, 0x35B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B754u;
label_35b754:
    // 0x35b754: 0x2443ffc4  addiu       $v1, $v0, -0x3C
    ctx->pc = 0x35b754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x35b758: 0x7bb00450  lq          $s0, 0x450($sp)
    ctx->pc = 0x35b758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x35b75c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x35b75cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x35b760: 0x7bb10440  lq          $s1, 0x440($sp)
    ctx->pc = 0x35b760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x35b764: 0x7bb20430  lq          $s2, 0x430($sp)
    ctx->pc = 0x35b764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x35b768: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x35b768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b76c: 0xdfbf0420  ld          $ra, 0x420($sp)
    ctx->pc = 0x35b76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x35b770: 0x3e00008  jr          $ra
    ctx->pc = 0x35B770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B770u;
        // 0x35b774: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B778u;
}
