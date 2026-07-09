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

// Function: FUN_00261930
// Address: 0x261930 - 0x261a48
void FUN_00261930_0x261930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00261930_0x261930");
#endif

    switch (ctx->pc) {
        case 0x2619ccu: goto label_2619cc;
        case 0x261a08u: goto label_261a08;
        default: break;
    }

    ctx->pc = 0x261930u;

    // 0x261930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x261930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x261934: 0x9783eb9a  lhu         $v1, -0x1466($gp)
    ctx->pc = 0x261934u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962074)));
    // 0x261938: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x261938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26193c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26193cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x261940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261944: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x261944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x261948: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x261948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26194c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x261950: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x261950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x261954: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x261958: 0x1471000c  bne         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x261958u;
    {
        const bool branch_taken_0x261958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x26195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261958u;
        // 0x26195c: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261958) {
            ctx->pc = 0x26198Cu;
            goto label_26198c;
        }
    }
    ctx->pc = 0x261960u;
    // 0x261960: 0x9783eb98  lhu         $v1, -0x1468($gp)
    ctx->pc = 0x261960u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962072)));
    // 0x261964: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x261964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x261968: 0x24429550  addiu       $v0, $v0, -0x6AB0
    ctx->pc = 0x261968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939984));
    // 0x26196c: 0x8f84eba0  lw          $a0, -0x1460($gp)
    ctx->pc = 0x26196cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x261970: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261974: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x261974u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x261978: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26197c: 0xaf84eba4  sw          $a0, -0x145C($gp)
    ctx->pc = 0x26197cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 4));
    // 0x261980: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x261980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x261984: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x261984u;
    {
        const bool branch_taken_0x261984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261984u;
        // 0x261988: 0xaf82eba8  sw          $v0, -0x1458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261984) {
            ctx->pc = 0x261A10u;
            goto label_261a10;
        }
    }
    ctx->pc = 0x26198Cu;
label_26198c:
    // 0x26198c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261990: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261990u;
    {
        const bool branch_taken_0x261990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x261994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261990u;
        // 0x261994: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261990) {
            ctx->pc = 0x2619A8u;
            goto label_2619a8;
        }
    }
    ctx->pc = 0x261998u;
    // 0x261998: 0xaf83eba4  sw          $v1, -0x145C($gp)
    ctx->pc = 0x261998u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 3));
    // 0x26199c: 0xaf82eba8  sw          $v0, -0x1458($gp)
    ctx->pc = 0x26199cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 2));
    // 0x2619a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2619A0u;
    {
        const bool branch_taken_0x2619a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2619A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619A0u;
        // 0x2619a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2619a0) {
            ctx->pc = 0x261A10u;
            goto label_261a10;
        }
    }
    ctx->pc = 0x2619A8u;
label_2619a8:
    // 0x2619a8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2619A8u;
    {
        const bool branch_taken_0x2619a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2619ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619A8u;
        // 0x2619ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2619a8) {
            ctx->pc = 0x2619ECu;
            goto label_2619ec;
        }
    }
    ctx->pc = 0x2619B0u;
    // 0x2619b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2619b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2619b4: 0x9788eb9c  lhu         $t0, -0x1464($gp)
    ctx->pc = 0x2619b4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x2619b8: 0x24a58be0  addiu       $a1, $a1, -0x7420
    ctx->pc = 0x2619b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937568));
    // 0x2619bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2619bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2619c0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2619c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2619c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2619C4u;
    SET_GPR_U32(ctx, 31, 0x2619CCu);
    ctx->pc = 0x2619C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619C4u;
    // 0x2619c8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2619C4u, 0x2619CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619CCu;
label_2619cc:
    // 0x2619cc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2619ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2619d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2619D0u;
    {
        const bool branch_taken_0x2619d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2619D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619D0u;
        // 0x2619d4: 0xaf80eba8  sw          $zero, -0x1458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2619d0) {
            ctx->pc = 0x2619E0u;
            goto label_2619e0;
        }
    }
    ctx->pc = 0x2619D8u;
    // 0x2619d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2619d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2619dc: 0xaf82eba8  sw          $v0, -0x1458($gp)
    ctx->pc = 0x2619dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 2));
label_2619e0:
    // 0x2619e0: 0xaf91eba4  sw          $s1, -0x145C($gp)
    ctx->pc = 0x2619e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 17));
    // 0x2619e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2619E4u;
    {
        const bool branch_taken_0x2619e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2619E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619E4u;
        // 0x2619e8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2619e4) {
            ctx->pc = 0x261A10u;
            goto label_261a10;
        }
    }
    ctx->pc = 0x2619ECu;
label_2619ec:
    // 0x2619ec: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2619ECu;
    {
        const bool branch_taken_0x2619ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2619ec) {
            ctx->pc = 0x2619F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2619ECu;
            // 0x2619f0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261A14u;
            goto label_261a14;
        }
    }
    ctx->pc = 0x2619F4u;
    // 0x2619f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2619f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2619f8: 0xaf91eba8  sw          $s1, -0x1458($gp)
    ctx->pc = 0x2619f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 17));
    // 0x2619fc: 0x8c4452a0  lw          $a0, 0x52A0($v0)
    ctx->pc = 0x2619fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8852A0u));
    // 0x261a00: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x261A00u;
    SET_GPR_U32(ctx, 31, 0x261A08u);
    ctx->pc = 0x261A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A00u;
    // 0x261a04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x261A00u, 0x261A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A08u;
label_261a08:
    // 0x261a08: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x261a08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261a0c: 0xaf83eba4  sw          $v1, -0x145C($gp)
    ctx->pc = 0x261a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 3));
label_261a10:
    // 0x261a10: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x261a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_261a14:
    // 0x261a14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x261a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261a18: 0x8f82eba8  lw          $v0, -0x1458($gp)
    ctx->pc = 0x261a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962088)));
    // 0x261a1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x261a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261a20: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x261a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x261a24: 0x8f83eba4  lw          $v1, -0x145C($gp)
    ctx->pc = 0x261a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962084)));
    // 0x261a28: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x261a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x261a2c: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x261a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x261a30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x261a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x261a34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x261a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x261a38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x261a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261a3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x261a3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261a40: 0x3e00008  jr          $ra
    ctx->pc = 0x261A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A40u;
        // 0x261a44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261A48u;
}
