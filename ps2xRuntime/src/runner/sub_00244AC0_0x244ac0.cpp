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

// Function: sub_00244AC0
// Address: 0x244ac0 - 0x244b48
void sub_00244AC0_0x244ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244AC0_0x244ac0");
#endif

    switch (ctx->pc) {
        case 0x244adcu: goto label_244adc;
        case 0x244af0u: goto label_244af0;
        case 0x244b0cu: goto label_244b0c;
        case 0x244b28u: goto label_244b28;
        case 0x244b30u: goto label_244b30;
        default: break;
    }

    ctx->pc = 0x244ac0u;

    // 0x244ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244ac4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244acc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x244accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244ad4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x244AD4u;
    SET_GPR_U32(ctx, 31, 0x244ADCu);
    ctx->pc = 0x244AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244AD4u;
    // 0x244ad8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x244AD4u, 0x244ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244ADCu;
label_244adc:
    // 0x244adc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x244adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244ae0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x244AE0u;
    {
        const bool branch_taken_0x244ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244AE0u;
        // 0x244ae4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244ae0) {
            ctx->pc = 0x244B14u;
            goto label_244b14;
        }
    }
    ctx->pc = 0x244AE8u;
    // 0x244ae8: 0xc194700  jal         func_651C00
    ctx->pc = 0x244AE8u;
    SET_GPR_U32(ctx, 31, 0x244AF0u);
    ctx->pc = 0x244AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244AE8u;
    // 0x244aec: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x244AE8u, 0x244AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AF0u;
label_244af0:
    // 0x244af0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244af4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x244af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244af8: 0x24a5e580  addiu       $a1, $a1, -0x1A80
    ctx->pc = 0x244af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960512));
    // 0x244afc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x244afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244b00: 0xaf82e288  sw          $v0, -0x1D78($gp)
    ctx->pc = 0x244b00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959752), GPR_U32(ctx, 2));
    // 0x244b04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x244B04u;
    SET_GPR_U32(ctx, 31, 0x244B0Cu);
    ctx->pc = 0x244B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244B04u;
    // 0x244b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x244B04u, 0x244B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B0Cu;
label_244b0c:
    // 0x244b0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x244B0Cu;
    {
        const bool branch_taken_0x244b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b0c) {
            ctx->pc = 0x244B28u;
            goto label_244b28;
        }
    }
    ctx->pc = 0x244B14u;
label_244b14:
    // 0x244b14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244b18: 0xaf82e288  sw          $v0, -0x1D78($gp)
    ctx->pc = 0x244b18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959752), GPR_U32(ctx, 2));
    // 0x244b1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244b20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244B20u;
    SET_GPR_U32(ctx, 31, 0x244B28u);
    ctx->pc = 0x244B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244B20u;
    // 0x244b24: 0x24a5ba00  addiu       $a1, $a1, -0x4600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244B20u, 0x244B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B28u;
label_244b28:
    // 0x244b28: 0xc0913d8  jal         func_244F60
    ctx->pc = 0x244B28u;
    SET_GPR_U32(ctx, 31, 0x244B30u);
    ctx->pc = 0x244F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F60u, 0x244B28u, 0x244B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B30u;
label_244b30:
    // 0x244b30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244b34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x244B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B3Cu;
        // 0x244b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244B44u;
    // 0x244b44: 0x0  nop
    ctx->pc = 0x244b44u;
    // NOP
}
