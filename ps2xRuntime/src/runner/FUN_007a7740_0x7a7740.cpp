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

// Function: FUN_007a7740
// Address: 0x7a7740 - 0x7a78b0
void FUN_007a7740_0x7a7740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7740_0x7a7740");
#endif

    switch (ctx->pc) {
        case 0x7a778cu: goto label_7a778c;
        case 0x7a77e0u: goto label_7a77e0;
        case 0x7a780cu: goto label_7a780c;
        case 0x7a7818u: goto label_7a7818;
        default: break;
    }

    ctx->pc = 0x7a7740u;

    // 0x7a7740: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7a7740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7a7744: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7a7744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7a7748: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7a7748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7a774c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x7a774cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a7750: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7a7750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7a7754: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7a7754u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7758: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7a7758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7a775c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7a775cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7760: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7a7760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7a7764: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7a7764u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7768: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7a7768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7a776c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7a776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7770: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7a7770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7a7774: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7a7774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7778: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7a7778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7a777c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7a777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7a7780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a7780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a7784: 0xc1eae44  jal         func_7AB910
    ctx->pc = 0x7A7784u;
    SET_GPR_U32(ctx, 31, 0x7A778Cu);
    ctx->pc = 0x7A7788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7784u;
    // 0x7a7788: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB910u, 0x7A7784u, 0x7A778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A778Cu;
label_7a778c:
    // 0x7a778c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a778cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7790: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x7A7790u;
    {
        const bool branch_taken_0x7a7790 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7790u;
        // 0x7a7794: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7790) {
            ctx->pc = 0x7A77C8u;
            goto label_7a77c8;
        }
    }
    ctx->pc = 0x7A7798u;
    // 0x7a7798: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7a7798u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a779c: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A779Cu;
    {
        const bool branch_taken_0x7a779c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7A77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A779Cu;
        // 0x7a77a0: 0x96430000  lhu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a779c) {
            ctx->pc = 0x7A77C4u;
            goto label_7a77c4;
        }
    }
    ctx->pc = 0x7A77A4u;
    // 0x7a77a4: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x7a77a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7a77a8: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A77A8u;
    {
        const bool branch_taken_0x7a77a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7A77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A77A8u;
        // 0x7a77ac: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a77a8) {
            ctx->pc = 0x7A77C8u;
            goto label_7a77c8;
        }
    }
    ctx->pc = 0x7A77B0u;
    // 0x7a77b0: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x7a77b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a77b4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7a77b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a77b8: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x7a77b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7a77bc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7A77BCu;
    {
        const bool branch_taken_0x7a77bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A77BCu;
        // 0x7a77c0: 0xa6820002  sh          $v0, 0x2($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a77bc) {
            ctx->pc = 0x7A787Cu;
            goto label_7a787c;
        }
    }
    ctx->pc = 0x7A77C4u;
label_7a77c4:
    // 0x7a77c4: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
label_7a77c8:
    // 0x7a77c8: 0x18400021  blez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7A77C8u;
    {
        const bool branch_taken_0x7a77c8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A77C8u;
        // 0x7a77cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a77c8) {
            ctx->pc = 0x7A7850u;
            goto label_7a7850;
        }
    }
    ctx->pc = 0x7A77D0u;
    // 0x7a77d0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7a77d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7a77d4: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x7a77d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a77d8: 0x548821  addu        $s1, $v0, $s4
    ctx->pc = 0x7a77d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a77dc: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a77dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a77e0:
    // 0x7a77e0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x7a77e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7a77e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a77e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a77e8: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x7a77e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a77ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a77ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a77f0: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A77F0u;
    {
        const bool branch_taken_0x7a77f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A77F0u;
        // 0x7a77f4: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a77f0) {
            ctx->pc = 0x7A7840u;
            goto label_7a7840;
        }
    }
    ctx->pc = 0x7A77F8u;
    // 0x7a77f8: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7a77f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7a77fc: 0x14550010  bne         $v0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A77FCu;
    {
        const bool branch_taken_0x7a77fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x7A7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A77FCu;
        // 0x7a7800: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a77fc) {
            ctx->pc = 0x7A7840u;
            goto label_7a7840;
        }
    }
    ctx->pc = 0x7A7804u;
    // 0x7a7804: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7804u;
    SET_GPR_U32(ctx, 31, 0x7A780Cu);
    ctx->pc = 0x7A7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7804u;
    // 0x7a7808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7804u, 0x7A780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A780Cu;
label_7a780c:
    // 0x7a780c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a780cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7810: 0xc1e9900  jal         func_7A6400
    ctx->pc = 0x7A7810u;
    SET_GPR_U32(ctx, 31, 0x7A7818u);
    ctx->pc = 0x7A7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7810u;
    // 0x7a7814: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6400u, 0x7A7810u, 0x7A7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7818u;
label_7a7818:
    // 0x7a7818: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a7818u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a781c: 0x107e0007  beq         $v1, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A781Cu;
    {
        const bool branch_taken_0x7a781c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x7A7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A781Cu;
        // 0x7a7820: 0x277102b  sltu        $v0, $s3, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a781c) {
            ctx->pc = 0x7A783Cu;
            goto label_7a783c;
        }
    }
    ctx->pc = 0x7A7824u;
    // 0x7a7824: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A7824u;
    {
        const bool branch_taken_0x7a7824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7824u;
        // 0x7a7828: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7824) {
            ctx->pc = 0x7A7840u;
            goto label_7a7840;
        }
    }
    ctx->pc = 0x7A782Cu;
    // 0x7a782c: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x7a782cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a7830: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a7830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a7834: 0xa6300000  sh          $s0, 0x0($s1)
    ctx->pc = 0x7a7834u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7a7838: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x7a7838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_7a783c:
    // 0x7a783c: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a783cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
label_7a7840:
    // 0x7a7840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a7840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7a7844: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7a7844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a7848: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7A7848u;
    {
        const bool branch_taken_0x7a7848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7848u;
        // 0x7a784c: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7848) {
            ctx->pc = 0x7A77E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a77e0;
        }
    }
    ctx->pc = 0x7A7850u;
label_7a7850:
    // 0x7a7850: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7A7850u;
    {
        const bool branch_taken_0x7a7850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7850u;
        // 0x7a7854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7850) {
            ctx->pc = 0x7A787Cu;
            goto label_7a787c;
        }
    }
    ctx->pc = 0x7A7858u;
    // 0x7a7858: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A7858u;
    {
        const bool branch_taken_0x7a7858 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7858u;
        // 0x7a785c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7858) {
            ctx->pc = 0x7A7874u;
            goto label_7a7874;
        }
    }
    ctx->pc = 0x7A7860u;
    // 0x7a7860: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x7a7860u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7a7864: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7a7864u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a7868: 0x96830002  lhu         $v1, 0x2($s4)
    ctx->pc = 0x7a7868u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7a786c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A786Cu;
    {
        const bool branch_taken_0x7a786c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A786Cu;
        // 0x7a7870: 0xa6430002  sh          $v1, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a786c) {
            ctx->pc = 0x7A787Cu;
            goto label_7a787c;
        }
    }
    ctx->pc = 0x7A7874u;
label_7a7874:
    // 0x7a7874: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x7a7874u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a7878: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7a7878u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_7a787c:
    // 0x7a787c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7a787cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7880: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7a7880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a7884: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7a7884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a7888: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7a7888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a788c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7a788cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a7890: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7a7890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a7894: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7a7894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a7898: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7a7898u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a789c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7a789cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a78a0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7a78a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a78a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a78a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a78a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A78A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A78A8u;
        // 0x7a78ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A78A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A78B0u;
}
