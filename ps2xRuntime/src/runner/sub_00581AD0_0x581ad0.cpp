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

// Function: sub_00581AD0
// Address: 0x581ad0 - 0x581b50
void sub_00581AD0_0x581ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581AD0_0x581ad0");
#endif

    switch (ctx->pc) {
        case 0x581ae4u: goto label_581ae4;
        case 0x581aecu: goto label_581aec;
        case 0x581afcu: goto label_581afc;
        case 0x581b04u: goto label_581b04;
        case 0x581b1cu: goto label_581b1c;
        case 0x581b24u: goto label_581b24;
        case 0x581b2cu: goto label_581b2c;
        case 0x581b34u: goto label_581b34;
        default: break;
    }

    ctx->pc = 0x581ad0u;

    // 0x581ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x581ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x581ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x581ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x581ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581adc: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x581ADCu;
    SET_GPR_U32(ctx, 31, 0x581AE4u);
    ctx->pc = 0x581AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581ADCu;
    // 0x581ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x581ADCu, 0x581AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581AE4u;
label_581ae4:
    // 0x581ae4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x581AE4u;
    SET_GPR_U32(ctx, 31, 0x581AECu);
    ctx->pc = 0x581AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581AE4u;
    // 0x581ae8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x581AE4u, 0x581AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581AECu;
label_581aec:
    // 0x581aec: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x581aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x581af0: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x581af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x581af4: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x581AF4u;
    SET_GPR_U32(ctx, 31, 0x581AFCu);
    ctx->pc = 0x581AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581AF4u;
    // 0x581af8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x581AF4u, 0x581AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581AFCu;
label_581afc:
    // 0x581afc: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x581AFCu;
    SET_GPR_U32(ctx, 31, 0x581B04u);
    ctx->pc = 0x581B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581AFCu;
    // 0x581b00: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x581AFCu, 0x581B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B04u;
label_581b04:
    // 0x581b04: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x581b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x581b08: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x581b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x581b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x581B0Cu;
    {
        const bool branch_taken_0x581b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x581b0c) {
            ctx->pc = 0x581B24u;
            goto label_581b24;
        }
    }
    ctx->pc = 0x581B14u;
    // 0x581b14: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x581B14u;
    SET_GPR_U32(ctx, 31, 0x581B1Cu);
    ctx->pc = 0x581B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B14u;
    // 0x581b18: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x581B14u, 0x581B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B1Cu;
label_581b1c:
    // 0x581b1c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x581B1Cu;
    SET_GPR_U32(ctx, 31, 0x581B24u);
    ctx->pc = 0x581B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B1Cu;
    // 0x581b20: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x581B1Cu, 0x581B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B24u;
label_581b24:
    // 0x581b24: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x581B24u;
    SET_GPR_U32(ctx, 31, 0x581B2Cu);
    ctx->pc = 0x581B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B24u;
    // 0x581b28: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x581B24u, 0x581B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B2Cu;
label_581b2c:
    // 0x581b2c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x581B2Cu;
    SET_GPR_U32(ctx, 31, 0x581B34u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x581B2Cu, 0x581B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B34u;
label_581b34:
    // 0x581b34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x581b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x581B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581B3Cu;
        // 0x581b40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581B44u;
    // 0x581b44: 0x0  nop
    ctx->pc = 0x581b44u;
    // NOP
    // 0x581b48: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x581b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x581b4c: 0x0  nop
    ctx->pc = 0x581b4cu;
    // NOP
}
