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

// Function: sub_0031EC10
// Address: 0x31ec10 - 0x31ec78
void sub_0031EC10_0x31ec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EC10_0x31ec10");
#endif

    switch (ctx->pc) {
        case 0x31ec10u: goto label_31ec10;
        case 0x31ec14u: goto label_31ec14;
        case 0x31ec18u: goto label_31ec18;
        case 0x31ec1cu: goto label_31ec1c;
        case 0x31ec20u: goto label_31ec20;
        case 0x31ec24u: goto label_31ec24;
        case 0x31ec28u: goto label_31ec28;
        case 0x31ec2cu: goto label_31ec2c;
        case 0x31ec30u: goto label_31ec30;
        case 0x31ec34u: goto label_31ec34;
        case 0x31ec38u: goto label_31ec38;
        case 0x31ec3cu: goto label_31ec3c;
        case 0x31ec40u: goto label_31ec40;
        case 0x31ec44u: goto label_31ec44;
        case 0x31ec48u: goto label_31ec48;
        case 0x31ec4cu: goto label_31ec4c;
        case 0x31ec50u: goto label_31ec50;
        case 0x31ec54u: goto label_31ec54;
        case 0x31ec58u: goto label_31ec58;
        case 0x31ec5cu: goto label_31ec5c;
        case 0x31ec60u: goto label_31ec60;
        case 0x31ec64u: goto label_31ec64;
        case 0x31ec68u: goto label_31ec68;
        case 0x31ec6cu: goto label_31ec6c;
        case 0x31ec70u: goto label_31ec70;
        case 0x31ec74u: goto label_31ec74;
        default: break;
    }

    ctx->pc = 0x31ec10u;

label_31ec10:
    // 0x31ec10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31ec14:
    // 0x31ec14: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31ec18:
    // 0x31ec18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31ec18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31ec1c:
    // 0x31ec1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31ec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31ec20:
    // 0x31ec20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31ec20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31ec24:
    // 0x31ec24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31ec24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31ec28:
    // 0x31ec28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31ec28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ec2c:
    // 0x31ec2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ec30:
    // 0x31ec30: 0x24523058  addiu       $s2, $v0, 0x3058
    ctx->pc = 0x31ec30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_31ec34:
    // 0x31ec34: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x31ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31ec38:
    // 0x31ec38: 0x40f809  jalr        $v0
label_31ec3c:
    if (ctx->pc == 0x31EC3Cu) {
        ctx->pc = 0x31EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC38u;
        // 0x31ec3c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC40u;
        goto label_31ec40;
    }
    ctx->pc = 0x31EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31EC40u);
        ctx->pc = 0x31EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC38u;
        // 0x31ec3c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EC38u, 0x31EC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EC40u;
label_31ec40:
    // 0x31ec40: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31ec40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_31ec44:
    // 0x31ec44: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_31ec48:
    if (ctx->pc == 0x31EC48u) {
        ctx->pc = 0x31EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC44u;
        // 0x31ec48: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC4Cu;
        goto label_31ec4c;
    }
    ctx->pc = 0x31EC44u;
    {
        const bool branch_taken_0x31ec44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC44u;
        // 0x31ec48: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ec44) {
            ctx->pc = 0x31EC5Cu;
            goto label_31ec5c;
        }
    }
    ctx->pc = 0x31EC4Cu;
label_31ec4c:
    // 0x31ec4c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x31ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_31ec50:
    // 0x31ec50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ec54:
    // 0x31ec54: 0x40f809  jalr        $v0
label_31ec58:
    if (ctx->pc == 0x31EC58u) {
        ctx->pc = 0x31EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC54u;
        // 0x31ec58: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC5Cu;
        goto label_31ec5c;
    }
    ctx->pc = 0x31EC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31EC5Cu);
        ctx->pc = 0x31EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC54u;
        // 0x31ec58: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EC54u, 0x31EC5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EC5Cu;
label_31ec5c:
    // 0x31ec5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ec5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ec60:
    // 0x31ec60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ec60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ec64:
    // 0x31ec64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ec64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ec68:
    // 0x31ec68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ec68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ec6c:
    // 0x31ec6c: 0x3e00008  jr          $ra
label_31ec70:
    if (ctx->pc == 0x31EC70u) {
        ctx->pc = 0x31EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC6Cu;
        // 0x31ec70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC74u;
        goto label_31ec74;
    }
    ctx->pc = 0x31EC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC6Cu;
        // 0x31ec70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EC74u;
label_31ec74:
    // 0x31ec74: 0x0  nop
    ctx->pc = 0x31ec74u;
    // NOP
}
