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

// Function: sub_00745730
// Address: 0x745730 - 0x745780
void sub_00745730_0x745730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745730_0x745730");
#endif

    switch (ctx->pc) {
        case 0x745730u: goto label_745730;
        case 0x745734u: goto label_745734;
        case 0x745738u: goto label_745738;
        case 0x74573cu: goto label_74573c;
        case 0x745740u: goto label_745740;
        case 0x745744u: goto label_745744;
        case 0x745748u: goto label_745748;
        case 0x74574cu: goto label_74574c;
        case 0x745750u: goto label_745750;
        case 0x745754u: goto label_745754;
        case 0x745758u: goto label_745758;
        case 0x74575cu: goto label_74575c;
        case 0x745760u: goto label_745760;
        case 0x745764u: goto label_745764;
        case 0x745768u: goto label_745768;
        case 0x74576cu: goto label_74576c;
        case 0x745770u: goto label_745770;
        case 0x745774u: goto label_745774;
        case 0x745778u: goto label_745778;
        case 0x74577cu: goto label_74577c;
        default: break;
    }

    ctx->pc = 0x745730u;

label_745730:
    // 0x745730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_745734:
    // 0x745734: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x745734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_745738:
    // 0x745738: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x745738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_74573c:
    // 0x74573c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_745740:
    // 0x745740: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x745740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_745744:
    // 0x745744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_745748:
    // 0x745748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74574c:
    // 0x74574c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x74574cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_745750:
    // 0x745750: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x745750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_745754:
    // 0x745754: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x745754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_745758:
    // 0x745758: 0x40f809  jalr        $v0
label_74575c:
    if (ctx->pc == 0x74575Cu) {
        ctx->pc = 0x74575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745758u;
        // 0x74575c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745760u;
        goto label_745760;
    }
    ctx->pc = 0x745758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x745760u);
        ctx->pc = 0x74575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745758u;
        // 0x74575c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745758u, 0x745760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745760u;
label_745760:
    // 0x745760: 0xae020e58  sw          $v0, 0xE58($s0)
    ctx->pc = 0x745760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3672), GPR_U32(ctx, 2));
label_745764:
    // 0x745764: 0xc1d1670  jal         func_7459C0
label_745768:
    if (ctx->pc == 0x745768u) {
        ctx->pc = 0x745768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745764u;
        // 0x745768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74576Cu;
        goto label_74576c;
    }
    ctx->pc = 0x745764u;
    SET_GPR_U32(ctx, 31, 0x74576Cu);
    ctx->pc = 0x745768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745764u;
    // 0x745768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x745764u, 0x74576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74576Cu;
label_74576c:
    // 0x74576c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74576cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_745770:
    // 0x745770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745774:
    // 0x745774: 0x3e00008  jr          $ra
label_745778:
    if (ctx->pc == 0x745778u) {
        ctx->pc = 0x745778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745774u;
        // 0x745778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74577Cu;
        goto label_74577c;
    }
    ctx->pc = 0x745774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745774u;
        // 0x745778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74577Cu;
label_74577c:
    // 0x74577c: 0x0  nop
    ctx->pc = 0x74577cu;
    // NOP
}
