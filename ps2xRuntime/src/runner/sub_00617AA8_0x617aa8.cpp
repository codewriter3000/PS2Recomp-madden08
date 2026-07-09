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

// Function: sub_00617AA8
// Address: 0x617aa8 - 0x617b40
void sub_00617AA8_0x617aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617AA8_0x617aa8");
#endif

    switch (ctx->pc) {
        case 0x617ac4u: goto label_617ac4;
        case 0x617ad4u: goto label_617ad4;
        case 0x617ae4u: goto label_617ae4;
        case 0x617b0cu: goto label_617b0c;
        case 0x617b1cu: goto label_617b1c;
        case 0x617b2cu: goto label_617b2c;
        default: break;
    }

    ctx->pc = 0x617aa8u;

label_617aa8:
    // 0x617aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x617AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617AA8u;
        // 0x617aac: 0x9082046c  lbu         $v0, 0x46C($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1132)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617AB0u;
    // 0x617ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x617ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x617ab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x617ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x617ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617abc: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x617ABCu;
    SET_GPR_U32(ctx, 31, 0x617AC4u);
    ctx->pc = 0x617AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617ABCu;
    // 0x617ac0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    goto label_617aa8;
    ctx->pc = 0x617AC4u;
label_617ac4:
    // 0x617ac4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x617AC4u;
    {
        const bool branch_taken_0x617ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x617ac4) {
            ctx->pc = 0x617ADCu;
            goto label_617adc;
        }
    }
    ctx->pc = 0x617ACCu;
    // 0x617acc: 0xc151ed0  jal         func_547B40
    ctx->pc = 0x617ACCu;
    SET_GPR_U32(ctx, 31, 0x617AD4u);
    ctx->pc = 0x617AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617ACCu;
    // 0x617ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547B40u, 0x617ACCu, 0x617AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617AD4u;
label_617ad4:
    // 0x617ad4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x617AD4u;
    {
        const bool branch_taken_0x617ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617AD4u;
        // 0x617ad8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617ad4) {
            ctx->pc = 0x617AE8u;
            goto label_617ae8;
        }
    }
    ctx->pc = 0x617ADCu;
label_617adc:
    // 0x617adc: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x617ADCu;
    SET_GPR_U32(ctx, 31, 0x617AE4u);
    ctx->pc = 0x617AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617ADCu;
    // 0x617ae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x617ADCu, 0x617AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617AE4u;
label_617ae4:
    // 0x617ae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x617ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617ae8:
    // 0x617ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617aec: 0x3e00008  jr          $ra
    ctx->pc = 0x617AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617AECu;
        // 0x617af0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617AF4u;
    // 0x617af4: 0x0  nop
    ctx->pc = 0x617af4u;
    // NOP
    // 0x617af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x617af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x617afc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x617afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x617b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617b04: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x617B04u;
    SET_GPR_U32(ctx, 31, 0x617B0Cu);
    ctx->pc = 0x617B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B04u;
    // 0x617b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    goto label_617aa8;
    ctx->pc = 0x617B0Cu;
label_617b0c:
    // 0x617b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x617B0Cu;
    {
        const bool branch_taken_0x617b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x617b0c) {
            ctx->pc = 0x617B24u;
            goto label_617b24;
        }
    }
    ctx->pc = 0x617B14u;
    // 0x617b14: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x617B14u;
    SET_GPR_U32(ctx, 31, 0x617B1Cu);
    ctx->pc = 0x617B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B14u;
    // 0x617b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x617B14u, 0x617B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B1Cu;
label_617b1c:
    // 0x617b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x617B1Cu;
    {
        const bool branch_taken_0x617b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617B1Cu;
        // 0x617b20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617b1c) {
            ctx->pc = 0x617B30u;
            goto label_617b30;
        }
    }
    ctx->pc = 0x617B24u;
label_617b24:
    // 0x617b24: 0xc151e22  jal         func_547888
    ctx->pc = 0x617B24u;
    SET_GPR_U32(ctx, 31, 0x617B2Cu);
    ctx->pc = 0x617B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B24u;
    // 0x617b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x617B24u, 0x617B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B2Cu;
label_617b2c:
    // 0x617b2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x617b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617b30:
    // 0x617b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617b34: 0x3e00008  jr          $ra
    ctx->pc = 0x617B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617B34u;
        // 0x617b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617B3Cu;
    // 0x617b3c: 0x0  nop
    ctx->pc = 0x617b3cu;
    // NOP
}
