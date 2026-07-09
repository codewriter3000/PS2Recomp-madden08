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

// Function: FUN_00362ad8
// Address: 0x362ad8 - 0x362b60
void FUN_00362ad8_0x362ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362ad8_0x362ad8");
#endif

    switch (ctx->pc) {
        case 0x362b14u: goto label_362b14;
        case 0x362b20u: goto label_362b20;
        case 0x362b2cu: goto label_362b2c;
        case 0x362b38u: goto label_362b38;
        case 0x362b4cu: goto label_362b4c;
        default: break;
    }

    ctx->pc = 0x362ad8u;

    // 0x362ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x362adc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x362ae0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x362ae4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x362ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x362aec: 0x2442a450  addiu       $v0, $v0, -0x5BB0
    ctx->pc = 0x362aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943824));
    // 0x362af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x362af4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x362af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362af8: 0x2463a480  addiu       $v1, $v1, -0x5B80
    ctx->pc = 0x362af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943872));
    // 0x362afc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x362afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362b00: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x362b00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x362b04: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x362b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x362b08: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x362b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x362b0c: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x362B0Cu;
    SET_GPR_U32(ctx, 31, 0x362B14u);
    ctx->pc = 0x362B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B0Cu;
    // 0x362b10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x362B0Cu, 0x362B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B14u;
label_362b14:
    // 0x362b14: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x362b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x362b18: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x362B18u;
    SET_GPR_U32(ctx, 31, 0x362B20u);
    ctx->pc = 0x362B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B18u;
    // 0x362b1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x362B18u, 0x362B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B20u;
label_362b20:
    // 0x362b20: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x362b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x362b24: 0xc0dd3bc  jal         func_374EF0
    ctx->pc = 0x362B24u;
    SET_GPR_U32(ctx, 31, 0x362B2Cu);
    ctx->pc = 0x362B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B24u;
    // 0x362b28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374EF0u, 0x362B24u, 0x362B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B2Cu;
label_362b2c:
    // 0x362b2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362b30: 0xc0dd866  jal         func_376198
    ctx->pc = 0x362B30u;
    SET_GPR_U32(ctx, 31, 0x362B38u);
    ctx->pc = 0x362B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B30u;
    // 0x362b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376198u, 0x362B30u, 0x362B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B38u;
label_362b38:
    // 0x362b38: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x362b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x362b3c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x362B3Cu;
    {
        const bool branch_taken_0x362b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x362B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B3Cu;
        // 0x362b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362b3c) {
            ctx->pc = 0x362B50u;
            goto label_362b50;
        }
    }
    ctx->pc = 0x362B44u;
    // 0x362b44: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x362B44u;
    SET_GPR_U32(ctx, 31, 0x362B4Cu);
    ctx->pc = 0x362B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B44u;
    // 0x362b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x362B44u, 0x362B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B4Cu;
label_362b4c:
    // 0x362b4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362b50:
    // 0x362b50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x362b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x362b58: 0x3e00008  jr          $ra
    ctx->pc = 0x362B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B58u;
        // 0x362b5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362B60u;
}
