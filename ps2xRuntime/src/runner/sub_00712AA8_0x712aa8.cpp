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

// Function: sub_00712AA8
// Address: 0x712aa8 - 0x712b68
void sub_00712AA8_0x712aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712AA8_0x712aa8");
#endif

    switch (ctx->pc) {
        case 0x712aecu: goto label_712aec;
        case 0x712af4u: goto label_712af4;
        case 0x712b24u: goto label_712b24;
        case 0x712b38u: goto label_712b38;
        case 0x712b50u: goto label_712b50;
        default: break;
    }

    ctx->pc = 0x712aa8u;

    // 0x712aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x712aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x712aac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x712aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x712ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x712ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712ab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x712ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x712ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712abc: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x712ABCu;
    {
        const bool branch_taken_0x712abc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x712AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712ABCu;
        // 0x712ac0: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712abc) {
            ctx->pc = 0x712B50u;
            goto label_712b50;
        }
    }
    ctx->pc = 0x712AC4u;
    // 0x712ac4: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x712ac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x712ac8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x712ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x712acc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x712ACCu;
    {
        const bool branch_taken_0x712acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x712acc) {
            ctx->pc = 0x712AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712ACCu;
            // 0x712ad0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x712AD4u;
            goto label_712ad4;
        }
    }
    ctx->pc = 0x712AD4u;
label_712ad4:
    // 0x712ad4: 0x329c0  sll         $a1, $v1, 7
    ctx->pc = 0x712ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x712ad8: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x712ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x712adc: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x712adcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x712ae0: 0x2812  mflo        $a1
    ctx->pc = 0x712ae0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x712ae4: 0xc1c4992  jal         func_712648
    ctx->pc = 0x712AE4u;
    SET_GPR_U32(ctx, 31, 0x712AECu);
    ctx->pc = 0x712AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712AE4u;
    // 0x712ae8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712648u, 0x712AE4u, 0x712AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712AECu;
label_712aec:
    // 0x712aec: 0xc1c48ea  jal         func_7123A8
    ctx->pc = 0x712AECu;
    SET_GPR_U32(ctx, 31, 0x712AF4u);
    ctx->pc = 0x712AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712AECu;
    // 0x712af0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7123A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123A8u, 0x712AECu, 0x712AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712AF4u;
label_712af4:
    // 0x712af4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x712af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712af8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x712af8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x712afc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x712AFCu;
    {
        const bool branch_taken_0x712afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x712afc) {
            ctx->pc = 0x712B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712AFCu;
            // 0x712b00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712B1Cu;
            goto label_712b1c;
        }
    }
    ctx->pc = 0x712B04u;
    // 0x712b04: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x712B04u;
    {
        const bool branch_taken_0x712b04 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x712B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712B04u;
        // 0x712b08: 0x28420004  slti        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712b04) {
            ctx->pc = 0x712B40u;
            goto label_712b40;
        }
    }
    ctx->pc = 0x712B0Cu;
    // 0x712b0c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x712B0Cu;
    {
        const bool branch_taken_0x712b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x712b0c) {
            ctx->pc = 0x712B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712B0Cu;
            // 0x712b10: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712B44u;
            goto label_712b44;
        }
    }
    ctx->pc = 0x712B14u;
    // 0x712b14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x712B14u;
    {
        const bool branch_taken_0x712b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712B14u;
        // 0x712b18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712b14) {
            ctx->pc = 0x712B54u;
            goto label_712b54;
        }
    }
    ctx->pc = 0x712B1Cu;
label_712b1c:
    // 0x712b1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x712B1Cu;
    SET_GPR_U32(ctx, 31, 0x712B24u);
    ctx->pc = 0x712B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712B1Cu;
    // 0x712b20: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x712B1Cu, 0x712B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712B24u;
label_712b24:
    // 0x712b24: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x712b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x712b28: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x712B28u;
    {
        const bool branch_taken_0x712b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712B28u;
        // 0x712b2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712b28) {
            ctx->pc = 0x712B54u;
            goto label_712b54;
        }
    }
    ctx->pc = 0x712B30u;
    // 0x712b30: 0xc1c6196  jal         func_718658
    ctx->pc = 0x712B30u;
    SET_GPR_U32(ctx, 31, 0x712B38u);
    ctx->pc = 0x712B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712B30u;
    // 0x712b34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718658u, 0x712B30u, 0x712B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712B38u;
label_712b38:
    // 0x712b38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x712B38u;
    {
        const bool branch_taken_0x712b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712B38u;
        // 0x712b3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712b38) {
            ctx->pc = 0x712B54u;
            goto label_712b54;
        }
    }
    ctx->pc = 0x712B40u;
label_712b40:
    // 0x712b40: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x712b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_712b44:
    // 0x712b44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x712b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712b48: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x712B48u;
    SET_GPR_U32(ctx, 31, 0x712B50u);
    ctx->pc = 0x712B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712B48u;
    // 0x712b4c: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x712B48u, 0x712B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712B50u;
label_712b50:
    // 0x712b50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x712b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_712b54:
    // 0x712b54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x712b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x712b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x712B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712B5Cu;
        // 0x712b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712B64u;
    // 0x712b64: 0x0  nop
    ctx->pc = 0x712b64u;
    // NOP
}
