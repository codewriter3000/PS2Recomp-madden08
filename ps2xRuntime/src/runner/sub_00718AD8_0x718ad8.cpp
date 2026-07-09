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

// Function: sub_00718AD8
// Address: 0x718ad8 - 0x718b60
void sub_00718AD8_0x718ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718AD8_0x718ad8");
#endif

    switch (ctx->pc) {
        case 0x718af4u: goto label_718af4;
        case 0x718b00u: goto label_718b00;
        case 0x718b24u: goto label_718b24;
        case 0x718b44u: goto label_718b44;
        case 0x718b4cu: goto label_718b4c;
        default: break;
    }

    ctx->pc = 0x718ad8u;

    // 0x718ad8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x718ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x718adc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x718adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x718ae0: 0x8c448b5c  lw          $a0, -0x74A4($v0)
    ctx->pc = 0x718ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938B5Cu));
    // 0x718ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x718ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x718ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718aec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x718AECu;
    SET_GPR_U32(ctx, 31, 0x718AF4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x718AECu, 0x718AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718AF4u;
label_718af4:
    // 0x718af4: 0xa380cc11  sb          $zero, -0x33EF($gp)
    ctx->pc = 0x718af4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954001), (uint8_t)GPR_U32(ctx, 0));
    // 0x718af8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x718AF8u;
    SET_GPR_U32(ctx, 31, 0x718B00u);
    ctx->pc = 0x718AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718AF8u;
    // 0x718afc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x718AF8u, 0x718B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718B00u;
label_718b00:
    // 0x718b00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x718b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718b04: 0x9382cc12  lbu         $v0, -0x33EE($gp)
    ctx->pc = 0x718b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954002)));
    // 0x718b08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x718B08u;
    {
        const bool branch_taken_0x718b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B08u;
        // 0x718b0c: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718b08) {
            ctx->pc = 0x718B24u;
            goto label_718b24;
        }
    }
    ctx->pc = 0x718B10u;
    // 0x718b10: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x718b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x718b14: 0xa380cc12  sb          $zero, -0x33EE($gp)
    ctx->pc = 0x718b14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954002), (uint8_t)GPR_U32(ctx, 0));
    // 0x718b18: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718b1c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x718B1Cu;
    SET_GPR_U32(ctx, 31, 0x718B24u);
    ctx->pc = 0x718B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718B1Cu;
    // 0x718b20: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x718B1Cu, 0x718B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718B24u;
label_718b24:
    // 0x718b24: 0x9382cc13  lbu         $v0, -0x33ED($gp)
    ctx->pc = 0x718b24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954003)));
    // 0x718b28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x718B28u;
    {
        const bool branch_taken_0x718b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B28u;
        // 0x718b2c: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718b28) {
            ctx->pc = 0x718B44u;
            goto label_718b44;
        }
    }
    ctx->pc = 0x718B30u;
    // 0x718b30: 0x3c054f53  lui         $a1, 0x4F53
    ctx->pc = 0x718b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20307 << 16));
    // 0x718b34: 0xa380cc13  sb          $zero, -0x33ED($gp)
    ctx->pc = 0x718b34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954003), (uint8_t)GPR_U32(ctx, 0));
    // 0x718b38: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718b38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718b3c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x718B3Cu;
    SET_GPR_U32(ctx, 31, 0x718B44u);
    ctx->pc = 0x718B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718B3Cu;
    // 0x718b40: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x718B3Cu, 0x718B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718B44u;
label_718b44:
    // 0x718b44: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x718B44u;
    SET_GPR_U32(ctx, 31, 0x718B4Cu);
    ctx->pc = 0x718B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718B44u;
    // 0x718b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x718B44u, 0x718B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718B4Cu;
label_718b4c:
    // 0x718b4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x718b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718b54: 0x3e00008  jr          $ra
    ctx->pc = 0x718B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B54u;
        // 0x718b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718B5Cu;
    // 0x718b5c: 0x0  nop
    ctx->pc = 0x718b5cu;
    // NOP
}
