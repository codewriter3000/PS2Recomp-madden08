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

// Function: sub_002BD760
// Address: 0x2bd760 - 0x2bd800
void sub_002BD760_0x2bd760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD760_0x2bd760");
#endif

    switch (ctx->pc) {
        case 0x2bd78cu: goto label_2bd78c;
        case 0x2bd798u: goto label_2bd798;
        case 0x2bd7a0u: goto label_2bd7a0;
        case 0x2bd7a8u: goto label_2bd7a8;
        case 0x2bd7bcu: goto label_2bd7bc;
        case 0x2bd7c8u: goto label_2bd7c8;
        case 0x2bd7d0u: goto label_2bd7d0;
        case 0x2bd7d8u: goto label_2bd7d8;
        case 0x2bd7ecu: goto label_2bd7ec;
        default: break;
    }

    ctx->pc = 0x2bd760u;

    // 0x2bd760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bd760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bd764: 0x8f8603e0  lw          $a2, 0x3E0($gp)
    ctx->pc = 0x2bd764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bd768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bd76c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bd76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bd770: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bd770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bd774: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2bd774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd778: 0xa4c43034  sh          $a0, 0x3034($a2)
    ctx->pc = 0x2bd778u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12340), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bd77c: 0x24a54f00  addiu       $a1, $a1, 0x4F00
    ctx->pc = 0x2bd77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20224));
    // 0x2bd780: 0x24c63030  addiu       $a2, $a2, 0x3030
    ctx->pc = 0x2bd780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12336));
    // 0x2bd784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD784u;
    SET_GPR_U32(ctx, 31, 0x2BD78Cu);
    ctx->pc = 0x2BD788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD784u;
    // 0x2bd788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD784u, 0x2BD78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD78Cu;
label_2bd78c:
    // 0x2bd78c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bd78cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bd790: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD790u;
    SET_GPR_U32(ctx, 31, 0x2BD798u);
    ctx->pc = 0x2BD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD790u;
    // 0x2bd794: 0x26104f20  addiu       $s0, $s0, 0x4F20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD790u, 0x2BD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD798u;
label_2bd798:
    // 0x2bd798: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD798u;
    SET_GPR_U32(ctx, 31, 0x2BD7A0u);
    ctx->pc = 0x2BD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD798u;
    // 0x2bd79c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD798u, 0x2BD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7A0u;
label_2bd7a0:
    // 0x2bd7a0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD7A0u;
    SET_GPR_U32(ctx, 31, 0x2BD7A8u);
    ctx->pc = 0x2BD7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7A0u;
    // 0x2bd7a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD7A0u, 0x2BD7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7A8u;
label_2bd7a8:
    // 0x2bd7a8: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x2bd7a8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd7ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD7B4u;
    SET_GPR_U32(ctx, 31, 0x2BD7BCu);
    ctx->pc = 0x2BD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7B4u;
    // 0x2bd7b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD7B4u, 0x2BD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7BCu;
label_2bd7bc:
    // 0x2bd7bc: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bd7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bd7c0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD7C0u;
    SET_GPR_U32(ctx, 31, 0x2BD7C8u);
    ctx->pc = 0x2BD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7C0u;
    // 0x2bd7c4: 0x26104f50  addiu       $s0, $s0, 0x4F50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD7C0u, 0x2BD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7C8u;
label_2bd7c8:
    // 0x2bd7c8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD7C8u;
    SET_GPR_U32(ctx, 31, 0x2BD7D0u);
    ctx->pc = 0x2BD7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7C8u;
    // 0x2bd7cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD7C8u, 0x2BD7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7D0u;
label_2bd7d0:
    // 0x2bd7d0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD7D0u;
    SET_GPR_U32(ctx, 31, 0x2BD7D8u);
    ctx->pc = 0x2BD7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7D0u;
    // 0x2bd7d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD7D0u, 0x2BD7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7D8u;
label_2bd7d8:
    // 0x2bd7d8: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x2bd7d8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd7dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd7e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD7E4u;
    SET_GPR_U32(ctx, 31, 0x2BD7ECu);
    ctx->pc = 0x2BD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD7E4u;
    // 0x2bd7e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD7E4u, 0x2BD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD7ECu;
label_2bd7ec:
    // 0x2bd7ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bd7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd7f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bd7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD7F4u;
        // 0x2bd7f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD7FCu;
    // 0x2bd7fc: 0x0  nop
    ctx->pc = 0x2bd7fcu;
    // NOP
}
