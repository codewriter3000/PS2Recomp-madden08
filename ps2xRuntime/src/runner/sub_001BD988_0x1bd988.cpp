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

// Function: sub_001BD988
// Address: 0x1bd988 - 0x1bdc58
void sub_001BD988_0x1bd988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD988_0x1bd988");
#endif

    switch (ctx->pc) {
        case 0x1bda00u: goto label_1bda00;
        default: break;
    }

    ctx->pc = 0x1bd988u;

    // 0x1bd988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bd988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bd98c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1bd98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bd990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bd990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bd994: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bd994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bd998: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd9a0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1bd9a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd9a4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BD9A4u;
    {
        const bool branch_taken_0x1bd9a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9A4u;
        // 0x1bd9a8: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9a4) {
            ctx->pc = 0x1BD9D8u;
            goto label_1bd9d8;
        }
    }
    ctx->pc = 0x1BD9ACu;
    // 0x1bd9ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD9ACu;
    {
        const bool branch_taken_0x1bd9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9ACu;
        // 0x1bd9b0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9ac) {
            ctx->pc = 0x1BD9C4u;
            goto label_1bd9c4;
        }
    }
    ctx->pc = 0x1BD9B4u;
    // 0x1bd9b4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BD9B4u;
    {
        const bool branch_taken_0x1bd9b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9B4u;
        // 0x1bd9b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9b4) {
            ctx->pc = 0x1BD9DCu;
            goto label_1bd9dc;
        }
    }
    ctx->pc = 0x1BD9BCu;
    // 0x1bd9bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1BD9BCu;
    {
        const bool branch_taken_0x1bd9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9BCu;
        // 0x1bd9c0: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9bc) {
            ctx->pc = 0x1BD9E4u;
            goto label_1bd9e4;
        }
    }
    ctx->pc = 0x1BD9C4u;
label_1bd9c4:
    // 0x1bd9c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bd9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bd9c8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD9C8u;
    {
        const bool branch_taken_0x1bd9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9C8u;
        // 0x1bd9cc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9c8) {
            ctx->pc = 0x1BD9DCu;
            goto label_1bd9dc;
        }
    }
    ctx->pc = 0x1BD9D0u;
    // 0x1bd9d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD9D0u;
    {
        const bool branch_taken_0x1bd9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9D0u;
        // 0x1bd9d4: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9d0) {
            ctx->pc = 0x1BD9E4u;
            goto label_1bd9e4;
        }
    }
    ctx->pc = 0x1BD9D8u;
label_1bd9d8:
    // 0x1bd9d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1bd9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1bd9dc:
    // 0x1bd9dc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1bd9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bd9e0: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x1bd9e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_1bd9e4:
    // 0x1bd9e4: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x1bd9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd9e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1bd9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1bd9ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bd9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd9f0: 0x910018  mult        $zero, $a0, $s1
    ctx->pc = 0x1bd9f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1bd9f4: 0x2012  mflo        $a0
    ctx->pc = 0x1bd9f4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1bd9f8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BD9F8u;
    SET_GPR_U32(ctx, 31, 0x1BDA00u);
    ctx->pc = 0x1BD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD9F8u;
    // 0x1bd9fc: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BD9F8u, 0x1BDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA00u;
label_1bda00:
    // 0x1bda00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bda00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bda04: 0x960d0004  lhu         $t5, 0x4($s0)
    ctx->pc = 0x1bda04u;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bda08: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1bda08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bda0c: 0x11a7001d  beq         $t5, $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BDA0Cu;
    {
        const bool branch_taken_0x1bda0c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x1BDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA0Cu;
        // 0x1bda10: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda0c) {
            ctx->pc = 0x1BDA84u;
            goto label_1bda84;
        }
    }
    ctx->pc = 0x1BDA14u;
    // 0x1bda14: 0x29a20009  slti        $v0, $t5, 0x9
    ctx->pc = 0x1bda14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1bda18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDA18u;
    {
        const bool branch_taken_0x1bda18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA18u;
        // 0x1bda1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda18) {
            ctx->pc = 0x1BDA30u;
            goto label_1bda30;
        }
    }
    ctx->pc = 0x1BDA20u;
    // 0x1bda20: 0x11a20008  beq         $t5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BDA20u;
    {
        const bool branch_taken_0x1bda20 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BDA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA20u;
        // 0x1bda24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda20) {
            ctx->pc = 0x1BDA44u;
            goto label_1bda44;
        }
    }
    ctx->pc = 0x1BDA28u;
    // 0x1bda28: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1BDA28u;
    {
        const bool branch_taken_0x1bda28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA28u;
        // 0x1bda2c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda28) {
            ctx->pc = 0x1BDC48u;
            goto label_1bdc48;
        }
    }
    ctx->pc = 0x1BDA30u;
label_1bda30:
    // 0x1bda30: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bda30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bda34: 0x11a20037  beq         $t5, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1BDA34u;
    {
        const bool branch_taken_0x1bda34 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BDA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA34u;
        // 0x1bda38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda34) {
            ctx->pc = 0x1BDB14u;
            goto label_1bdb14;
        }
    }
    ctx->pc = 0x1BDA3Cu;
    // 0x1bda3c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x1BDA3Cu;
    {
        const bool branch_taken_0x1bda3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA3Cu;
        // 0x1bda40: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda3c) {
            ctx->pc = 0x1BDC48u;
            goto label_1bdc48;
        }
    }
    ctx->pc = 0x1BDA44u;
label_1bda44:
    // 0x1bda44: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1bda44u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bda48: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1bda48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bda4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bda4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bda50: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1bda50u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bda54: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bda54u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bda58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bda58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bda5c: 0xad850008  sw          $a1, 0x8($t4)
    ctx->pc = 0x1bda5cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 5));
    // 0x1bda60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bda60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bda64: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bda64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bda68: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x1bda68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bda6c: 0xa5830000  sh          $v1, 0x0($t4)
    ctx->pc = 0x1bda6cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bda70: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bda70u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bda74: 0xad850008  sw          $a1, 0x8($t4)
    ctx->pc = 0x1bda74u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 5));
    // 0x1bda78: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bda78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bda7c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1BDA7Cu;
    {
        const bool branch_taken_0x1bda7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA7Cu;
        // 0x1bda80: 0xad840008  sw          $a0, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda7c) {
            ctx->pc = 0x1BDC38u;
            goto label_1bdc38;
        }
    }
    ctx->pc = 0x1BDA84u;
label_1bda84:
    // 0x1bda84: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1bda84u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bda88: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1bda88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bda8c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1bda8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bda90: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bda90u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bda94: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1bda94u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bda98: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1bda98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bda9c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bda9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdaa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bdaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bdaa4: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdaa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdaa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bdaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdaac: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bdaacu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdab0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bdab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bdab4: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdab4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdab8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bdab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bdabc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdabcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdac0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1bdac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bdac4: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdac8: 0x2407007d  addiu       $a3, $zero, 0x7D
    ctx->pc = 0x1bdac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bdacc: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1bdaccu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bdad0: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bdad0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bdad4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdad4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdad8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdad8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdadc: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bdadcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdae0: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdae0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdae4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdae4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdae8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdae8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdaec: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdaecu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdaf0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdaf0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdaf4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdaf8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdaf8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdafc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdafcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdb00: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdb00u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdb04: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdb04u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdb08: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdb08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdb0c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1BDB0Cu;
    {
        const bool branch_taken_0x1bdb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB0Cu;
        // 0x1bdb10: 0xad870008  sw          $a3, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb0c) {
            ctx->pc = 0x1BDC38u;
            goto label_1bdc38;
        }
    }
    ctx->pc = 0x1BDB14u;
label_1bdb14:
    // 0x1bdb14: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1bdb14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdb18: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1bdb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bdb1c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1bdb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bdb20: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdb20u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdb24: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1bdb24u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bdb28: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1bdb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bdb2c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdb30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bdb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bdb34: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdb34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdb38: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1bdb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bdb3c: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bdb3cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdb40: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1bdb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bdb44: 0xa5870002  sh          $a3, 0x2($t4)
    ctx->pc = 0x1bdb44u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bdb48: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bdb48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdb4c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdb50: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1bdb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bdb54: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdb54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdb58: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1bdb58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bdb5c: 0xa5820000  sh          $v0, 0x0($t4)
    ctx->pc = 0x1bdb5cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdb60: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x1bdb60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bdb64: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bdb64u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bdb68: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1bdb68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bdb6c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdb70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1bdb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bdb74: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdb74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdb78: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x1bdb78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bdb7c: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1bdb7cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bdb80: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1bdb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bdb84: 0xa5910002  sh          $s1, 0x2($t4)
    ctx->pc = 0x1bdb84u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x1bdb88: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x1bdb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bdb8c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdb90: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdb90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdb94: 0xa5880000  sh          $t0, 0x0($t4)
    ctx->pc = 0x1bdb94u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1bdb98: 0xa5840002  sh          $a0, 0x2($t4)
    ctx->pc = 0x1bdb98u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdb9c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdba0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdba0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdba4: 0xa5890000  sh          $t1, 0x0($t4)
    ctx->pc = 0x1bdba4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1bdba8: 0xa5870002  sh          $a3, 0x2($t4)
    ctx->pc = 0x1bdba8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bdbac: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbacu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdbb0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdbb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdbb4: 0xa58a0000  sh          $t2, 0x0($t4)
    ctx->pc = 0x1bdbb4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x1bdbb8: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdbb8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdbbc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdbc0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdbc0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdbc4: 0xa58b0000  sh          $t3, 0x0($t4)
    ctx->pc = 0x1bdbc4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x1bdbc8: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bdbc8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bdbcc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbccu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdbd0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdbd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdbd4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbd8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdbd8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbdc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdbe0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdbe0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdbe4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdbe4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbe8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdbe8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbec: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdbf0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdbf0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdbf4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdbf4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbf8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdbf8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdbfc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdc00: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdc00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdc04: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdc04u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc08: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdc08u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc0c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdc10: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdc10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdc14: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdc14u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc18: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdc18u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc1c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdc20: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdc20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdc24: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdc24u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdc28: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdc28u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc2c: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdc2cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc30: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdc30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdc34: 0xad860008  sw          $a2, 0x8($t4)
    ctx->pc = 0x1bdc34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 6));
label_1bdc38:
    // 0x1bdc38: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdc38u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc3c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdc3cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdc40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bdc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdc44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bdc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdc48:
    // 0x1bdc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bdc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC4Cu;
        // 0x1bdc50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDC54u;
    // 0x1bdc54: 0x0  nop
    ctx->pc = 0x1bdc54u;
    // NOP
}
