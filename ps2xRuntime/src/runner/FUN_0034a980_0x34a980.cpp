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

// Function: FUN_0034a980
// Address: 0x34a980 - 0x34aa6c
void FUN_0034a980_0x34a980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a980_0x34a980");
#endif

    switch (ctx->pc) {
        case 0x34a980u: goto label_34a980;
        case 0x34a984u: goto label_34a984;
        case 0x34a988u: goto label_34a988;
        case 0x34a98cu: goto label_34a98c;
        case 0x34a990u: goto label_34a990;
        case 0x34a994u: goto label_34a994;
        case 0x34a998u: goto label_34a998;
        case 0x34a99cu: goto label_34a99c;
        case 0x34a9a0u: goto label_34a9a0;
        case 0x34a9a4u: goto label_34a9a4;
        case 0x34a9a8u: goto label_34a9a8;
        case 0x34a9acu: goto label_34a9ac;
        case 0x34a9b0u: goto label_34a9b0;
        case 0x34a9b4u: goto label_34a9b4;
        case 0x34a9b8u: goto label_34a9b8;
        case 0x34a9bcu: goto label_34a9bc;
        case 0x34a9c0u: goto label_34a9c0;
        case 0x34a9c4u: goto label_34a9c4;
        case 0x34a9c8u: goto label_34a9c8;
        case 0x34a9ccu: goto label_34a9cc;
        case 0x34a9d0u: goto label_34a9d0;
        case 0x34a9d4u: goto label_34a9d4;
        case 0x34a9d8u: goto label_34a9d8;
        case 0x34a9dcu: goto label_34a9dc;
        case 0x34a9e0u: goto label_34a9e0;
        case 0x34a9e4u: goto label_34a9e4;
        case 0x34a9e8u: goto label_34a9e8;
        case 0x34a9ecu: goto label_34a9ec;
        case 0x34a9f0u: goto label_34a9f0;
        case 0x34a9f4u: goto label_34a9f4;
        case 0x34a9f8u: goto label_34a9f8;
        case 0x34a9fcu: goto label_34a9fc;
        case 0x34aa00u: goto label_34aa00;
        case 0x34aa04u: goto label_34aa04;
        case 0x34aa08u: goto label_34aa08;
        case 0x34aa0cu: goto label_34aa0c;
        case 0x34aa10u: goto label_34aa10;
        case 0x34aa14u: goto label_34aa14;
        case 0x34aa18u: goto label_34aa18;
        case 0x34aa1cu: goto label_34aa1c;
        case 0x34aa20u: goto label_34aa20;
        case 0x34aa24u: goto label_34aa24;
        case 0x34aa28u: goto label_34aa28;
        case 0x34aa2cu: goto label_34aa2c;
        case 0x34aa30u: goto label_34aa30;
        case 0x34aa34u: goto label_34aa34;
        case 0x34aa38u: goto label_34aa38;
        case 0x34aa3cu: goto label_34aa3c;
        case 0x34aa40u: goto label_34aa40;
        case 0x34aa44u: goto label_34aa44;
        case 0x34aa48u: goto label_34aa48;
        case 0x34aa4cu: goto label_34aa4c;
        case 0x34aa50u: goto label_34aa50;
        case 0x34aa54u: goto label_34aa54;
        case 0x34aa58u: goto label_34aa58;
        case 0x34aa5cu: goto label_34aa5c;
        case 0x34aa60u: goto label_34aa60;
        case 0x34aa64u: goto label_34aa64;
        case 0x34aa68u: goto label_34aa68;
        default: break;
    }

    ctx->pc = 0x34a980u;

label_34a980:
    // 0x34a980: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34a980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34a984:
    // 0x34a984: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a988:
    // 0x34a988: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34a98c:
    // 0x34a98c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34a990:
    // 0x34a990: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34a990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a994:
    // 0x34a994: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34a994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34a998:
    // 0x34a998: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34a99c:
    // 0x34a99c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34a99cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a9a0:
    // 0x34a9a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34a9a4:
    // 0x34a9a4: 0x26a50030  addiu       $a1, $s5, 0x30
    ctx->pc = 0x34a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
label_34a9a8:
    // 0x34a9a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34a9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34a9ac:
    // 0x34a9ac: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34a9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34a9b0:
    // 0x34a9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a9b4:
    // 0x34a9b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34a9b8:
    // 0x34a9b8: 0x8eb606a0  lw          $s6, 0x6A0($s5)
    ctx->pc = 0x34a9b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1696)));
label_34a9bc:
    // 0x34a9bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a9c0:
    // 0x34a9c0: 0x8c460028  lw          $a2, 0x28($v0)
    ctx->pc = 0x34a9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_34a9c4:
    // 0x34a9c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34a9c8:
    // 0x34a9c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34a9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34a9cc:
    // 0x34a9cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34a9d0:
    // 0x34a9d0: 0x40f809  jalr        $v0
label_34a9d4:
    if (ctx->pc == 0x34A9D4u) {
        ctx->pc = 0x34A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D0u;
        // 0x34a9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9D8u;
        goto label_34a9d8;
    }
    ctx->pc = 0x34A9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A9D8u);
        ctx->pc = 0x34A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D0u;
        // 0x34a9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A9D0u, 0x34A9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A9D8u;
label_34a9d8:
    // 0x34a9d8: 0x12c00019  beqz        $s6, . + 4 + (0x19 << 2)
label_34a9dc:
    if (ctx->pc == 0x34A9DCu) {
        ctx->pc = 0x34A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D8u;
        // 0x34a9dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9E0u;
        goto label_34a9e0;
    }
    ctx->pc = 0x34A9D8u;
    {
        const bool branch_taken_0x34a9d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D8u;
        // 0x34a9dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a9d8) {
            ctx->pc = 0x34AA40u;
            goto label_34aa40;
        }
    }
    ctx->pc = 0x34A9E0u;
label_34a9e0:
    // 0x34a9e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34a9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34a9e4:
    // 0x34a9e4: 0x0  nop
    ctx->pc = 0x34a9e4u;
    // NOP
label_34a9e8:
    // 0x34a9e8: 0xc116efa  jal         func_45BBE8
label_34a9ec:
    if (ctx->pc == 0x34A9ECu) {
        ctx->pc = 0x34A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9E8u;
        // 0x34a9ec: 0x26a40694  addiu       $a0, $s5, 0x694 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1684));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9F0u;
        goto label_34a9f0;
    }
    ctx->pc = 0x34A9E8u;
    SET_GPR_U32(ctx, 31, 0x34A9F0u);
    ctx->pc = 0x34A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A9E8u;
    // 0x34a9ec: 0x26a40694  addiu       $a0, $s5, 0x694 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34A9E8u, 0x34A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A9F0u;
label_34a9f0:
    // 0x34a9f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34a9f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a9f4:
    // 0x34a9f4: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x34a9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34a9f8:
    // 0x34a9f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34a9fc:
    // 0x34a9fc: 0x86110038  lh          $s1, 0x38($s0)
    ctx->pc = 0x34a9fcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_34aa00:
    // 0x34aa00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34aa00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34aa04:
    // 0x34aa04: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x34aa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_34aa08:
    // 0x34aa08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34aa0c:
    // 0x34aa0c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x34aa0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_34aa10:
    // 0x34aa10: 0x40f809  jalr        $v0
label_34aa14:
    if (ctx->pc == 0x34AA14u) {
        ctx->pc = 0x34AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA10u;
        // 0x34aa14: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA18u;
        goto label_34aa18;
    }
    ctx->pc = 0x34AA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AA18u);
        ctx->pc = 0x34AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA10u;
        // 0x34aa14: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA10u, 0x34AA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AA18u;
label_34aa18:
    // 0x34aa18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34aa1c:
    // 0x34aa1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34aa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34aa20:
    // 0x34aa20: 0x60f809  jalr        $v1
label_34aa24:
    if (ctx->pc == 0x34AA24u) {
        ctx->pc = 0x34AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA20u;
        // 0x34aa24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA28u;
        goto label_34aa28;
    }
    ctx->pc = 0x34AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34AA28u);
        ctx->pc = 0x34AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA20u;
        // 0x34aa24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA20u, 0x34AA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AA28u;
label_34aa28:
    // 0x34aa28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_34aa2c:
    if (ctx->pc == 0x34AA2Cu) {
        ctx->pc = 0x34AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA28u;
        // 0x34aa2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA30u;
        goto label_34aa30;
    }
    ctx->pc = 0x34AA28u;
    {
        const bool branch_taken_0x34aa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA28u;
        // 0x34aa2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa28) {
            ctx->pc = 0x34AA44u;
            goto label_34aa44;
        }
    }
    ctx->pc = 0x34AA30u;
label_34aa30:
    // 0x34aa30: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34aa30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34aa34:
    // 0x34aa34: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x34aa34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_34aa38:
    // 0x34aa38: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_34aa3c:
    if (ctx->pc == 0x34AA3Cu) {
        ctx->pc = 0x34AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA38u;
        // 0x34aa3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA40u;
        goto label_34aa40;
    }
    ctx->pc = 0x34AA38u;
    {
        const bool branch_taken_0x34aa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA38u;
        // 0x34aa3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa38) {
            ctx->pc = 0x34A9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34a9e8;
        }
    }
    ctx->pc = 0x34AA40u;
label_34aa40:
    // 0x34aa40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34aa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34aa44:
    // 0x34aa44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34aa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34aa48:
    // 0x34aa48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34aa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34aa4c:
    // 0x34aa4c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34aa4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34aa50:
    // 0x34aa50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34aa50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34aa54:
    // 0x34aa54: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34aa54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34aa58:
    // 0x34aa58: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34aa58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34aa5c:
    // 0x34aa5c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34aa5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34aa60:
    // 0x34aa60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34aa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34aa64:
    // 0x34aa64: 0x3e00008  jr          $ra
label_34aa68:
    if (ctx->pc == 0x34AA68u) {
        ctx->pc = 0x34AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA64u;
        // 0x34aa68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA6Cu;
        goto label_fallthrough_0x34aa64;
    }
    ctx->pc = 0x34AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA64u;
        // 0x34aa68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34aa64:
    ctx->pc = 0x34AA6Cu;
}
