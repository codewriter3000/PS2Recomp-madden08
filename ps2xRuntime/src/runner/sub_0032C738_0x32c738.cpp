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

// Function: sub_0032C738
// Address: 0x32c738 - 0x32c838
void sub_0032C738_0x32c738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C738_0x32c738");
#endif

    switch (ctx->pc) {
        case 0x32c75cu: goto label_32c75c;
        case 0x32c768u: goto label_32c768;
        case 0x32c778u: goto label_32c778;
        case 0x32c784u: goto label_32c784;
        case 0x32c7ccu: goto label_32c7cc;
        case 0x32c7e0u: goto label_32c7e0;
        case 0x32c80cu: goto label_32c80c;
        case 0x32c82cu: goto label_32c82c;
        default: break;
    }

    ctx->pc = 0x32c738u;

label_32c738:
    // 0x32c738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32c738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32c73c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32c73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c740: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x32C740u;
    {
        const bool branch_taken_0x32c740 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x32C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C740u;
        // 0x32c744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c740) {
            ctx->pc = 0x32C784u;
            goto label_32c784;
        }
    }
    ctx->pc = 0x32C748u;
    // 0x32c748: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x32C748u;
    {
        const bool branch_taken_0x32c748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c748) {
            ctx->pc = 0x32C74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C748u;
            // 0x32c74c: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C770u;
            goto label_32c770;
        }
    }
    ctx->pc = 0x32C750u;
    // 0x32c750: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32c750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32c754: 0xc0cb638  jal         func_32D8E0
    ctx->pc = 0x32C754u;
    SET_GPR_U32(ctx, 31, 0x32C75Cu);
    ctx->pc = 0x32C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C754u;
    // 0x32c758: 0x248446d0  addiu       $a0, $a0, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8E0u, 0x32C754u, 0x32C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C75Cu;
label_32c75c:
    // 0x32c75c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32c75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32c760: 0xc0cb638  jal         func_32D8E0
    ctx->pc = 0x32C760u;
    SET_GPR_U32(ctx, 31, 0x32C768u);
    ctx->pc = 0x32C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C760u;
    // 0x32c764: 0x24844778  addiu       $a0, $a0, 0x4778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8E0u, 0x32C760u, 0x32C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C768u;
label_32c768:
    // 0x32c768: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32C768u;
    {
        const bool branch_taken_0x32c768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C768u;
        // 0x32c76c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c768) {
            ctx->pc = 0x32C788u;
            goto label_32c788;
        }
    }
    ctx->pc = 0x32C770u;
label_32c770:
    // 0x32c770: 0xc0cb63c  jal         func_32D8F0
    ctx->pc = 0x32C770u;
    SET_GPR_U32(ctx, 31, 0x32C778u);
    ctx->pc = 0x32C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C770u;
    // 0x32c774: 0x24844778  addiu       $a0, $a0, 0x4778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C770u, 0x32C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C778u;
label_32c778:
    // 0x32c778: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32c778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32c77c: 0xc0cb63c  jal         func_32D8F0
    ctx->pc = 0x32C77Cu;
    SET_GPR_U32(ctx, 31, 0x32C784u);
    ctx->pc = 0x32C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C77Cu;
    // 0x32c780: 0x248446d0  addiu       $a0, $a0, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C77Cu, 0x32C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C784u;
label_32c784:
    // 0x32c784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32c788:
    // 0x32c788: 0x3e00008  jr          $ra
    ctx->pc = 0x32C788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C788u;
        // 0x32c78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C790u;
    // 0x32c790: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32c790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32c794: 0x3e00008  jr          $ra
    ctx->pc = 0x32C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C794u;
        // 0x32c798: 0x2442cfb0  addiu       $v0, $v0, -0x3050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C79Cu;
    // 0x32c79c: 0x0  nop
    ctx->pc = 0x32c79cu;
    // NOP
    // 0x32c7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c7a4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32c7a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32c7ac: 0x2442cff0  addiu       $v0, $v0, -0x3010
    ctx->pc = 0x32c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x32c7b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c7b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32c7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c7bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32c7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x32c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x32c7c4: 0xc0c9b44  jal         func_326D10
    ctx->pc = 0x32C7C4u;
    SET_GPR_U32(ctx, 31, 0x32C7CCu);
    ctx->pc = 0x32C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7C4u;
    // 0x32c7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326D10u, 0x32C7C4u, 0x32C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7CCu;
label_32c7cc:
    // 0x32c7cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32c7ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x32c7d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C7D0u;
    {
        const bool branch_taken_0x32c7d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C7D0u;
        // 0x32c7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c7d0) {
            ctx->pc = 0x32C7E0u;
            goto label_32c7e0;
        }
    }
    ctx->pc = 0x32C7D8u;
    // 0x32c7d8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x32C7D8u;
    SET_GPR_U32(ctx, 31, 0x32C7E0u);
    ctx->pc = 0x32C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7D8u;
    // 0x32c7dc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x32C7D8u, 0x32C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7E0u;
label_32c7e0:
    // 0x32c7e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c7e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x32C7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C7ECu;
        // 0x32c7f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C7F4u;
    // 0x32c7f4: 0x0  nop
    ctx->pc = 0x32c7f4u;
    // NOP
    // 0x32c7f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32c7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32c7fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32c7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c804: 0xc0cb1ce  jal         func_32C738
    ctx->pc = 0x32C804u;
    SET_GPR_U32(ctx, 31, 0x32C80Cu);
    ctx->pc = 0x32C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C804u;
    // 0x32c808: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C738u;
    goto label_32c738;
    ctx->pc = 0x32C80Cu;
label_32c80c:
    // 0x32c80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c810: 0x3e00008  jr          $ra
    ctx->pc = 0x32C810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C810u;
        // 0x32c814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C818u;
    // 0x32c818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32c818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32c81c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32c81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c824: 0xc0cb1ce  jal         func_32C738
    ctx->pc = 0x32C824u;
    SET_GPR_U32(ctx, 31, 0x32C82Cu);
    ctx->pc = 0x32C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C824u;
    // 0x32c828: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C738u;
    goto label_32c738;
    ctx->pc = 0x32C82Cu;
label_32c82c:
    // 0x32c82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c830: 0x3e00008  jr          $ra
    ctx->pc = 0x32C830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C830u;
        // 0x32c834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C838u;
}
