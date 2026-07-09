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

// Function: FUN_002cf868
// Address: 0x2cf868 - 0x2cff08
void FUN_002cf868_0x2cf868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cf868_0x2cf868");
#endif

    switch (ctx->pc) {
        case 0x2cf91cu: goto label_2cf91c;
        case 0x2cf95cu: goto label_2cf95c;
        case 0x2cf988u: goto label_2cf988;
        case 0x2cfa24u: goto label_2cfa24;
        case 0x2cfafcu: goto label_2cfafc;
        case 0x2cfb80u: goto label_2cfb80;
        case 0x2cfbb0u: goto label_2cfbb0;
        case 0x2cfbdcu: goto label_2cfbdc;
        case 0x2cfc1cu: goto label_2cfc1c;
        case 0x2cfcc8u: goto label_2cfcc8;
        case 0x2cfd08u: goto label_2cfd08;
        case 0x2cfdb0u: goto label_2cfdb0;
        case 0x2cfdecu: goto label_2cfdec;
        case 0x2cfe24u: goto label_2cfe24;
        case 0x2cfe40u: goto label_2cfe40;
        case 0x2cfe50u: goto label_2cfe50;
        case 0x2cfe7cu: goto label_2cfe7c;
        case 0x2cfea4u: goto label_2cfea4;
        case 0x2cfeecu: goto label_2cfeec;
        default: break;
    }

    ctx->pc = 0x2cf868u;

    // 0x2cf868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cf868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cf86c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf870: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cf870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cf874: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2cf874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf878: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2cf878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2cf87c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cf87cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf880: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2cf880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2cf884: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2cf884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cf888: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2cf888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2cf88c: 0x2647006c  addiu       $a3, $s2, 0x6C
    ctx->pc = 0x2cf88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x2cf890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cf890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cf894: 0x26480068  addiu       $t0, $s2, 0x68
    ctx->pc = 0x2cf894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x2cf898: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2cf898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2cf89c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2cf89cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf8a0: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cf8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf8a4: 0x24426dc0  addiu       $v0, $v0, 0x6DC0
    ctx->pc = 0x2cf8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28096));
    // 0x2cf8a8: 0x8e05433c  lw          $a1, 0x433C($s0)
    ctx->pc = 0x2cf8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cf8ac: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2cf8acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf8b0: 0x8e064348  lw          $a2, 0x4348($s0)
    ctx->pc = 0x2cf8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17224)));
    // 0x2cf8b4: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x2cf8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2cf8b8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2cf8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2cf8bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2cf8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2cf8c0: 0xe44821  addu        $t1, $a3, $a0
    ctx->pc = 0x2cf8c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2cf8c4: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2cf8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2cf8c8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2cf8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2cf8cc: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x2cf8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2cf8d0: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x2cf8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2cf8d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2cf8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cf8d8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2cf8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2cf8dc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2cf8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2cf8e0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2cf8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2cf8e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2cf8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cf8e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2cf8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cf8ec: 0x10ca000f  beq         $a2, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x2CF8ECu;
    {
        const bool branch_taken_0x2cf8ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        ctx->pc = 0x2CF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8ECu;
        // 0x2cf8f0: 0x629823  subu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf8ec) {
            ctx->pc = 0x2CF92Cu;
            goto label_2cf92c;
        }
    }
    ctx->pc = 0x2CF8F4u;
    // 0x2cf8f4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF8F4u;
    {
        const bool branch_taken_0x2cf8f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8F4u;
        // 0x2cf8f8: 0x2cc20004  sltiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf8f4) {
            ctx->pc = 0x2CF904u;
            goto label_2cf904;
        }
    }
    ctx->pc = 0x2CF8FCu;
    // 0x2cf8fc: 0x5040017c  beql        $v0, $zero, . + 4 + (0x17C << 2)
    ctx->pc = 0x2CF8FCu;
    {
        const bool branch_taken_0x2cf8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf8fc) {
            ctx->pc = 0x2CF900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF8FCu;
            // 0x2cf900: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFEF0u;
            goto label_2cfef0;
        }
    }
    ctx->pc = 0x2CF904u;
label_2cf904:
    // 0x2cf904: 0x8e02436c  lw          $v0, 0x436C($s0)
    ctx->pc = 0x2cf904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17260)));
    // 0x2cf908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf90c: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x2cf90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2cf910: 0xae024338  sw          $v0, 0x4338($s0)
    ctx->pc = 0x2cf910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17208), GPR_U32(ctx, 2));
    // 0x2cf914: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2CF914u;
    SET_GPR_U32(ctx, 31, 0x2CF91Cu);
    ctx->pc = 0x2CF918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF914u;
    // 0x2cf918: 0xae03436c  sw          $v1, 0x436C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17260), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2CF914u, 0x2CF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF91Cu;
label_2cf91c:
    // 0x2cf91c: 0x8e024348  lw          $v0, 0x4348($s0)
    ctx->pc = 0x2cf91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17224)));
    // 0x2cf920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cf920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cf924: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x2CF924u;
    {
        const bool branch_taken_0x2cf924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF924u;
        // 0x2cf928: 0xae024348  sw          $v0, 0x4348($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf924) {
            ctx->pc = 0x2CFEECu;
            goto label_2cfeec;
        }
    }
    ctx->pc = 0x2CF92Cu;
label_2cf92c:
    // 0x2cf92c: 0x8e03434c  lw          $v1, 0x434C($s0)
    ctx->pc = 0x2cf92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2cf930: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2cf930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2cf934: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2CF934u;
    {
        const bool branch_taken_0x2cf934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF934u;
        // 0x2cf938: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf934) {
            ctx->pc = 0x2CF990u;
            goto label_2cf990;
        }
    }
    ctx->pc = 0x2CF93Cu;
    // 0x2cf93c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cf93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cf940: 0x24426950  addiu       $v0, $v0, 0x6950
    ctx->pc = 0x2cf940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26960));
    // 0x2cf944: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cf944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cf948: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2cf948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf94c: 0x800008  jr          $a0
    ctx->pc = 0x2CF94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CF954u: goto label_2cf954;
            case 0x2CF990u: goto label_2cf990;
            case 0x2CFEECu: goto label_2cfeec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF94Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CF954u;
label_2cf954:
    // 0x2cf954: 0xc0b2b90  jal         func_2CAE40
    ctx->pc = 0x2CF954u;
    SET_GPR_U32(ctx, 31, 0x2CF95Cu);
    ctx->pc = 0x2CF958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF954u;
    // 0x2cf958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE40u, 0x2CF954u, 0x2CF95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF95Cu;
label_2cf95c:
    // 0x2cf95c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF95Cu;
    {
        const bool branch_taken_0x2cf95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF95Cu;
        // 0x2cf960: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf95c) {
            ctx->pc = 0x2CF970u;
            goto label_2cf970;
        }
    }
    ctx->pc = 0x2CF964u;
    // 0x2cf964: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cf964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cf968: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cf968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cf96c: 0xac43434c  sw          $v1, 0x434C($v0)
    ctx->pc = 0x2cf96cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17228), GPR_U32(ctx, 3));
label_2cf970:
    // 0x2cf970: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2cf970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2cf974: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf978: 0x34a5434c  ori         $a1, $a1, 0x434C
    ctx->pc = 0x2cf978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17228);
    // 0x2cf97c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2cf97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cf980: 0xc0b260a  jal         func_2C9828
    ctx->pc = 0x2CF980u;
    SET_GPR_U32(ctx, 31, 0x2CF988u);
    ctx->pc = 0x2CF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF980u;
    // 0x2cf984: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9828u, 0x2CF980u, 0x2CF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF988u;
label_2cf988:
    // 0x2cf988: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x2CF988u;
    {
        const bool branch_taken_0x2cf988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF988u;
        // 0x2cf98c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf988) {
            ctx->pc = 0x2CFEF0u;
            goto label_2cfef0;
        }
    }
    ctx->pc = 0x2CF990u;
label_2cf990:
    // 0x2cf990: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cf990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cf994: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2cf994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cf998: 0x8c624340  lw          $v0, 0x4340($v1)
    ctx->pc = 0x2cf998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17216)));
    // 0x2cf99c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2cf99cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cf9a0: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x2CF9A0u;
    {
        const bool branch_taken_0x2cf9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9A0u;
        // 0x2cf9a4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9a0) {
            ctx->pc = 0x2CFC2Cu;
            goto label_2cfc2c;
        }
    }
    ctx->pc = 0x2CF9A8u;
    // 0x2cf9a8: 0x8c644350  lw          $a0, 0x4350($v1)
    ctx->pc = 0x2cf9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17232)));
    // 0x2cf9ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cf9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf9b0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF9B0u;
    {
        const bool branch_taken_0x2cf9b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9B0u;
        // 0x2cf9b4: 0x28820004  slti        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9b0) {
            ctx->pc = 0x2CF9CCu;
            goto label_2cf9cc;
        }
    }
    ctx->pc = 0x2CF9B8u;
    // 0x2cf9b8: 0x8c624354  lw          $v0, 0x4354($v1)
    ctx->pc = 0x2cf9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17236)));
    // 0x2cf9bc: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x2cf9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2cf9c0: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x2CF9C0u;
    {
        const bool branch_taken_0x2cf9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9C0u;
        // 0x2cf9c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9c0) {
            ctx->pc = 0x2CFC2Cu;
            goto label_2cfc2c;
        }
    }
    ctx->pc = 0x2CF9C8u;
    // 0x2cf9c8: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x2cf9c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_2cf9cc:
    // 0x2cf9cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CF9CCu;
    {
        const bool branch_taken_0x2cf9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9CCu;
        // 0x2cf9d0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9cc) {
            ctx->pc = 0x2CF9F8u;
            goto label_2cf9f8;
        }
    }
    ctx->pc = 0x2CF9D4u;
    // 0x2cf9d4: 0x8c624354  lw          $v0, 0x4354($v1)
    ctx->pc = 0x2cf9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17236)));
    // 0x2cf9d8: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x2cf9d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2cf9dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF9DCu;
    {
        const bool branch_taken_0x2cf9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9DCu;
        // 0x2cf9e0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9dc) {
            ctx->pc = 0x2CF9F8u;
            goto label_2cf9f8;
        }
    }
    ctx->pc = 0x2CF9E4u;
    // 0x2cf9e4: 0x1e600005  bgtz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF9E4u;
    {
        const bool branch_taken_0x2cf9e4 = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x2CF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9E4u;
        // 0x2cf9e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9e4) {
            ctx->pc = 0x2CF9FCu;
            goto label_2cf9fc;
        }
    }
    ctx->pc = 0x2CF9ECu;
    // 0x2cf9ec: 0x2a62fffd  slti        $v0, $s3, -0x3
    ctx->pc = 0x2cf9ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x2cf9f0: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x2CF9F0u;
    {
        const bool branch_taken_0x2cf9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9F0u;
        // 0x2cf9f4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9f0) {
            ctx->pc = 0x2CFC2Cu;
            goto label_2cfc2c;
        }
    }
    ctx->pc = 0x2CF9F8u;
label_2cf9f8:
    // 0x2cf9f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2cf9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2cf9fc:
    // 0x2cf9fc: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2cf9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfa00: 0x8e034350  lw          $v1, 0x4350($s0)
    ctx->pc = 0x2cfa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    // 0x2cfa04: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CFA04u;
    {
        const bool branch_taken_0x2cfa04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA04u;
        // 0x2cfa08: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa04) {
            ctx->pc = 0x2CFA3Cu;
            goto label_2cfa3c;
        }
    }
    ctx->pc = 0x2CFA0Cu;
    // 0x2cfa0c: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cfa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cfa10: 0x2842ffe5  slti        $v0, $v0, -0x1B
    ctx->pc = 0x2cfa10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967269) ? 1 : 0);
    // 0x2cfa14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CFA14u;
    {
        const bool branch_taken_0x2cfa14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA14u;
        // 0x2cfa18: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa14) {
            ctx->pc = 0x2CFA3Cu;
            goto label_2cfa3c;
        }
    }
    ctx->pc = 0x2CFA1Cu;
    // 0x2cfa1c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFA1Cu;
    SET_GPR_U32(ctx, 31, 0x2CFA24u);
    ctx->pc = 0x2CFA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFA1Cu;
    // 0x2cfa20: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFA1Cu, 0x2CFA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFA24u;
label_2cfa24:
    // 0x2cfa24: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cfa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cfa28: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x2cfa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x2cfa2c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2cfa2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cfa30: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2cfa30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cfa34: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x2CFA34u;
    {
        const bool branch_taken_0x2cfa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA34u;
        // 0x2cfa38: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa34) {
            ctx->pc = 0x2CFC2Cu;
            goto label_2cfc2c;
        }
    }
    ctx->pc = 0x2CFA3Cu;
label_2cfa3c:
    // 0x2cfa3c: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2cfa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cfa40: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x2cfa40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfa44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2cfa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cfa48: 0x8cc24338  lw          $v0, 0x4338($a2)
    ctx->pc = 0x2cfa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17208)));
    // 0x2cfa4c: 0x8cc54340  lw          $a1, 0x4340($a2)
    ctx->pc = 0x2cfa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17216)));
    // 0x2cfa50: 0x433818  mult        $a3, $v0, $v1
    ctx->pc = 0x2cfa50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2cfa54: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x2cfa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x2cfa58: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CFA58u;
    {
        const bool branch_taken_0x2cfa58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2CFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA58u;
        // 0x2cfa5c: 0x8c500054  lw          $s0, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa58) {
            ctx->pc = 0x2CFA80u;
            goto label_2cfa80;
        }
    }
    ctx->pc = 0x2CFA60u;
    // 0x2cfa60: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFA60u;
    {
        const bool branch_taken_0x2cfa60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA60u;
        // 0x2cfa64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa60) {
            ctx->pc = 0x2CFA78u;
            goto label_2cfa78;
        }
    }
    ctx->pc = 0x2CFA68u;
    // 0x2cfa68: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CFA68u;
    {
        const bool branch_taken_0x2cfa68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CFA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA68u;
        // 0x2cfa6c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa68) {
            ctx->pc = 0x2CFA98u;
            goto label_2cfa98;
        }
    }
    ctx->pc = 0x2CFA70u;
    // 0x2cfa70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2CFA70u;
    {
        const bool branch_taken_0x2cfa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA70u;
        // 0x2cfa74: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa70) {
            ctx->pc = 0x2CFAD4u;
            goto label_2cfad4;
        }
    }
    ctx->pc = 0x2CFA78u;
label_2cfa78:
    // 0x2cfa78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2CFA78u;
    {
        const bool branch_taken_0x2cfa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA78u;
        // 0x2cfa7c: 0x26100019  addiu       $s0, $s0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa78) {
            ctx->pc = 0x2CFACCu;
            goto label_2cfacc;
        }
    }
    ctx->pc = 0x2CFA80u;
label_2cfa80:
    // 0x2cfa80: 0x8cc2435c  lw          $v0, 0x435C($a2)
    ctx->pc = 0x2cfa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17244)));
    // 0x2cfa84: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2cfa84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cfa88: 0x2604003f  addiu       $a0, $s0, 0x3F
    ctx->pc = 0x2cfa88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
    // 0x2cfa8c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2cfa8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cfa90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CFA90u;
    {
        const bool branch_taken_0x2cfa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA90u;
        // 0x2cfa94: 0x828023  subu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfa90) {
            ctx->pc = 0x2CFACCu;
            goto label_2cfacc;
        }
    }
    ctx->pc = 0x2CFA98u;
label_2cfa98:
    // 0x2cfa98: 0x8cc4435c  lw          $a0, 0x435C($a2)
    ctx->pc = 0x2cfa98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17244)));
    // 0x2cfa9c: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x2cfa9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cfaa0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFAA0u;
    {
        const bool branch_taken_0x2cfaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFAA0u;
        // 0x2cfaa4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfaa0) {
            ctx->pc = 0x2CFABCu;
            goto label_2cfabc;
        }
    }
    ctx->pc = 0x2CFAA8u;
    // 0x2cfaa8: 0x2482fffd  addiu       $v0, $a0, -0x3
    ctx->pc = 0x2cfaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x2cfaac: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2cfaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2cfab0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2cfab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cfab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFAB4u;
    {
        const bool branch_taken_0x2cfab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFAB4u;
        // 0x2cfab8: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfab4) {
            ctx->pc = 0x2CFACCu;
            goto label_2cfacc;
        }
    }
    ctx->pc = 0x2CFABCu;
label_2cfabc:
    // 0x2cfabc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2cfabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cfac0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2cfac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cfac4: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x2cfac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cfac8: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x2cfac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_2cfacc:
    // 0x2cfacc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cfad0: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x2cfad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2cfad4:
    // 0x2cfad4: 0x8e234364  lw          $v1, 0x4364($s1)
    ctx->pc = 0x2cfad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17252)));
    // 0x2cfad8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2CFAD8u;
    {
        const bool branch_taken_0x2cfad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFAD8u;
        // 0x2cfadc: 0x24034b94  addiu       $v1, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfad8) {
            ctx->pc = 0x2CFB14u;
            goto label_2cfb14;
        }
    }
    ctx->pc = 0x2CFAE0u;
    // 0x2cfae0: 0x8e224338  lw          $v0, 0x4338($s1)
    ctx->pc = 0x2cfae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cfae4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x2cfae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2cfae8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x2cfae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cfaec: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x2cfaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2cfaf0: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x2cfaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2cfaf4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFAF4u;
    SET_GPR_U32(ctx, 31, 0x2CFAFCu);
    ctx->pc = 0x2CFAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFAF4u;
    // 0x2cfaf8: 0xa42023  subu        $a0, $a1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFAF4u, 0x2CFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAFCu;
label_2cfafc:
    // 0x2cfafc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cfafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cfb00: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cfb00u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cfb04: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CFB04u;
    {
        const bool branch_taken_0x2cfb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb04) {
            ctx->pc = 0x2CFB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFB04u;
            // 0x2cfb08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFB0Cu;
            goto label_2cfb0c;
        }
    }
    ctx->pc = 0x2CFB0Cu;
label_2cfb0c:
    // 0x2cfb0c: 0x1012  mflo        $v0
    ctx->pc = 0x2cfb0cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cfb10: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cfb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2cfb14:
    // 0x2cfb14: 0x8e244358  lw          $a0, 0x4358($s1)
    ctx->pc = 0x2cfb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cfb18: 0x2403ffd8  addiu       $v1, $zero, -0x28
    ctx->pc = 0x2cfb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x2cfb1c: 0x2605ffea  addiu       $a1, $s0, -0x16
    ctx->pc = 0x2cfb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967274));
    // 0x2cfb20: 0x2a66ffde  slti        $a2, $s3, -0x22
    ctx->pc = 0x2cfb20u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967262) ? 1 : 0);
    // 0x2cfb24: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2cfb24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cfb28: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x2cfb28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x2cfb2c: 0x28840029  slti        $a0, $a0, 0x29
    ctx->pc = 0x2cfb2cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2cfb30: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x2cfb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x2cfb34: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CFB34u;
    {
        const bool branch_taken_0x2cfb34 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFB34u;
        // 0x2cfb38: 0x44800a  movz        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfb34) {
            ctx->pc = 0x2CFB5Cu;
            goto label_2cfb5c;
        }
    }
    ctx->pc = 0x2CFB3Cu;
    // 0x2cfb3c: 0x8e244350  lw          $a0, 0x4350($s1)
    ctx->pc = 0x2cfb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17232)));
    // 0x2cfb40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cfb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfb44: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFB44u;
    {
        const bool branch_taken_0x2cfb44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFB44u;
        // 0x2cfb48: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfb44) {
            ctx->pc = 0x2CFB54u;
            goto label_2cfb54;
        }
    }
    ctx->pc = 0x2CFB4Cu;
    // 0x2cfb4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFB4Cu;
    {
        const bool branch_taken_0x2cfb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFB4Cu;
        // 0x2cfb50: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfb4c) {
            ctx->pc = 0x2CFB5Cu;
            goto label_2cfb5c;
        }
    }
    ctx->pc = 0x2CFB54u;
label_2cfb54:
    // 0x2cfb54: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x2cfb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x2cfb58: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x2cfb58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_2cfb5c:
    // 0x2cfb5c: 0x2a020019  slti        $v0, $s0, 0x19
    ctx->pc = 0x2cfb5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x2cfb60: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CFB60u;
    {
        const bool branch_taken_0x2cfb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb60) {
            ctx->pc = 0x2CFB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFB60u;
            // 0x2cfb64: 0x24030019  addiu       $v1, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFB74u;
            goto label_2cfb74;
        }
    }
    ctx->pc = 0x2CFB68u;
    // 0x2cfb68: 0x2a0200e7  slti        $v0, $s0, 0xE7
    ctx->pc = 0x2cfb68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)231) ? 1 : 0);
    // 0x2cfb6c: 0x240300e6  addiu       $v1, $zero, 0xE6
    ctx->pc = 0x2cfb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x2cfb70: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x2cfb70u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_2cfb74:
    // 0x2cfb74: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cfb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb78: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFB78u;
    SET_GPR_U32(ctx, 31, 0x2CFB80u);
    ctx->pc = 0x2CFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFB78u;
    // 0x2cfb7c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFB78u, 0x2CFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFB80u;
label_2cfb80:
    // 0x2cfb80: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cfb80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cfb84: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CFB84u;
    {
        const bool branch_taken_0x2cfb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFB84u;
        // 0x2cfb88: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfb84) {
            ctx->pc = 0x2CFBB8u;
            goto label_2cfbb8;
        }
    }
    ctx->pc = 0x2CFB8Cu;
    // 0x2cfb8c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2cfb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2cfb90: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cfb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfb94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cfb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfb98: 0x34a5434c  ori         $a1, $a1, 0x434C
    ctx->pc = 0x2cfb98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17228);
    // 0x2cfb9c: 0xac43434c  sw          $v1, 0x434C($v0)
    ctx->pc = 0x2cfb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17228), GPR_U32(ctx, 3));
    // 0x2cfba0: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x2cfba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2cfba4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cfba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfba8: 0xc0b260a  jal         func_2C9828
    ctx->pc = 0x2CFBA8u;
    SET_GPR_U32(ctx, 31, 0x2CFBB0u);
    ctx->pc = 0x2CFBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFBA8u;
    // 0x2cfbac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9828u, 0x2CFBA8u, 0x2CFBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBB0u;
label_2cfbb0:
    // 0x2cfbb0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CFBB0u;
    {
        const bool branch_taken_0x2cfbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFBB0u;
        // 0x2cfbb4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfbb0) {
            ctx->pc = 0x2CFBE0u;
            goto label_2cfbe0;
        }
    }
    ctx->pc = 0x2CFBB8u;
label_2cfbb8:
    // 0x2cfbb8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2cfbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2cfbbc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cfbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfbc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cfbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cfbc4: 0x34a5434c  ori         $a1, $a1, 0x434C
    ctx->pc = 0x2cfbc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17228);
    // 0x2cfbc8: 0xac43434c  sw          $v1, 0x434C($v0)
    ctx->pc = 0x2cfbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17228), GPR_U32(ctx, 3));
    // 0x2cfbcc: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x2cfbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2cfbd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cfbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfbd4: 0xc0b260a  jal         func_2C9828
    ctx->pc = 0x2CFBD4u;
    SET_GPR_U32(ctx, 31, 0x2CFBDCu);
    ctx->pc = 0x2CFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFBD4u;
    // 0x2cfbd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9828u, 0x2CFBD4u, 0x2CFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBDCu;
label_2cfbdc:
    // 0x2cfbdc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cfbe0:
    // 0x2cfbe0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cfbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cfbe4: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x2cfbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfbe8: 0x8c854340  lw          $a1, 0x4340($a0)
    ctx->pc = 0x2cfbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17216)));
    // 0x2cfbec: 0x14a3000c  bne         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2CFBECu;
    {
        const bool branch_taken_0x2cfbec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CFBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFBECu;
        // 0x2cfbf0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfbec) {
            ctx->pc = 0x2CFC20u;
            goto label_2cfc20;
        }
    }
    ctx->pc = 0x2CFBF4u;
    // 0x2cfbf4: 0x8c824344  lw          $v0, 0x4344($a0)
    ctx->pc = 0x2cfbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17220)));
    // 0x2cfbf8: 0x10450008  beq         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CFBF8u;
    {
        const bool branch_taken_0x2cfbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2CFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFBF8u;
        // 0x2cfbfc: 0x24024b94  addiu       $v0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfbf8) {
            ctx->pc = 0x2CFC1Cu;
            goto label_2cfc1c;
        }
    }
    ctx->pc = 0x2CFC00u;
    // 0x2cfc00: 0x8c844338  lw          $a0, 0x4338($a0)
    ctx->pc = 0x2cfc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17208)));
    // 0x2cfc04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2cfc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cfc08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cfc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cfc0c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cfc0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cfc10: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cfc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cfc14: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CFC14u;
    SET_GPR_U32(ctx, 31, 0x2CFC1Cu);
    ctx->pc = 0x2CFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFC14u;
    // 0x2cfc18: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CFC14u, 0x2CFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFC1Cu;
label_2cfc1c:
    // 0x2cfc1c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cfc20:
    // 0x2cfc20: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cfc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfc24: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x2CFC24u;
    {
        const bool branch_taken_0x2cfc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC24u;
        // 0x2cfc28: 0xac404360  sw          $zero, 0x4360($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc24) {
            ctx->pc = 0x2CFEECu;
            goto label_2cfeec;
        }
    }
    ctx->pc = 0x2CFC2Cu;
label_2cfc2c:
    // 0x2cfc2c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cfc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfc30: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x2cfc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfc34: 0x8ca34340  lw          $v1, 0x4340($a1)
    ctx->pc = 0x2cfc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17216)));
    // 0x2cfc38: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CFC38u;
    {
        const bool branch_taken_0x2cfc38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CFC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC38u;
        // 0x2cfc3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc38) {
            ctx->pc = 0x2CFC44u;
            goto label_2cfc44;
        }
    }
    ctx->pc = 0x2CFC40u;
    // 0x2cfc40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cfc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cfc44:
    // 0x2cfc44: 0xaca2434c  sw          $v0, 0x434C($a1)
    ctx->pc = 0x2cfc44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17228), GPR_U32(ctx, 2));
    // 0x2cfc48: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cfc4c: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x2cfc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfc50: 0x8c834364  lw          $v1, 0x4364($a0)
    ctx->pc = 0x2cfc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17252)));
    // 0x2cfc54: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2CFC54u;
    {
        const bool branch_taken_0x2cfc54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC54u;
        // 0x2cfc58: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc54) {
            ctx->pc = 0x2CFCDCu;
            goto label_2cfcdc;
        }
    }
    ctx->pc = 0x2CFC5Cu;
    // 0x2cfc5c: 0x8c85435c  lw          $a1, 0x435C($a0)
    ctx->pc = 0x2cfc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17244)));
    // 0x2cfc60: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x2cfc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2cfc64: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CFC64u;
    {
        const bool branch_taken_0x2cfc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC64u;
        // 0x2cfc68: 0x52940  sll         $a1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc64) {
            ctx->pc = 0x2CFCDCu;
            goto label_2cfcdc;
        }
    }
    ctx->pc = 0x2CFC6Cu;
    // 0x2cfc6c: 0x8c824338  lw          $v0, 0x4338($a0)
    ctx->pc = 0x2cfc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17208)));
    // 0x2cfc70: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cfc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cfc74: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x2cfc74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cfc78: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x2cfc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cfc7c: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x2cfc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2cfc80: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2cfc80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cfc84: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2cfc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cfc88: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFC88u;
    {
        const bool branch_taken_0x2cfc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfc88) {
            ctx->pc = 0x2CFC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFC88u;
            // 0x2cfc8c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFCA0u;
            goto label_2cfca0;
        }
    }
    ctx->pc = 0x2CFC90u;
    // 0x2cfc90: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cfc90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfc94: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x2cfc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x2cfc98: 0x2a0200fe  slti        $v0, $s0, 0xFE
    ctx->pc = 0x2cfc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x2cfc9c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x2cfc9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_2cfca0:
    // 0x2cfca0: 0x2a62fffd  slti        $v0, $s3, -0x3
    ctx->pc = 0x2cfca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x2cfca4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CFCA4u;
    {
        const bool branch_taken_0x2cfca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFCA4u;
        // 0x2cfca8: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfca4) {
            ctx->pc = 0x2CFCD8u;
            goto label_2cfcd8;
        }
    }
    ctx->pc = 0x2CFCACu;
    // 0x2cfcac: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x2cfcacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cfcb0: 0x8e224350  lw          $v0, 0x4350($s1)
    ctx->pc = 0x2cfcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17232)));
    // 0x2cfcb4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2cfcb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2cfcb8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CFCB8u;
    {
        const bool branch_taken_0x2cfcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfcb8) {
            ctx->pc = 0x2CFCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFCB8u;
            // 0x2cfcbc: 0x2438021  addu        $s0, $s2, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFCE0u;
            goto label_2cfce0;
        }
    }
    ctx->pc = 0x2CFCC0u;
    // 0x2cfcc0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFCC0u;
    SET_GPR_U32(ctx, 31, 0x2CFCC8u);
    ctx->pc = 0x2CFCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFCC0u;
    // 0x2cfcc4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFCC0u, 0x2CFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFCC8u;
label_2cfcc8:
    // 0x2cfcc8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cfcc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cfccc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CFCCCu;
    {
        const bool branch_taken_0x2cfccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFCCCu;
        // 0x2cfcd0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfccc) {
            ctx->pc = 0x2CFCD8u;
            goto label_2cfcd8;
        }
    }
    ctx->pc = 0x2CFCD4u;
    // 0x2cfcd4: 0xae22434c  sw          $v0, 0x434C($s1)
    ctx->pc = 0x2cfcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 2));
label_2cfcd8:
    // 0x2cfcd8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cfcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2cfcdc:
    // 0x2cfcdc: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x2cfcdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_2cfce0:
    // 0x2cfce0: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cfce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cfce4: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x2cfce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2cfce8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CFCE8u;
    {
        const bool branch_taken_0x2cfce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfce8) {
            ctx->pc = 0x2CFD2Cu;
            goto label_2cfd2c;
        }
    }
    ctx->pc = 0x2CFCF0u;
    // 0x2cfcf0: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cfcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cfcf4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2cfcf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2cfcf8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CFCF8u;
    {
        const bool branch_taken_0x2cfcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfcf8) {
            ctx->pc = 0x2CFD2Cu;
            goto label_2cfd2c;
        }
    }
    ctx->pc = 0x2CFD00u;
    // 0x2cfd00: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFD00u;
    SET_GPR_U32(ctx, 31, 0x2CFD08u);
    ctx->pc = 0x2CFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD00u;
    // 0x2cfd04: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFD00u, 0x2CFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD08u;
label_2cfd08:
    // 0x2cfd08: 0x8e04435c  lw          $a0, 0x435C($s0)
    ctx->pc = 0x2cfd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cfd0c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2cfd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2cfd10: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x2cfd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2cfd14: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x2cfd14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cfd18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2cfd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cfd1c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2cfd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cfd20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CFD20u;
    {
        const bool branch_taken_0x2cfd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD20u;
        // 0x2cfd24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd20) {
            ctx->pc = 0x2CFD2Cu;
            goto label_2cfd2c;
        }
    }
    ctx->pc = 0x2CFD28u;
    // 0x2cfd28: 0xae02434c  sw          $v0, 0x434C($s0)
    ctx->pc = 0x2cfd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
label_2cfd2c:
    // 0x2cfd2c: 0x6610028  bgez        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x2CFD2Cu;
    {
        const bool branch_taken_0x2cfd2c = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x2CFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD2Cu;
        // 0x2cfd30: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd2c) {
            ctx->pc = 0x2CFDD0u;
            goto label_2cfdd0;
        }
    }
    ctx->pc = 0x2CFD34u;
    // 0x2cfd34: 0x2a62ffef  slti        $v0, $s3, -0x11
    ctx->pc = 0x2cfd34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967279) ? 1 : 0);
    // 0x2cfd38: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2CFD38u;
    {
        const bool branch_taken_0x2cfd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD38u;
        // 0x2cfd3c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd38) {
            ctx->pc = 0x2CFDD0u;
            goto label_2cfdd0;
        }
    }
    ctx->pc = 0x2CFD40u;
    // 0x2cfd40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2cfd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cfd44: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2cfd44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfd48: 0x8e044350  lw          $a0, 0x4350($s0)
    ctx->pc = 0x2cfd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    // 0x2cfd4c: 0x54830021  bnel        $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2CFD4Cu;
    {
        const bool branch_taken_0x2cfd4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cfd4c) {
            ctx->pc = 0x2CFD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFD4Cu;
            // 0x2cfd50: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFDD4u;
            goto label_2cfdd4;
        }
    }
    ctx->pc = 0x2CFD54u;
    // 0x2cfd54: 0x8e024354  lw          $v0, 0x4354($s0)
    ctx->pc = 0x2cfd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17236)));
    // 0x2cfd58: 0x2842012c  slti        $v0, $v0, 0x12C
    ctx->pc = 0x2cfd58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x2cfd5c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CFD5Cu;
    {
        const bool branch_taken_0x2cfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD5Cu;
        // 0x2cfd60: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd5c) {
            ctx->pc = 0x2CFDD0u;
            goto label_2cfdd0;
        }
    }
    ctx->pc = 0x2CFD64u;
    // 0x2cfd64: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cfd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cfd68: 0x2842ffef  slti        $v0, $v0, -0x11
    ctx->pc = 0x2cfd68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967279) ? 1 : 0);
    // 0x2cfd6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CFD6Cu;
    {
        const bool branch_taken_0x2cfd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD6Cu;
        // 0x2cfd70: 0x2a62fffd  slti        $v0, $s3, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd6c) {
            ctx->pc = 0x2CFDA8u;
            goto label_2cfda8;
        }
    }
    ctx->pc = 0x2CFD74u;
    // 0x2cfd74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFD74u;
    {
        const bool branch_taken_0x2cfd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD74u;
        // 0x2cfd78: 0x2a62fff9  slti        $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967289) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd74) {
            ctx->pc = 0x2CFD8Cu;
            goto label_2cfd8c;
        }
    }
    ctx->pc = 0x2CFD7Cu;
    // 0x2cfd7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFD7Cu;
    {
        const bool branch_taken_0x2cfd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD7Cu;
        // 0x2cfd80: 0x2a62fff6  slti        $v0, $s3, -0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967286) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd7c) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD84u;
    // 0x2cfd84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CFD84u;
    {
        const bool branch_taken_0x2cfd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD84u;
        // 0x2cfd88: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd84) {
            ctx->pc = 0x2CFD98u;
            goto label_2cfd98;
        }
    }
    ctx->pc = 0x2CFD8Cu;
label_2cfd8c:
    // 0x2cfd8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2CFD8Cu;
    {
        const bool branch_taken_0x2cfd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD8Cu;
        // 0x2cfd90: 0xae04434c  sw          $a0, 0x434C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd8c) {
            ctx->pc = 0x2CFDCCu;
            goto label_2cfdcc;
        }
    }
    ctx->pc = 0x2CFD94u;
label_2cfd94:
    // 0x2cfd94: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cfd98:
    // 0x2cfd98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cfd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfd9c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2cfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfda0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CFDA0u;
    {
        const bool branch_taken_0x2cfda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFDA0u;
        // 0x2cfda4: 0xac43434c  sw          $v1, 0x434C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfda0) {
            ctx->pc = 0x2CFDCCu;
            goto label_2cfdcc;
        }
    }
    ctx->pc = 0x2CFDA8u;
label_2cfda8:
    // 0x2cfda8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFDA8u;
    SET_GPR_U32(ctx, 31, 0x2CFDB0u);
    ctx->pc = 0x2CFDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFDA8u;
    // 0x2cfdac: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFDA8u, 0x2CFDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFDB0u;
label_2cfdb0:
    // 0x2cfdb0: 0x8e03435c  lw          $v1, 0x435C($s0)
    ctx->pc = 0x2cfdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cfdb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cfdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cfdb8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2cfdb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cfdbc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CFDBCu;
    {
        const bool branch_taken_0x2cfdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFDBCu;
        // 0x2cfdc0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfdbc) {
            ctx->pc = 0x2CFDD0u;
            goto label_2cfdd0;
        }
    }
    ctx->pc = 0x2CFDC4u;
    // 0x2cfdc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cfdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfdc8: 0xae02434c  sw          $v0, 0x434C($s0)
    ctx->pc = 0x2cfdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
label_2cfdcc:
    // 0x2cfdcc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cfdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cfdd0:
    // 0x2cfdd0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cfdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cfdd4:
    // 0x2cfdd4: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x2cfdd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2cfdd8: 0x8e23434c  lw          $v1, 0x434C($s1)
    ctx->pc = 0x2cfdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cfddc: 0x54640008  bnel        $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CFDDCu;
    {
        const bool branch_taken_0x2cfddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2cfddc) {
            ctx->pc = 0x2CFDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFDDCu;
            // 0x2cfde0: 0x8e224358  lw          $v0, 0x4358($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFE00u;
            goto label_2cfe00;
        }
    }
    ctx->pc = 0x2CFDE4u;
    // 0x2cfde4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFDE4u;
    SET_GPR_U32(ctx, 31, 0x2CFDECu);
    ctx->pc = 0x2CFDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFDE4u;
    // 0x2cfde8: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFDE4u, 0x2CFDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFDECu;
label_2cfdec:
    // 0x2cfdec: 0x8e23435c  lw          $v1, 0x435C($s1)
    ctx->pc = 0x2cfdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17244)));
    // 0x2cfdf0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2cfdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cfdf4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2cfdf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cfdf8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2CFDF8u;
    {
        const bool branch_taken_0x2cfdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFDF8u;
        // 0x2cfdfc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfdf8) {
            ctx->pc = 0x2CFE80u;
            goto label_2cfe80;
        }
    }
    ctx->pc = 0x2CFE00u;
label_2cfe00:
    // 0x2cfe00: 0x2842fff6  slti        $v0, $v0, -0xA
    ctx->pc = 0x2cfe00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x2cfe04: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2CFE04u;
    {
        const bool branch_taken_0x2cfe04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE04u;
        // 0x2cfe08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe04) {
            ctx->pc = 0x2CFE8Cu;
            goto label_2cfe8c;
        }
    }
    ctx->pc = 0x2CFE0Cu;
    // 0x2cfe0c: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cfe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cfe10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cfe10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe14: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2cfe14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cfe18: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x2cfe18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2cfe1c: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CFE1Cu;
    SET_GPR_U32(ctx, 31, 0x2CFE24u);
    ctx->pc = 0x2CFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE1Cu;
    // 0x2cfe20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CFE1Cu, 0x2CFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE24u;
label_2cfe24:
    // 0x2cfe24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cfe24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe28: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2cfe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cfe2c: 0x2842ffe5  slti        $v0, $v0, -0x1B
    ctx->pc = 0x2cfe2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967269) ? 1 : 0);
    // 0x2cfe30: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CFE30u;
    {
        const bool branch_taken_0x2cfe30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE30u;
        // 0x2cfe34: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe30) {
            ctx->pc = 0x2CFE88u;
            goto label_2cfe88;
        }
    }
    ctx->pc = 0x2CFE38u;
    // 0x2cfe38: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFE38u;
    SET_GPR_U32(ctx, 31, 0x2CFE40u);
    ctx->pc = 0x2CFE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE38u;
    // 0x2cfe3c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFE38u, 0x2CFE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE40u;
label_2cfe40:
    // 0x2cfe40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cfe40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cfe44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe48: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CFE48u;
    SET_GPR_U32(ctx, 31, 0x2CFE50u);
    ctx->pc = 0x2CFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE48u;
    // 0x2cfe4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CFE48u, 0x2CFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE50u;
label_2cfe50:
    // 0x2cfe50: 0x8e234358  lw          $v1, 0x4358($s1)
    ctx->pc = 0x2cfe50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cfe54: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x2cfe54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2cfe58: 0x24630016  addiu       $v1, $v1, 0x16
    ctx->pc = 0x2cfe58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22));
    // 0x2cfe5c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2cfe5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cfe60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2cfe60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cfe64: 0x244200e6  addiu       $v0, $v0, 0xE6
    ctx->pc = 0x2cfe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 230));
    // 0x2cfe68: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2cfe68u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cfe6c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFE6Cu;
    {
        const bool branch_taken_0x2cfe6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE6Cu;
        // 0x2cfe70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe6c) {
            ctx->pc = 0x2CFE88u;
            goto label_2cfe88;
        }
    }
    ctx->pc = 0x2CFE74u;
    // 0x2cfe74: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFE74u;
    SET_GPR_U32(ctx, 31, 0x2CFE7Cu);
    ctx->pc = 0x2CFE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE74u;
    // 0x2cfe78: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFE74u, 0x2CFE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE7Cu;
label_2cfe7c:
    // 0x2cfe7c: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cfe7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
label_2cfe80:
    // 0x2cfe80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CFE80u;
    {
        const bool branch_taken_0x2cfe80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE80u;
        // 0x2cfe84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe80) {
            ctx->pc = 0x2CFE8Cu;
            goto label_2cfe8c;
        }
    }
    ctx->pc = 0x2CFE88u;
label_2cfe88:
    // 0x2cfe88: 0xae22434c  sw          $v0, 0x434C($s1)
    ctx->pc = 0x2cfe88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 2));
label_2cfe8c:
    // 0x2cfe8c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2cfe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2cfe90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cfe90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe94: 0x34a5434c  ori         $a1, $a1, 0x434C
    ctx->pc = 0x2cfe94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17228);
    // 0x2cfe98: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2cfe98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cfe9c: 0xc0b260a  jal         func_2C9828
    ctx->pc = 0x2CFE9Cu;
    SET_GPR_U32(ctx, 31, 0x2CFEA4u);
    ctx->pc = 0x2CFEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE9Cu;
    // 0x2cfea0: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9828u, 0x2CFE9Cu, 0x2CFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFEA4u;
label_2cfea4:
    // 0x2cfea4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cfea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cfea8: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x2cfea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cfeac: 0x8c82434c  lw          $v0, 0x434C($a0)
    ctx->pc = 0x2cfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17228)));
    // 0x2cfeb0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2cfeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2cfeb4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cfeb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cfeb8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CFEB8u;
    {
        const bool branch_taken_0x2cfeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFEB8u;
        // 0x2cfebc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfeb8) {
            ctx->pc = 0x2CFEECu;
            goto label_2cfeec;
        }
    }
    ctx->pc = 0x2CFEC0u;
    // 0x2cfec0: 0x8c834344  lw          $v1, 0x4344($a0)
    ctx->pc = 0x2cfec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17220)));
    // 0x2cfec4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CFEC4u;
    {
        const bool branch_taken_0x2cfec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFEC4u;
        // 0x2cfec8: 0xac804360  sw          $zero, 0x4360($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 17248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfec4) {
            ctx->pc = 0x2CFEECu;
            goto label_2cfeec;
        }
    }
    ctx->pc = 0x2CFECCu;
    // 0x2cfecc: 0x8c844338  lw          $a0, 0x4338($a0)
    ctx->pc = 0x2cfeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17208)));
    // 0x2cfed0: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cfed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cfed4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2cfed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cfed8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cfed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cfedc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cfedcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cfee0: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cfee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cfee4: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CFEE4u;
    SET_GPR_U32(ctx, 31, 0x2CFEECu);
    ctx->pc = 0x2CFEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFEE4u;
    // 0x2cfee8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CFEE4u, 0x2CFEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFEECu;
label_2cfeec:
    // 0x2cfeec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2cfeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2cfef0:
    // 0x2cfef0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2cfef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cfef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cfef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cfef8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2cfef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cfefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cfefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cff00: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFF00u;
        // 0x2cff04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFF08u;
}
