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

// Function: sub_006C8920
// Address: 0x6c8920 - 0x6c89d0
void sub_006C8920_0x6c8920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8920_0x6c8920");
#endif

    switch (ctx->pc) {
        case 0x6c8960u: goto label_6c8960;
        default: break;
    }

    ctx->pc = 0x6c8920u;

    // 0x6c8920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c8920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c8924: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c8924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c8928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c8928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c892c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c8930: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c8930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c8934: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6C8934u;
    {
        const bool branch_taken_0x6c8934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8934u;
        // 0x6c8938: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8934) {
            ctx->pc = 0x6C89B8u;
            goto label_6c89b8;
        }
    }
    ctx->pc = 0x6C893Cu;
    // 0x6c893c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c893cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c8940: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8944: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c8944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c8948: 0x24a572c0  addiu       $a1, $a1, 0x72C0
    ctx->pc = 0x6c8948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29376));
    // 0x6c894c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c894cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c8950: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c8950u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c8954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8958u;
    SET_GPR_U32(ctx, 31, 0x6C8960u);
    ctx->pc = 0x6C895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8958u;
    // 0x6c895c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8958u, 0x6C8960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8960u;
label_6c8960:
    // 0x6c8960: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c8960u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8964: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6C8964u;
    {
        const bool branch_taken_0x6c8964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8964u;
        // 0x6c8968: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8964) {
            ctx->pc = 0x6C8990u;
            goto label_6c8990;
        }
    }
    ctx->pc = 0x6C896Cu;
    // 0x6c896c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6c896cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c8970: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x6c8970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6c8974: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6c8974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6c8978: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C8978u;
    {
        const bool branch_taken_0x6c8978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8978u;
        // 0x6c897c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8978) {
            ctx->pc = 0x6C89BCu;
            goto label_6c89bc;
        }
    }
    ctx->pc = 0x6C8980u;
    // 0x6c8980: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c8980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8984: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6c8984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6c8988: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6C8988u;
    {
        const bool branch_taken_0x6c8988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8988u;
        // 0x6c898c: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8988) {
            ctx->pc = 0x6C89B8u;
            goto label_6c89b8;
        }
    }
    ctx->pc = 0x6C8990u;
label_6c8990:
    // 0x6c8990: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C8990u;
    {
        const bool branch_taken_0x6c8990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8990u;
        // 0x6c8994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8990) {
            ctx->pc = 0x6C89ACu;
            goto label_6c89ac;
        }
    }
    ctx->pc = 0x6C8998u;
    // 0x6c8998: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6c8998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6c899c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C899Cu;
    {
        const bool branch_taken_0x6c899c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C89A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C899Cu;
        // 0x6c89a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c899c) {
            ctx->pc = 0x6C89ACu;
            goto label_6c89ac;
        }
    }
    ctx->pc = 0x6C89A4u;
    // 0x6c89a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C89A4u;
    {
        const bool branch_taken_0x6c89a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C89A4u;
        // 0x6c89a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c89a4) {
            ctx->pc = 0x6C89B4u;
            goto label_6c89b4;
        }
    }
    ctx->pc = 0x6C89ACu;
label_6c89ac:
    // 0x6c89ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c89acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c89b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c89b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6c89b4:
    // 0x6c89b4: 0x44800b  movn        $s0, $v0, $a0
    ctx->pc = 0x6c89b4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_6c89b8:
    // 0x6c89b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c89b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c89bc:
    // 0x6c89bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c89bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c89c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c89c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c89c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C89C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C89C4u;
        // 0x6c89c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C89C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C89CCu;
    // 0x6c89cc: 0x0  nop
    ctx->pc = 0x6c89ccu;
    // NOP
}
