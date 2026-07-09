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

// Function: sub_003BCC38
// Address: 0x3bcc38 - 0x3bd3a0
void sub_003BCC38_0x3bcc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BCC38_0x3bcc38");
#endif

    switch (ctx->pc) {
        case 0x3bcc5cu: goto label_3bcc5c;
        case 0x3bcd30u: goto label_3bcd30;
        case 0x3bcd3cu: goto label_3bcd3c;
        case 0x3bcd50u: goto label_3bcd50;
        case 0x3bcdd8u: goto label_3bcdd8;
        case 0x3bcde4u: goto label_3bcde4;
        case 0x3bcdf8u: goto label_3bcdf8;
        case 0x3bce90u: goto label_3bce90;
        case 0x3bce9cu: goto label_3bce9c;
        case 0x3bceb0u: goto label_3bceb0;
        case 0x3bcf30u: goto label_3bcf30;
        case 0x3bcf3cu: goto label_3bcf3c;
        case 0x3bcf50u: goto label_3bcf50;
        case 0x3bcfd0u: goto label_3bcfd0;
        case 0x3bcfdcu: goto label_3bcfdc;
        case 0x3bcff0u: goto label_3bcff0;
        case 0x3bd03cu: goto label_3bd03c;
        case 0x3bd074u: goto label_3bd074;
        case 0x3bd10cu: goto label_3bd10c;
        case 0x3bd138u: goto label_3bd138;
        case 0x3bd14cu: goto label_3bd14c;
        case 0x3bd194u: goto label_3bd194;
        case 0x3bd1a4u: goto label_3bd1a4;
        case 0x3bd1c0u: goto label_3bd1c0;
        case 0x3bd1d4u: goto label_3bd1d4;
        case 0x3bd1e4u: goto label_3bd1e4;
        case 0x3bd1f8u: goto label_3bd1f8;
        case 0x3bd220u: goto label_3bd220;
        case 0x3bd260u: goto label_3bd260;
        case 0x3bd274u: goto label_3bd274;
        case 0x3bd2c0u: goto label_3bd2c0;
        case 0x3bd2d0u: goto label_3bd2d0;
        case 0x3bd2ecu: goto label_3bd2ec;
        case 0x3bd2f4u: goto label_3bd2f4;
        case 0x3bd30cu: goto label_3bd30c;
        case 0x3bd31cu: goto label_3bd31c;
        case 0x3bd330u: goto label_3bd330;
        case 0x3bd338u: goto label_3bd338;
        case 0x3bd394u: goto label_3bd394;
        default: break;
    }

    ctx->pc = 0x3bcc38u;

    // 0x3bcc38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bcc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bcc3c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3bcc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3bcc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bcc44: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3bcc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3bcc48: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x3bcc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3bcc4c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3bcc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3bcc50: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3bcc50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3bcc54: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3BCC54u;
    SET_GPR_U32(ctx, 31, 0x3BCC5Cu);
    ctx->pc = 0x3BCC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCC54u;
    // 0x3bcc58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BCC54u, 0x3BCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCC5Cu;
label_3bcc5c:
    // 0x3bcc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bcc60: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCC60u;
        // 0x3bcc64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCC68u;
    // 0x3bcc68: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bcc68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bcc6c: 0x0  nop
    ctx->pc = 0x3bcc6cu;
    // NOP
    // 0x3bcc70: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bcc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bcc74: 0x0  nop
    ctx->pc = 0x3bcc74u;
    // NOP
    // 0x3bcc78: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bcc78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bcc7c: 0x0  nop
    ctx->pc = 0x3bcc7cu;
    // NOP
    // 0x3bcc80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bcc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bcc84: 0x0  nop
    ctx->pc = 0x3bcc84u;
    // NOP
    // 0x3bcc88: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bcc88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bcc8c: 0x0  nop
    ctx->pc = 0x3bcc8cu;
    // NOP
    // 0x3bcc90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3bcc94: 0x0  nop
    ctx->pc = 0x3bcc94u;
    // NOP
    // 0x3bcc98: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bcc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bcc9c: 0x0  nop
    ctx->pc = 0x3bcc9cu;
    // NOP
    // 0x3bcca0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bcca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bcca4: 0x0  nop
    ctx->pc = 0x3bcca4u;
    // NOP
    // 0x3bcca8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bcca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bccac: 0x0  nop
    ctx->pc = 0x3bccacu;
    // NOP
    // 0x3bccb0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bccb4: 0x0  nop
    ctx->pc = 0x3bccb4u;
    // NOP
    // 0x3bccb8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bccbc: 0x0  nop
    ctx->pc = 0x3bccbcu;
    // NOP
    // 0x3bccc0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bccc4: 0x0  nop
    ctx->pc = 0x3bccc4u;
    // NOP
    // 0x3bccc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bccc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bcccc: 0x0  nop
    ctx->pc = 0x3bccccu;
    // NOP
    // 0x3bccd0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3bccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3bccd4: 0x0  nop
    ctx->pc = 0x3bccd4u;
    // NOP
    // 0x3bccd8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3bccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3bccdc: 0x0  nop
    ctx->pc = 0x3bccdcu;
    // NOP
    // 0x3bcce0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3bcce4: 0x0  nop
    ctx->pc = 0x3bcce4u;
    // NOP
    // 0x3bcce8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x3bcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x3bccec: 0x0  nop
    ctx->pc = 0x3bccecu;
    // NOP
    // 0x3bccf0: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x3bccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x3bccf4: 0x0  nop
    ctx->pc = 0x3bccf4u;
    // NOP
    // 0x3bccf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bccf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bccfc: 0x0  nop
    ctx->pc = 0x3bccfcu;
    // NOP
    // 0x3bcd00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bcd04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bcd08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bcd0c: 0x24421f50  addiu       $v0, $v0, 0x1F50
    ctx->pc = 0x3bcd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8016));
    // 0x3bcd10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bcd14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bcd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcd18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bcd1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bcd1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcd20: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bcd20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bcd24: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3bcd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3bcd28: 0xc0edfaa  jal         func_3B7EA8
    ctx->pc = 0x3BCD28u;
    SET_GPR_U32(ctx, 31, 0x3BCD30u);
    ctx->pc = 0x3BCD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCD28u;
    // 0x3bcd2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7EA8u, 0x3BCD28u, 0x3BCD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCD30u;
label_3bcd30:
    // 0x3bcd30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bcd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcd34: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3BCD34u;
    SET_GPR_U32(ctx, 31, 0x3BCD3Cu);
    ctx->pc = 0x3BCD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCD34u;
    // 0x3bcd38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3BCD34u, 0x3BCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCD3Cu;
label_3bcd3c:
    // 0x3bcd3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bcd3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bcd40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BCD40u;
    {
        const bool branch_taken_0x3bcd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCD40u;
        // 0x3bcd44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcd40) {
            ctx->pc = 0x3BCD50u;
            goto label_3bcd50;
        }
    }
    ctx->pc = 0x3BCD48u;
    // 0x3bcd48: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3BCD48u;
    SET_GPR_U32(ctx, 31, 0x3BCD50u);
    ctx->pc = 0x3BCD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCD48u;
    // 0x3bcd4c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3BCD48u, 0x3BCD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCD50u;
label_3bcd50:
    // 0x3bcd50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcd50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bcd54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcd54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bcd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bcd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCD5Cu;
        // 0x3bcd60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCD64u;
    // 0x3bcd64: 0x0  nop
    ctx->pc = 0x3bcd64u;
    // NOP
    // 0x3bcd68: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bcd68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bcd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCD6Cu;
        // 0x3bcd70: 0x244285f8  addiu       $v0, $v0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCD74u;
    // 0x3bcd74: 0x0  nop
    ctx->pc = 0x3bcd74u;
    // NOP
    // 0x3bcd78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcd7c: 0x0  nop
    ctx->pc = 0x3bcd7cu;
    // NOP
    // 0x3bcd80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcd84: 0x0  nop
    ctx->pc = 0x3bcd84u;
    // NOP
    // 0x3bcd88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcd8c: 0x0  nop
    ctx->pc = 0x3bcd8cu;
    // NOP
    // 0x3bcd90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcd94: 0x0  nop
    ctx->pc = 0x3bcd94u;
    // NOP
    // 0x3bcd98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcd9c: 0x0  nop
    ctx->pc = 0x3bcd9cu;
    // NOP
    // 0x3bcda0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcda4: 0x0  nop
    ctx->pc = 0x3bcda4u;
    // NOP
    // 0x3bcda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bcdac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bcdb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bcdb4: 0x24422008  addiu       $v0, $v0, 0x2008
    ctx->pc = 0x3bcdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8200));
    // 0x3bcdb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bcdbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bcdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcdc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bcdc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bcdc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcdc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bcdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bcdcc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3bcdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3bcdd0: 0xc0ee08c  jal         func_3B8230
    ctx->pc = 0x3BCDD0u;
    SET_GPR_U32(ctx, 31, 0x3BCDD8u);
    ctx->pc = 0x3BCDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCDD0u;
    // 0x3bcdd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8230u, 0x3BCDD0u, 0x3BCDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCDD8u;
label_3bcdd8:
    // 0x3bcdd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bcdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcddc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3BCDDCu;
    SET_GPR_U32(ctx, 31, 0x3BCDE4u);
    ctx->pc = 0x3BCDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCDDCu;
    // 0x3bcde0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3BCDDCu, 0x3BCDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCDE4u;
label_3bcde4:
    // 0x3bcde4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bcde4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bcde8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BCDE8u;
    {
        const bool branch_taken_0x3bcde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCDE8u;
        // 0x3bcdec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcde8) {
            ctx->pc = 0x3BCDF8u;
            goto label_3bcdf8;
        }
    }
    ctx->pc = 0x3BCDF0u;
    // 0x3bcdf0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3BCDF0u;
    SET_GPR_U32(ctx, 31, 0x3BCDF8u);
    ctx->pc = 0x3BCDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCDF0u;
    // 0x3bcdf4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3BCDF0u, 0x3BCDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCDF8u;
label_3bcdf8:
    // 0x3bcdf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bcdfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcdfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bce00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bce00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bce04: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCE04u;
        // 0x3bce08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCE0Cu;
    // 0x3bce0c: 0x0  nop
    ctx->pc = 0x3bce0cu;
    // NOP
    // 0x3bce10: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bce14: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCE14u;
        // 0x3bce18: 0x24428760  addiu       $v0, $v0, -0x78A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCE1Cu;
    // 0x3bce1c: 0x0  nop
    ctx->pc = 0x3bce1cu;
    // NOP
    // 0x3bce20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce24: 0x0  nop
    ctx->pc = 0x3bce24u;
    // NOP
    // 0x3bce28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce2c: 0x0  nop
    ctx->pc = 0x3bce2cu;
    // NOP
    // 0x3bce30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce34: 0x0  nop
    ctx->pc = 0x3bce34u;
    // NOP
    // 0x3bce38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce3c: 0x0  nop
    ctx->pc = 0x3bce3cu;
    // NOP
    // 0x3bce40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce44: 0x0  nop
    ctx->pc = 0x3bce44u;
    // NOP
    // 0x3bce48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce4c: 0x0  nop
    ctx->pc = 0x3bce4cu;
    // NOP
    // 0x3bce50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce54: 0x0  nop
    ctx->pc = 0x3bce54u;
    // NOP
    // 0x3bce58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bce58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bce5c: 0x0  nop
    ctx->pc = 0x3bce5cu;
    // NOP
    // 0x3bce60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bce60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bce64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bce64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bce68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bce6c: 0x244220c0  addiu       $v0, $v0, 0x20C0
    ctx->pc = 0x3bce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8384));
    // 0x3bce70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bce74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bce78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bce78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bce7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bce7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bce80: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bce80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bce84: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3bce84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3bce88: 0xc0ee2c6  jal         func_3B8B18
    ctx->pc = 0x3BCE88u;
    SET_GPR_U32(ctx, 31, 0x3BCE90u);
    ctx->pc = 0x3BCE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCE88u;
    // 0x3bce8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8B18u, 0x3BCE88u, 0x3BCE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCE90u;
label_3bce90:
    // 0x3bce90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bce90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bce94: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3BCE94u;
    SET_GPR_U32(ctx, 31, 0x3BCE9Cu);
    ctx->pc = 0x3BCE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCE94u;
    // 0x3bce98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3BCE94u, 0x3BCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCE9Cu;
label_3bce9c:
    // 0x3bce9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bce9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bcea0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BCEA0u;
    {
        const bool branch_taken_0x3bcea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCEA0u;
        // 0x3bcea4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcea0) {
            ctx->pc = 0x3BCEB0u;
            goto label_3bceb0;
        }
    }
    ctx->pc = 0x3BCEA8u;
    // 0x3bcea8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3BCEA8u;
    SET_GPR_U32(ctx, 31, 0x3BCEB0u);
    ctx->pc = 0x3BCEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCEA8u;
    // 0x3bceac: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3BCEA8u, 0x3BCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCEB0u;
label_3bceb0:
    // 0x3bceb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bceb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bceb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bceb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bceb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bceb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bcebc: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCEBCu;
        // 0x3bcec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCEC4u;
    // 0x3bcec4: 0x0  nop
    ctx->pc = 0x3bcec4u;
    // NOP
    // 0x3bcec8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bcec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bcecc: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCECCu;
        // 0x3bced0: 0x24428a88  addiu       $v0, $v0, -0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCED4u;
    // 0x3bced4: 0x0  nop
    ctx->pc = 0x3bced4u;
    // NOP
    // 0x3bced8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bced8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcedc: 0x0  nop
    ctx->pc = 0x3bcedcu;
    // NOP
    // 0x3bcee0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcee4: 0x0  nop
    ctx->pc = 0x3bcee4u;
    // NOP
    // 0x3bcee8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bceec: 0x0  nop
    ctx->pc = 0x3bceecu;
    // NOP
    // 0x3bcef0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bcef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x3bcef4: 0x0  nop
    ctx->pc = 0x3bcef4u;
    // NOP
    // 0x3bcef8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcefc: 0x0  nop
    ctx->pc = 0x3bcefcu;
    // NOP
    // 0x3bcf00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bcf04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcf04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bcf08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bcf0c: 0x24422178  addiu       $v0, $v0, 0x2178
    ctx->pc = 0x3bcf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8568));
    // 0x3bcf10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bcf14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bcf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcf18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bcf1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bcf1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcf20: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bcf20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bcf24: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3bcf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3bcf28: 0xc0ee44a  jal         func_3B9128
    ctx->pc = 0x3BCF28u;
    SET_GPR_U32(ctx, 31, 0x3BCF30u);
    ctx->pc = 0x3BCF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCF28u;
    // 0x3bcf2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9128u, 0x3BCF28u, 0x3BCF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCF30u;
label_3bcf30:
    // 0x3bcf30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bcf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcf34: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3BCF34u;
    SET_GPR_U32(ctx, 31, 0x3BCF3Cu);
    ctx->pc = 0x3BCF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCF34u;
    // 0x3bcf38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3BCF34u, 0x3BCF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCF3Cu;
label_3bcf3c:
    // 0x3bcf3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bcf3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bcf40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BCF40u;
    {
        const bool branch_taken_0x3bcf40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCF40u;
        // 0x3bcf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcf40) {
            ctx->pc = 0x3BCF50u;
            goto label_3bcf50;
        }
    }
    ctx->pc = 0x3BCF48u;
    // 0x3bcf48: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3BCF48u;
    SET_GPR_U32(ctx, 31, 0x3BCF50u);
    ctx->pc = 0x3BCF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCF48u;
    // 0x3bcf4c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3BCF48u, 0x3BCF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCF50u;
label_3bcf50:
    // 0x3bcf50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bcf54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcf54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bcf58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bcf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCF5Cu;
        // 0x3bcf60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCF64u;
    // 0x3bcf64: 0x0  nop
    ctx->pc = 0x3bcf64u;
    // NOP
    // 0x3bcf68: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bcf68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bcf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCF6Cu;
        // 0x3bcf70: 0x24428ca8  addiu       $v0, $v0, -0x7358 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCF74u;
    // 0x3bcf74: 0x0  nop
    ctx->pc = 0x3bcf74u;
    // NOP
    // 0x3bcf78: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3bcf7c: 0x0  nop
    ctx->pc = 0x3bcf7cu;
    // NOP
    // 0x3bcf80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcf84: 0x0  nop
    ctx->pc = 0x3bcf84u;
    // NOP
    // 0x3bcf88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcf8c: 0x0  nop
    ctx->pc = 0x3bcf8cu;
    // NOP
    // 0x3bcf90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcf94: 0x0  nop
    ctx->pc = 0x3bcf94u;
    // NOP
    // 0x3bcf98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bcf9c: 0x0  nop
    ctx->pc = 0x3bcf9cu;
    // NOP
    // 0x3bcfa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bcfa4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bcfa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bcfac: 0x24422230  addiu       $v0, $v0, 0x2230
    ctx->pc = 0x3bcfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8752));
    // 0x3bcfb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bcfb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bcfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcfb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bcfbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bcfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcfc0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bcfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bcfc4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3bcfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3bcfc8: 0xc0ee5aa  jal         func_3B96A8
    ctx->pc = 0x3BCFC8u;
    SET_GPR_U32(ctx, 31, 0x3BCFD0u);
    ctx->pc = 0x3BCFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCFC8u;
    // 0x3bcfcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B96A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B96A8u, 0x3BCFC8u, 0x3BCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCFD0u;
label_3bcfd0:
    // 0x3bcfd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bcfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bcfd4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3BCFD4u;
    SET_GPR_U32(ctx, 31, 0x3BCFDCu);
    ctx->pc = 0x3BCFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCFD4u;
    // 0x3bcfd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3BCFD4u, 0x3BCFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCFDCu;
label_3bcfdc:
    // 0x3bcfdc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bcfdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bcfe0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BCFE0u;
    {
        const bool branch_taken_0x3bcfe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCFE0u;
        // 0x3bcfe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcfe0) {
            ctx->pc = 0x3BCFF0u;
            goto label_3bcff0;
        }
    }
    ctx->pc = 0x3BCFE8u;
    // 0x3bcfe8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3BCFE8u;
    SET_GPR_U32(ctx, 31, 0x3BCFF0u);
    ctx->pc = 0x3BCFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCFE8u;
    // 0x3bcfec: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3BCFE8u, 0x3BCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCFF0u;
label_3bcff0:
    // 0x3bcff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bcff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bcff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bcffc: 0x3e00008  jr          $ra
    ctx->pc = 0x3BCFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCFFCu;
        // 0x3bd000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD004u;
    // 0x3bd004: 0x0  nop
    ctx->pc = 0x3bd004u;
    // NOP
    // 0x3bd008: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bd008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bd00c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD00Cu;
        // 0x3bd010: 0x24428ea8  addiu       $v0, $v0, -0x7158 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD014u;
    // 0x3bd014: 0x0  nop
    ctx->pc = 0x3bd014u;
    // NOP
    // 0x3bd018: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bd01c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bd01cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bd020: 0x24422328  addiu       $v0, $v0, 0x2328
    ctx->pc = 0x3bd020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9000));
    // 0x3bd024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd028: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bd028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3bd02c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD02Cu;
    {
        const bool branch_taken_0x3bd02c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD02Cu;
        // 0x3bd030: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd02c) {
            ctx->pc = 0x3BD03Cu;
            goto label_3bd03c;
        }
    }
    ctx->pc = 0x3BD034u;
    // 0x3bd034: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3BD034u;
    SET_GPR_U32(ctx, 31, 0x3BD03Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BD034u, 0x3BD03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD03Cu;
label_3bd03c:
    // 0x3bd03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd040: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD040u;
        // 0x3bd044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD048u;
    // 0x3bd048: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x3bd048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x3bd04c: 0x0  nop
    ctx->pc = 0x3bd04cu;
    // NOP
    // 0x3bd050: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bd054: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bd054u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bd058: 0x24422428  addiu       $v0, $v0, 0x2428
    ctx->pc = 0x3bd058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9256));
    // 0x3bd05c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd060: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bd060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3bd064: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD064u;
    {
        const bool branch_taken_0x3bd064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD064u;
        // 0x3bd068: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd064) {
            ctx->pc = 0x3BD074u;
            goto label_3bd074;
        }
    }
    ctx->pc = 0x3BD06Cu;
    // 0x3bd06c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3BD06Cu;
    SET_GPR_U32(ctx, 31, 0x3BD074u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BD06Cu, 0x3BD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD074u;
label_3bd074:
    // 0x3bd074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd078: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD078u;
        // 0x3bd07c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD080u;
    // 0x3bd080: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bd080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bd084: 0x0  nop
    ctx->pc = 0x3bd084u;
    // NOP
    // 0x3bd088: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3bd088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3bd08c: 0x0  nop
    ctx->pc = 0x3bd08cu;
    // NOP
    // 0x3bd090: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3bd090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x3bd094: 0x0  nop
    ctx->pc = 0x3bd094u;
    // NOP
    // 0x3bd098: 0x8c620268  lw          $v0, 0x268($v1)
    ctx->pc = 0x3bd098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 616)));
    // 0x3bd09c: 0x0  nop
    ctx->pc = 0x3bd09cu;
    // NOP
    // 0x3bd0a0: 0x8c620100  lw          $v0, 0x100($v1)
    ctx->pc = 0x3bd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x3bd0a4: 0x0  nop
    ctx->pc = 0x3bd0a4u;
    // NOP
    // 0x3bd0a8: 0x8c620078  lw          $v0, 0x78($v1)
    ctx->pc = 0x3bd0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x3bd0ac: 0x0  nop
    ctx->pc = 0x3bd0acu;
    // NOP
    // 0x3bd0b0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3bd0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
    // 0x3bd0b4: 0x0  nop
    ctx->pc = 0x3bd0b4u;
    // NOP
    // 0x3bd0b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3bd0b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3bd0bc: 0x0  nop
    ctx->pc = 0x3bd0bcu;
    // NOP
    // 0x3bd0c0: 0x8c620258  lw          $v0, 0x258($v1)
    ctx->pc = 0x3bd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 600)));
    // 0x3bd0c4: 0x0  nop
    ctx->pc = 0x3bd0c4u;
    // NOP
    // 0x3bd0c8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3bd0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3bd0cc: 0x0  nop
    ctx->pc = 0x3bd0ccu;
    // NOP
    // 0x3bd0d0: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x3bd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x3bd0d4: 0x0  nop
    ctx->pc = 0x3bd0d4u;
    // NOP
    // 0x3bd0d8: 0x24420044  addiu       $v0, $v0, 0x44
    ctx->pc = 0x3bd0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x3bd0dc: 0x0  nop
    ctx->pc = 0x3bd0dcu;
    // NOP
    // 0x3bd0e0: 0x8c62027c  lw          $v0, 0x27C($v1)
    ctx->pc = 0x3bd0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 636)));
    // 0x3bd0e4: 0x0  nop
    ctx->pc = 0x3bd0e4u;
    // NOP
    // 0x3bd0e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bd0ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bd0ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bd0f0: 0x244224d0  addiu       $v0, $v0, 0x24D0
    ctx->pc = 0x3bd0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9424));
    // 0x3bd0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd0f8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bd0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3bd0fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD0FCu;
    {
        const bool branch_taken_0x3bd0fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD0FCu;
        // 0x3bd100: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd0fc) {
            ctx->pc = 0x3BD10Cu;
            goto label_3bd10c;
        }
    }
    ctx->pc = 0x3BD104u;
    // 0x3bd104: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3BD104u;
    SET_GPR_U32(ctx, 31, 0x3BD10Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BD104u, 0x3BD10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD10Cu;
label_3bd10c:
    // 0x3bd10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd110: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD110u;
        // 0x3bd114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD118u;
    // 0x3bd118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bd118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bd11c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bd11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bd120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bd120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bd124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd128: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bd128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd130: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3BD130u;
    SET_GPR_U32(ctx, 31, 0x3BD138u);
    ctx->pc = 0x3BD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD130u;
    // 0x3bd134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3BD130u, 0x3BD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD138u;
label_3bd138:
    // 0x3bd138: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bd138u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bd13c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BD13Cu;
    {
        const bool branch_taken_0x3bd13c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD13Cu;
        // 0x3bd140: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd13c) {
            ctx->pc = 0x3BD150u;
            goto label_3bd150;
        }
    }
    ctx->pc = 0x3BD144u;
    // 0x3bd144: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BD144u;
    SET_GPR_U32(ctx, 31, 0x3BD14Cu);
    ctx->pc = 0x3BD148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD144u;
    // 0x3bd148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BD144u, 0x3BD14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD14Cu;
label_3bd14c:
    // 0x3bd14c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bd14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bd150:
    // 0x3bd150: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bd150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bd154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd158: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD158u;
        // 0x3bd15c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD160u;
    // 0x3bd160: 0x27bdfbb0  addiu       $sp, $sp, -0x450
    ctx->pc = 0x3bd160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966192));
    // 0x3bd164: 0x7fb00440  sq          $s0, 0x440($sp)
    ctx->pc = 0x3bd164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 16));
    // 0x3bd168: 0x7fb10430  sq          $s1, 0x430($sp)
    ctx->pc = 0x3bd168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 17));
    // 0x3bd16c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd170: 0x7fb20420  sq          $s2, 0x420($sp)
    ctx->pc = 0x3bd170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 18));
    // 0x3bd174: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bd174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd178: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3bd178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd17c: 0x7fb30410  sq          $s3, 0x410($sp)
    ctx->pc = 0x3bd17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 19));
    // 0x3bd180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd184: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x3bd184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x3bd188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd18c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD18Cu;
    SET_GPR_U32(ctx, 31, 0x3BD194u);
    ctx->pc = 0x3BD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD18Cu;
    // 0x3bd190: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD18Cu, 0x3BD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD194u;
label_3bd194:
    // 0x3bd194: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bd194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3bd198: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd19c: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD19Cu;
    SET_GPR_U32(ctx, 31, 0x3BD1A4u);
    ctx->pc = 0x3BD1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD19Cu;
    // 0x3bd1a0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD19Cu, 0x3BD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1A4u;
label_3bd1a4:
    // 0x3bd1a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3bd1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x3bd1a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1ac: 0x26102040  addiu       $s0, $s0, 0x2040
    ctx->pc = 0x3bd1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8256));
    // 0x3bd1b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1b4: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x3bd1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x3bd1b8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD1B8u;
    SET_GPR_U32(ctx, 31, 0x3BD1C0u);
    ctx->pc = 0x3BD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1B8u;
    // 0x3bd1bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD1B8u, 0x3BD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1C0u;
label_3bd1c0:
    // 0x3bd1c0: 0x27b30200  addiu       $s3, $sp, 0x200
    ctx->pc = 0x3bd1c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x3bd1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD1CCu;
    SET_GPR_U32(ctx, 31, 0x3BD1D4u);
    ctx->pc = 0x3BD1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1CCu;
    // 0x3bd1d0: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD1CCu, 0x3BD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1D4u;
label_3bd1d4:
    // 0x3bd1d4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bd1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3bd1d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bd1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1dc: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD1DCu;
    SET_GPR_U32(ctx, 31, 0x3BD1E4u);
    ctx->pc = 0x3BD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1DCu;
    // 0x3bd1e0: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD1DCu, 0x3BD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1E4u;
label_3bd1e4:
    // 0x3bd1e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bd1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bd1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd1f0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD1F0u;
    SET_GPR_U32(ctx, 31, 0x3BD1F8u);
    ctx->pc = 0x3BD1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD1F0u;
    // 0x3bd1f4: 0x240501ff  addiu       $a1, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD1F0u, 0x3BD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD1F8u;
label_3bd1f8:
    // 0x3bd1f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bd1fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bd200: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD200u;
    {
        const bool branch_taken_0x3bd200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3BD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD200u;
        // 0x3bd204: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd200) {
            ctx->pc = 0x3BD210u;
            goto label_3bd210;
        }
    }
    ctx->pc = 0x3BD208u;
    // 0x3bd208: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD208u;
    {
        const bool branch_taken_0x3bd208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD208u;
        // 0x3bd20c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd208) {
            ctx->pc = 0x3BD218u;
            goto label_3bd218;
        }
    }
    ctx->pc = 0x3BD210u;
label_3bd210:
    // 0x3bd210: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bd218:
    // 0x3bd218: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3BD218u;
    SET_GPR_U32(ctx, 31, 0x3BD220u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3BD218u, 0x3BD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD220u;
label_3bd220:
    // 0x3bd220: 0x7bb00440  lq          $s0, 0x440($sp)
    ctx->pc = 0x3bd220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3bd224: 0x7bb10430  lq          $s1, 0x430($sp)
    ctx->pc = 0x3bd224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3bd228: 0x7bb20420  lq          $s2, 0x420($sp)
    ctx->pc = 0x3bd228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3bd22c: 0x7bb30410  lq          $s3, 0x410($sp)
    ctx->pc = 0x3bd22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3bd230: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x3bd230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x3bd234: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD234u;
        // 0x3bd238: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD23Cu;
    // 0x3bd23c: 0x0  nop
    ctx->pc = 0x3bd23cu;
    // NOP
    // 0x3bd240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bd240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bd244: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bd244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bd248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bd248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bd24c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bd250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd258: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3BD258u;
    SET_GPR_U32(ctx, 31, 0x3BD260u);
    ctx->pc = 0x3BD25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD258u;
    // 0x3bd25c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3BD258u, 0x3BD260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD260u;
label_3bd260:
    // 0x3bd260: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bd260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bd264: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BD264u;
    {
        const bool branch_taken_0x3bd264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD264u;
        // 0x3bd268: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd264) {
            ctx->pc = 0x3BD278u;
            goto label_3bd278;
        }
    }
    ctx->pc = 0x3BD26Cu;
    // 0x3bd26c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BD26Cu;
    SET_GPR_U32(ctx, 31, 0x3BD274u);
    ctx->pc = 0x3BD270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD26Cu;
    // 0x3bd270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BD26Cu, 0x3BD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD274u;
label_3bd274:
    // 0x3bd274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bd274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bd278:
    // 0x3bd278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bd278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bd27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd280: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD280u;
        // 0x3bd284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD288u;
    // 0x3bd288: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3bd288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x3bd28c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3bd28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x3bd290: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3bd290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x3bd294: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd298: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x3bd298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x3bd29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bd29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3bd2a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2a4: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3bd2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x3bd2a8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x3bd2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x3bd2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2b0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3bd2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x3bd2b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD2B8u;
    SET_GPR_U32(ctx, 31, 0x3BD2C0u);
    ctx->pc = 0x3BD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2B8u;
    // 0x3bd2bc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD2B8u, 0x3BD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2C0u;
label_3bd2c0:
    // 0x3bd2c0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3bd2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3bd2c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bd2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2c8: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD2C8u;
    SET_GPR_U32(ctx, 31, 0x3BD2D0u);
    ctx->pc = 0x3BD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2C8u;
    // 0x3bd2cc: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD2C8u, 0x3BD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2D0u;
label_3bd2d0:
    // 0x3bd2d0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3bd2d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x3bd2d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bd2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2d8: 0x26312040  addiu       $s1, $s1, 0x2040
    ctx->pc = 0x3bd2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8256));
    // 0x3bd2dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2e0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x3bd2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x3bd2e4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD2E4u;
    SET_GPR_U32(ctx, 31, 0x3BD2ECu);
    ctx->pc = 0x3BD2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2E4u;
    // 0x3bd2e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD2E4u, 0x3BD2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2ECu;
label_3bd2ec:
    // 0x3bd2ec: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3BD2ECu;
    SET_GPR_U32(ctx, 31, 0x3BD2F4u);
    ctx->pc = 0x3BD2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD2ECu;
    // 0x3bd2f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3BD2ECu, 0x3BD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD2F4u;
label_3bd2f4:
    // 0x3bd2f4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x3bd2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3bd2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bd2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd300: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3bd300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3bd304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3BD304u;
    SET_GPR_U32(ctx, 31, 0x3BD30Cu);
    ctx->pc = 0x3BD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD304u;
    // 0x3bd308: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BD304u, 0x3BD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD30Cu;
label_3bd30c:
    // 0x3bd30c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3bd30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3bd310: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd314: 0xc0eeb9c  jal         func_3BAE70
    ctx->pc = 0x3BD314u;
    SET_GPR_U32(ctx, 31, 0x3BD31Cu);
    ctx->pc = 0x3BD318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD314u;
    // 0x3bd318: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE70u, 0x3BD314u, 0x3BD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD31Cu;
label_3bd31c:
    // 0x3bd31c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3bd31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd320: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bd320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bd324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd328: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BD328u;
    SET_GPR_U32(ctx, 31, 0x3BD330u);
    ctx->pc = 0x3BD32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD328u;
    // 0x3bd32c: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BD328u, 0x3BD330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD330u;
label_3bd330:
    // 0x3bd330: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3BD330u;
    SET_GPR_U32(ctx, 31, 0x3BD338u);
    ctx->pc = 0x3BD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD330u;
    // 0x3bd334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3BD330u, 0x3BD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD338u;
label_3bd338:
    // 0x3bd338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bd338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd33c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3bd33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3bd340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bd340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bd344: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3BD344u;
    {
        const bool branch_taken_0x3bd344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD344u;
        // 0x3bd348: 0x941023  subu        $v0, $a0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd344) {
            ctx->pc = 0x3BD350u;
            goto label_3bd350;
        }
    }
    ctx->pc = 0x3BD34Cu;
    // 0x3bd34c: 0x2841023  subu        $v0, $s4, $a0
    ctx->pc = 0x3bd34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_3bd350:
    // 0x3bd350: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3bd350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3bd354: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3bd354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3bd358: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3bd358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3bd35c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x3bd35cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3bd360: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x3bd360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3bd364: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3bd364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3bd368: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD368u;
        // 0x3bd36c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD370u;
    // 0x3bd370: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bd374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bd374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bd378: 0x244225e8  addiu       $v0, $v0, 0x25E8
    ctx->pc = 0x3bd378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9704));
    // 0x3bd37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd380: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bd380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3bd384: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD384u;
    {
        const bool branch_taken_0x3bd384 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD384u;
        // 0x3bd388: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd384) {
            ctx->pc = 0x3BD394u;
            goto label_3bd394;
        }
    }
    ctx->pc = 0x3BD38Cu;
    // 0x3bd38c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3BD38Cu;
    SET_GPR_U32(ctx, 31, 0x3BD394u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BD38Cu, 0x3BD394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD394u;
label_3bd394:
    // 0x3bd394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd398: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD398u;
        // 0x3bd39c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD3A0u;
}
