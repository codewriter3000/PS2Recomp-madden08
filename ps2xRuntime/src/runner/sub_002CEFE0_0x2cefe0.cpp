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

// Function: sub_002CEFE0
// Address: 0x2cefe0 - 0x2cf1d8
void sub_002CEFE0_0x2cefe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEFE0_0x2cefe0");
#endif

    switch (ctx->pc) {
        case 0x2cf05cu: goto label_2cf05c;
        case 0x2cf078u: goto label_2cf078;
        case 0x2cf084u: goto label_2cf084;
        case 0x2cf0f0u: goto label_2cf0f0;
        case 0x2cf148u: goto label_2cf148;
        case 0x2cf174u: goto label_2cf174;
        case 0x2cf190u: goto label_2cf190;
        case 0x2cf1a4u: goto label_2cf1a4;
        case 0x2cf1acu: goto label_2cf1ac;
        default: break;
    }

    ctx->pc = 0x2cefe0u;

    // 0x2cefe0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2cefe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2cefe4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cefe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cefe8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2cefe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2cefec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2cefecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2ceff0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ceff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2ceff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ceff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceff8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ceff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2ceffc: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2ceffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cf000: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2cf000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2cf004: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cf004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf008: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2cf008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2cf00c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2cf00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2cf010: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cf010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cf014: 0x8e044334  lw          $a0, 0x4334($s0)
    ctx->pc = 0x2cf014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17204)));
    // 0x2cf018: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CF018u;
    {
        const bool branch_taken_0x2cf018 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF018u;
        // 0x2cf01c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf018) {
            ctx->pc = 0x2CF05Cu;
            goto label_2cf05c;
        }
    }
    ctx->pc = 0x2CF020u;
    // 0x2cf020: 0x8e074338  lw          $a3, 0x4338($s0)
    ctx->pc = 0x2cf020u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf024: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cf024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf028: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2cf028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cf02c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2cf02cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2cf030: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x2cf030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2cf034: 0x24a56868  addiu       $a1, $a1, 0x6868
    ctx->pc = 0x2cf034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26728));
    // 0x2cf038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2cf038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf03c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2cf03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf040: 0x2471821  addu        $v1, $s2, $a3
    ctx->pc = 0x2cf040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x2cf044: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x2cf044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x2cf048: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x2cf048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cf04c: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x2cf04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2cf050: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cf050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cf054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2CF054u;
    SET_GPR_U32(ctx, 31, 0x2CF05Cu);
    ctx->pc = 0x2CF058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF054u;
    // 0x2cf058: 0x8c473c08  lw          $a3, 0x3C08($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2CF054u, 0x2CF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF05Cu;
label_2cf05c:
    // 0x2cf05c: 0x8e02433c  lw          $v0, 0x433C($s0)
    ctx->pc = 0x2cf05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cf060: 0x24144b94  addiu       $s4, $zero, 0x4B94
    ctx->pc = 0x2cf060u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf064: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf068: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x2cf068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cf06c: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x2cf06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cf070: 0xc0b29f6  jal         func_2CA7D8
    ctx->pc = 0x2CF070u;
    SET_GPR_U32(ctx, 31, 0x2CF078u);
    ctx->pc = 0x2CF074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF070u;
    // 0x2cf074: 0x8c45005c  lw          $a1, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA7D8u, 0x2CF070u, 0x2CF078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF078u;
label_2cf078:
    // 0x2cf078: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2cf078u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf07c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF07Cu;
    SET_GPR_U32(ctx, 31, 0x2CF084u);
    ctx->pc = 0x2CF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF07Cu;
    // 0x2cf080: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF07Cu, 0x2CF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF084u;
label_2cf084:
    // 0x2cf084: 0x28420031  slti        $v0, $v0, 0x31
    ctx->pc = 0x2cf084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x2cf088: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2CF088u;
    {
        const bool branch_taken_0x2cf088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF088u;
        // 0x2cf08c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf088) {
            ctx->pc = 0x2CF13Cu;
            goto label_2cf13c;
        }
    }
    ctx->pc = 0x2CF090u;
    // 0x2cf090: 0x8e034340  lw          $v1, 0x4340($s0)
    ctx->pc = 0x2cf090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17216)));
    // 0x2cf094: 0x8e04435c  lw          $a0, 0x435C($s0)
    ctx->pc = 0x2cf094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cf098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cf098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf09c: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x2cf09cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2cf0a0: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x2cf0a0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
    // 0x2cf0a4: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x2cf0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x2cf0a8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2cf0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cf0ac: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x2cf0acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x2cf0b0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2cf0b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cf0b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF0B4u;
    {
        const bool branch_taken_0x2cf0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf0b4) {
            ctx->pc = 0x2CF0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF0B4u;
            // 0x2cf0b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF0BCu;
            goto label_2cf0bc;
        }
    }
    ctx->pc = 0x2CF0BCu;
label_2cf0bc:
    // 0x2cf0bc: 0x8812  mflo        $s1
    ctx->pc = 0x2cf0bcu;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x2cf0c0: 0x2a220030  slti        $v0, $s1, 0x30
    ctx->pc = 0x2cf0c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x2cf0c4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CF0C4u;
    {
        const bool branch_taken_0x2cf0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF0C4u;
        // 0x2cf0c8: 0x2a220015  slti        $v0, $s1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf0c4) {
            ctx->pc = 0x2CF0F4u;
            goto label_2cf0f4;
        }
    }
    ctx->pc = 0x2CF0CCu;
    // 0x2cf0cc: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf0d0: 0x26676b50  addiu       $a3, $s3, 0x6B50
    ctx->pc = 0x2cf0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 27472));
    // 0x2cf0d4: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2cf0d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf0d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf0dc: 0xb41018  mult        $v0, $a1, $s4
    ctx->pc = 0x2cf0dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf0e4: 0x524021  addu        $t0, $v0, $s2
    ctx->pc = 0x2cf0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cf0e8: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CF0E8u;
    SET_GPR_U32(ctx, 31, 0x2CF0F0u);
    ctx->pc = 0x2CF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF0E8u;
    // 0x2cf0ec: 0x25080164  addiu       $t0, $t0, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CF0E8u, 0x2CF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF0F0u;
label_2cf0f0:
    // 0x2cf0f0: 0x2a220015  slti        $v0, $s1, 0x15
    ctx->pc = 0x2cf0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)21) ? 1 : 0);
label_2cf0f4:
    // 0x2cf0f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CF0F4u;
    {
        const bool branch_taken_0x2cf0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF0F4u;
        // 0x2cf0f8: 0x8fa90000  lw          $t1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf0f4) {
            ctx->pc = 0x2CF11Cu;
            goto label_2cf11c;
        }
    }
    ctx->pc = 0x2CF0FCu;
    // 0x2cf0fc: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf100: 0x26676b50  addiu       $a3, $s3, 0x6B50
    ctx->pc = 0x2cf100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 27472));
    // 0x2cf104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf108: 0xb41018  mult        $v0, $a1, $s4
    ctx->pc = 0x2cf108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf10c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf110: 0x524021  addu        $t0, $v0, $s2
    ctx->pc = 0x2cf110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cf114: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2CF114u;
    {
        const bool branch_taken_0x2cf114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF114u;
        // 0x2cf118: 0x25080114  addiu       $t0, $t0, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf114) {
            ctx->pc = 0x2CF16Cu;
            goto label_2cf16c;
        }
    }
    ctx->pc = 0x2CF11Cu;
label_2cf11c:
    // 0x2cf11c: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf120: 0x26676b50  addiu       $a3, $s3, 0x6B50
    ctx->pc = 0x2cf120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 27472));
    // 0x2cf124: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf128: 0xb41018  mult        $v0, $a1, $s4
    ctx->pc = 0x2cf128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf12c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf130: 0x524021  addu        $t0, $v0, $s2
    ctx->pc = 0x2cf130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cf134: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CF134u;
    {
        const bool branch_taken_0x2cf134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF134u;
        // 0x2cf138: 0x2508013c  addiu       $t0, $t0, 0x13C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf134) {
            ctx->pc = 0x2CF16Cu;
            goto label_2cf16c;
        }
    }
    ctx->pc = 0x2CF13Cu;
label_2cf13c:
    // 0x2cf13c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf13cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf140: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF140u;
    SET_GPR_U32(ctx, 31, 0x2CF148u);
    ctx->pc = 0x2CF144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF140u;
    // 0x2cf144: 0x248468a0  addiu       $a0, $a0, 0x68A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF140u, 0x2CF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF148u;
label_2cf148:
    // 0x2cf148: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf14c: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2cf14cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2cf150: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2cf150u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf154: 0x24e76af8  addiu       $a3, $a3, 0x6AF8
    ctx->pc = 0x2cf154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27384));
    // 0x2cf158: 0xb41018  mult        $v0, $a1, $s4
    ctx->pc = 0x2cf158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf15c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf164: 0x524021  addu        $t0, $v0, $s2
    ctx->pc = 0x2cf164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cf168: 0x250800ec  addiu       $t0, $t0, 0xEC
    ctx->pc = 0x2cf168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 236));
label_2cf16c:
    // 0x2cf16c: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CF16Cu;
    SET_GPR_U32(ctx, 31, 0x2CF174u);
    ctx->pc = 0x2CF170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF16Cu;
    // 0x2cf170: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CF16Cu, 0x2CF174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF174u;
label_2cf174:
    // 0x2cf174: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cf174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf178: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2cf178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf17c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x2cf17cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2cf180: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cf180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cf184: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf188: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CF188u;
    SET_GPR_U32(ctx, 31, 0x2CF190u);
    ctx->pc = 0x2CF18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF188u;
    // 0x2cf18c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CF188u, 0x2CF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF190u;
label_2cf190:
    // 0x2cf190: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cf190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf194: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2cf194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf198: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2cf198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf19c: 0xc0b306a  jal         func_2CC1A8
    ctx->pc = 0x2CF19Cu;
    SET_GPR_U32(ctx, 31, 0x2CF1A4u);
    ctx->pc = 0x2CF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF19Cu;
    // 0x2cf1a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC1A8u, 0x2CF19Cu, 0x2CF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF1A4u;
label_2cf1a4:
    // 0x2cf1a4: 0xc0b2c7a  jal         func_2CB1E8
    ctx->pc = 0x2CF1A4u;
    SET_GPR_U32(ctx, 31, 0x2CF1ACu);
    ctx->pc = 0x2CF1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF1A4u;
    // 0x2cf1a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB1E8u, 0x2CF1A4u, 0x2CF1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF1ACu;
label_2cf1ac:
    // 0x2cf1ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2cf1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cf1b0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2cf1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2cf1b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2cf1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cf1b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2cf1b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cf1bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2cf1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cf1c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2cf1c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cf1c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2cf1c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf1c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cf1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF1CCu;
        // 0x2cf1d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF1D4u;
    // 0x2cf1d4: 0x0  nop
    ctx->pc = 0x2cf1d4u;
    // NOP
}
