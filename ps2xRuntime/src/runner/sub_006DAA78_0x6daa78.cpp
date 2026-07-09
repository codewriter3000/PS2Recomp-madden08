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

// Function: sub_006DAA78
// Address: 0x6daa78 - 0x6dab50
void sub_006DAA78_0x6daa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DAA78_0x6daa78");
#endif

    switch (ctx->pc) {
        case 0x6daa88u: goto label_6daa88;
        case 0x6daa98u: goto label_6daa98;
        case 0x6daab4u: goto label_6daab4;
        case 0x6daac0u: goto label_6daac0;
        case 0x6daad0u: goto label_6daad0;
        case 0x6daae8u: goto label_6daae8;
        case 0x6daaf8u: goto label_6daaf8;
        case 0x6dab00u: goto label_6dab00;
        case 0x6dab08u: goto label_6dab08;
        case 0x6dab10u: goto label_6dab10;
        case 0x6dab18u: goto label_6dab18;
        case 0x6dab20u: goto label_6dab20;
        case 0x6dab30u: goto label_6dab30;
        case 0x6dab38u: goto label_6dab38;
        case 0x6dab40u: goto label_6dab40;
        default: break;
    }

    ctx->pc = 0x6daa78u;

    // 0x6daa78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6daa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6daa7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6daa7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6daa80: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DAA80u;
    SET_GPR_U32(ctx, 31, 0x6DAA88u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DAA80u, 0x6DAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAA88u;
label_6daa88:
    // 0x6daa88: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6DAA88u;
    {
        const bool branch_taken_0x6daa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6daa88) {
            ctx->pc = 0x6DAAC8u;
            goto label_6daac8;
        }
    }
    ctx->pc = 0x6DAA90u;
    // 0x6daa90: 0xc169556  jal         func_5A5558
    ctx->pc = 0x6DAA90u;
    SET_GPR_U32(ctx, 31, 0x6DAA98u);
    ctx->pc = 0x5A5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5558u, 0x6DAA90u, 0x6DAA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAA98u;
label_6daa98:
    // 0x6daa98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAA98u;
    {
        const bool branch_taken_0x6daa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAA98u;
        // 0x6daa9c: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daa98) {
            ctx->pc = 0x6DAAA8u;
            goto label_6daaa8;
        }
    }
    ctx->pc = 0x6DAAA0u;
    // 0x6daaa0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6DAAA0u;
    {
        const bool branch_taken_0x6daaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAAA0u;
        // 0x6daaa4: 0xa380c1c6  sb          $zero, -0x3E3A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951366), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daaa0) {
            ctx->pc = 0x6DAAC8u;
            goto label_6daac8;
        }
    }
    ctx->pc = 0x6DAAA8u;
label_6daaa8:
    // 0x6daaa8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6daaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6daaac: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6DAAACu;
    SET_GPR_U32(ctx, 31, 0x6DAAB4u);
    ctx->pc = 0x6DAAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAAACu;
    // 0x6daab0: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6DAAACu, 0x6DAAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAAB4u;
label_6daab4:
    // 0x6daab4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6daab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daab8: 0xc169544  jal         func_5A5510
    ctx->pc = 0x6DAAB8u;
    SET_GPR_U32(ctx, 31, 0x6DAAC0u);
    ctx->pc = 0x6DAABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAAB8u;
    // 0x6daabc: 0xaf825248  sw          $v0, 0x5248($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21064), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5510u, 0x6DAAB8u, 0x6DAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAAC0u;
label_6daac0:
    // 0x6daac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6daac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6daac4: 0xa382c1c6  sb          $v0, -0x3E3A($gp)
    ctx->pc = 0x6daac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951366), (uint8_t)GPR_U32(ctx, 2));
label_6daac8:
    // 0x6daac8: 0xc169516  jal         func_5A5458
    ctx->pc = 0x6DAAC8u;
    SET_GPR_U32(ctx, 31, 0x6DAAD0u);
    ctx->pc = 0x5A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5458u, 0x6DAAC8u, 0x6DAAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAAD0u;
label_6daad0:
    // 0x6daad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAAD0u;
    {
        const bool branch_taken_0x6daad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6daad0) {
            ctx->pc = 0x6DAAE0u;
            goto label_6daae0;
        }
    }
    ctx->pc = 0x6DAAD8u;
    // 0x6daad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6DAAD8u;
    {
        const bool branch_taken_0x6daad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAAD8u;
        // 0x6daadc: 0xa380c1c5  sb          $zero, -0x3E3B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951365), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daad8) {
            ctx->pc = 0x6DAAF0u;
            goto label_6daaf0;
        }
    }
    ctx->pc = 0x6DAAE0u;
label_6daae0:
    // 0x6daae0: 0xc1694fc  jal         func_5A53F0
    ctx->pc = 0x6DAAE0u;
    SET_GPR_U32(ctx, 31, 0x6DAAE8u);
    ctx->pc = 0x6DAAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAAE0u;
    // 0x6daae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A53F0u, 0x6DAAE0u, 0x6DAAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAAE8u;
label_6daae8:
    // 0x6daae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6daae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6daaec: 0xa382c1c5  sb          $v0, -0x3E3B($gp)
    ctx->pc = 0x6daaecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951365), (uint8_t)GPR_U32(ctx, 2));
label_6daaf0:
    // 0x6daaf0: 0xc16969c  jal         func_5A5A70
    ctx->pc = 0x6DAAF0u;
    SET_GPR_U32(ctx, 31, 0x6DAAF8u);
    ctx->pc = 0x6DAAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAAF0u;
    // 0x6daaf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A70u, 0x6DAAF0u, 0x6DAAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAAF8u;
label_6daaf8:
    // 0x6daaf8: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6DAAF8u;
    SET_GPR_U32(ctx, 31, 0x6DAB00u);
    ctx->pc = 0x6DAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAAF8u;
    // 0x6daafc: 0xa380c1c4  sb          $zero, -0x3E3C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951364), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6DAAF8u, 0x6DAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB00u;
label_6dab00:
    // 0x6dab00: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6DAB00u;
    SET_GPR_U32(ctx, 31, 0x6DAB08u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6DAB00u, 0x6DAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB08u;
label_6dab08:
    // 0x6dab08: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6DAB08u;
    SET_GPR_U32(ctx, 31, 0x6DAB10u);
    ctx->pc = 0x6DAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAB08u;
    // 0x6dab0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6DAB08u, 0x6DAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB10u;
label_6dab10:
    // 0x6dab10: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6DAB10u;
    SET_GPR_U32(ctx, 31, 0x6DAB18u);
    ctx->pc = 0x6DAB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAB10u;
    // 0x6dab14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6DAB10u, 0x6DAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB18u;
label_6dab18:
    // 0x6dab18: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DAB18u;
    SET_GPR_U32(ctx, 31, 0x6DAB20u);
    ctx->pc = 0x6DAB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAB18u;
    // 0x6dab1c: 0xaf82c1c0  sw          $v0, -0x3E40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DAB18u, 0x6DAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB20u;
label_6dab20:
    // 0x6dab20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAB20u;
    {
        const bool branch_taken_0x6dab20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dab20) {
            ctx->pc = 0x6DAB30u;
            goto label_6dab30;
        }
    }
    ctx->pc = 0x6DAB28u;
    // 0x6dab28: 0xc182a78  jal         func_60A9E0
    ctx->pc = 0x6DAB28u;
    SET_GPR_U32(ctx, 31, 0x6DAB30u);
    ctx->pc = 0x60A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A9E0u, 0x6DAB28u, 0x6DAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB30u;
label_6dab30:
    // 0x6dab30: 0xc1b6a54  jal         func_6DA950
    ctx->pc = 0x6DAB30u;
    SET_GPR_U32(ctx, 31, 0x6DAB38u);
    ctx->pc = 0x6DA950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA950u, 0x6DAB30u, 0x6DAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB38u;
label_6dab38:
    // 0x6dab38: 0xc1b6a6c  jal         func_6DA9B0
    ctx->pc = 0x6DAB38u;
    SET_GPR_U32(ctx, 31, 0x6DAB40u);
    ctx->pc = 0x6DAB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAB38u;
    // 0x6dab3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA9B0u, 0x6DAB38u, 0x6DAB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB40u;
label_6dab40:
    // 0x6dab40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dab40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dab44: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAB44u;
        // 0x6dab48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAB4Cu;
    // 0x6dab4c: 0x0  nop
    ctx->pc = 0x6dab4cu;
    // NOP
}
