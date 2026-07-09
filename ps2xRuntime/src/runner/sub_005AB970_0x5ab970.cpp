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

// Function: sub_005AB970
// Address: 0x5ab970 - 0x5aba50
void sub_005AB970_0x5ab970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB970_0x5ab970");
#endif

    switch (ctx->pc) {
        case 0x5aba28u: goto label_5aba28;
        case 0x5aba38u: goto label_5aba38;
        default: break;
    }

    ctx->pc = 0x5ab970u;

    // 0x5ab970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ab970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ab974: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x5ab974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab978: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5ab978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ab97c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ab97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ab980: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x5ab980u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab984: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x5ab984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ab988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ab98c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5ab98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab990: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5ab990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab994: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x5ab994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ab998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ab998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab99c: 0x1522000d  bne         $t1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5AB99Cu;
    {
        const bool branch_taken_0x5ab99c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB99Cu;
        // 0x5ab9a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab99c) {
            ctx->pc = 0x5AB9D4u;
            goto label_5ab9d4;
        }
    }
    ctx->pc = 0x5AB9A4u;
    // 0x5ab9a4: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5ab9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5ab9a8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5ab9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5ab9ac: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x5ab9acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab9b0: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x5ab9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x5ab9b4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5ab9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5ab9b8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x5ab9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5ab9bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab9c0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x5ab9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5ab9c4: 0x90820084  lbu         $v0, 0x84($a0)
    ctx->pc = 0x5ab9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x5ab9c8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x5ab9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5ab9cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5AB9CCu;
    {
        const bool branch_taken_0x5ab9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB9CCu;
        // 0x5ab9d0: 0x8ca5005c  lw          $a1, 0x5C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab9cc) {
            ctx->pc = 0x5ABA0Cu;
            goto label_5aba0c;
        }
    }
    ctx->pc = 0x5AB9D4u;
label_5ab9d4:
    // 0x5ab9d4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5ab9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ab9d8: 0x1522000f  bne         $t1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5AB9D8u;
    {
        const bool branch_taken_0x5ab9d8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB9D8u;
        // 0x5ab9dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab9d8) {
            ctx->pc = 0x5ABA18u;
            goto label_5aba18;
        }
    }
    ctx->pc = 0x5AB9E0u;
    // 0x5ab9e0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5ab9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5ab9e4: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5ab9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5ab9e8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5ab9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab9ec: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x5ab9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x5ab9f0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5ab9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5ab9f4: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x5ab9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5ab9f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab9fc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x5ab9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5aba00: 0x90820089  lbu         $v0, 0x89($a0)
    ctx->pc = 0x5aba00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 137)));
    // 0x5aba04: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x5aba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5aba08: 0x8ca50070  lw          $a1, 0x70($a1)
    ctx->pc = 0x5aba08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
label_5aba0c:
    // 0x5aba0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5aba0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5aba10: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5aba10u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5aba14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5aba14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5aba18:
    // 0x5aba18: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABA18u;
    {
        const bool branch_taken_0x5aba18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ABA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABA18u;
        // 0x5aba1c: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aba18) {
            ctx->pc = 0x5ABA30u;
            goto label_5aba30;
        }
    }
    ctx->pc = 0x5ABA20u;
    // 0x5aba20: 0xc1bcd6e  jal         func_6F35B8
    ctx->pc = 0x5ABA20u;
    SET_GPR_U32(ctx, 31, 0x5ABA28u);
    ctx->pc = 0x5ABA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABA20u;
    // 0x5aba24: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F35B8u, 0x5ABA20u, 0x5ABA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABA28u;
label_5aba28:
    // 0x5aba28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5ABA28u;
    {
        const bool branch_taken_0x5aba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABA28u;
        // 0x5aba2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aba28) {
            ctx->pc = 0x5ABA3Cu;
            goto label_5aba3c;
        }
    }
    ctx->pc = 0x5ABA30u;
label_5aba30:
    // 0x5aba30: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x5ABA30u;
    SET_GPR_U32(ctx, 31, 0x5ABA38u);
    ctx->pc = 0x5ABA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABA30u;
    // 0x5aba34: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x5ABA30u, 0x5ABA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABA38u;
label_5aba38:
    // 0x5aba38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5aba38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aba3c:
    // 0x5aba3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aba3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aba40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5aba40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aba44: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABA44u;
        // 0x5aba48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABA4Cu;
    // 0x5aba4c: 0x0  nop
    ctx->pc = 0x5aba4cu;
    // NOP
}
