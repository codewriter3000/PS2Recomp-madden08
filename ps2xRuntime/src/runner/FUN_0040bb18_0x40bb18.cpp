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

// Function: FUN_0040bb18
// Address: 0x40bb18 - 0x40bd88
void FUN_0040bb18_0x40bb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040bb18_0x40bb18");
#endif

    switch (ctx->pc) {
        case 0x40bb74u: goto label_40bb74;
        case 0x40bb84u: goto label_40bb84;
        case 0x40bbc8u: goto label_40bbc8;
        case 0x40bbdcu: goto label_40bbdc;
        case 0x40bc40u: goto label_40bc40;
        case 0x40bc58u: goto label_40bc58;
        case 0x40bc68u: goto label_40bc68;
        case 0x40bcb0u: goto label_40bcb0;
        case 0x40bcc0u: goto label_40bcc0;
        case 0x40bce4u: goto label_40bce4;
        case 0x40bcf8u: goto label_40bcf8;
        case 0x40bd24u: goto label_40bd24;
        case 0x40bd34u: goto label_40bd34;
        case 0x40bd3cu: goto label_40bd3c;
        case 0x40bd4cu: goto label_40bd4c;
        case 0x40bd54u: goto label_40bd54;
        default: break;
    }

    ctx->pc = 0x40bb18u;

    // 0x40bb18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x40bb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x40bb1c: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x40bb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x40bb20: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x40bb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x40bb24: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x40bb24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb28: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x40bb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x40bb2c: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x40bb2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb30: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x40bb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x40bb34: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x40bb34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb38: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x40bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x40bb3c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x40bb3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb40: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x40bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x40bb44: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x40bb44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb48: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x40bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x40bb4c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x40bb4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb50: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x40bb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x40bb54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40bb54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb58: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x40bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x40bb5c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x40bb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bb60: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x40BB60u;
    {
        const bool branch_taken_0x40bb60 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB60u;
        // 0x40bb64: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb60) {
            ctx->pc = 0x40BB7Cu;
            goto label_40bb7c;
        }
    }
    ctx->pc = 0x40BB68u;
    // 0x40bb68: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40bb68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x40bb6c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x40BB6Cu;
    SET_GPR_U32(ctx, 31, 0x40BB74u);
    ctx->pc = 0x40BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BB6Cu;
    // 0x40bb70: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40BB6Cu, 0x40BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BB74u;
label_40bb74:
    // 0x40bb74: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x40BB74u;
    {
        const bool branch_taken_0x40bb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB74u;
        // 0x40bb78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb74) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BB7Cu;
label_40bb7c:
    // 0x40bb7c: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x40BB7Cu;
    SET_GPR_U32(ctx, 31, 0x40BB84u);
    ctx->pc = 0x40BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BB7Cu;
    // 0x40bb80: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BB7Cu, 0x40BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BB84u;
label_40bb84:
    // 0x40bb84: 0x3283003f  andi        $v1, $s4, 0x3F
    ctx->pc = 0x40bb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)63);
    // 0x40bb88: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40BB88u;
    {
        const bool branch_taken_0x40bb88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB88u;
        // 0x40bb8c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb88) {
            ctx->pc = 0x40BBA4u;
            goto label_40bba4;
        }
    }
    ctx->pc = 0x40BB90u;
    // 0x40bb90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40bb94: 0x24843838  addiu       $a0, $a0, 0x3838
    ctx->pc = 0x40bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14392));
    // 0x40bb98: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x40bb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
    // 0x40bb9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x40BB9Cu;
    {
        const bool branch_taken_0x40bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB9Cu;
        // 0x40bba0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb9c) {
            ctx->pc = 0x40BBC0u;
            goto label_40bbc0;
        }
    }
    ctx->pc = 0x40BBA4u;
label_40bba4:
    // 0x40bba4: 0x32a2003f  andi        $v0, $s5, 0x3F
    ctx->pc = 0x40bba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)63);
    // 0x40bba8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40BBA8u;
    {
        const bool branch_taken_0x40bba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBA8u;
        // 0x40bbac: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bba8) {
            ctx->pc = 0x40BBD0u;
            goto label_40bbd0;
        }
    }
    ctx->pc = 0x40BBB0u;
    // 0x40bbb0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x40bbb4: 0x24843880  addiu       $a0, $a0, 0x3880
    ctx->pc = 0x40bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14464));
    // 0x40bbb8: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x40bbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
    // 0x40bbbc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x40bbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_40bbc0:
    // 0x40bbc0: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x40BBC0u;
    SET_GPR_U32(ctx, 31, 0x40BBC8u);
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40BBC0u, 0x40BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BBC8u;
label_40bbc8:
    // 0x40bbc8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x40BBC8u;
    {
        const bool branch_taken_0x40bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBC8u;
        // 0x40bbcc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bbc8) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BBD0u;
label_40bbd0:
    // 0x40bbd0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x40bbd4: 0xc102d86  jal         func_40B618
    ctx->pc = 0x40BBD4u;
    SET_GPR_U32(ctx, 31, 0x40BBDCu);
    ctx->pc = 0x40BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BBD4u;
    // 0x40bbd8: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B618u, 0x40BBD4u, 0x40BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BBDCu;
label_40bbdc:
    // 0x40bbdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40bbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bbe0: 0x1200005d  beqz        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x40BBE0u;
    {
        const bool branch_taken_0x40bbe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBE0u;
        // 0x40bbe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bbe0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BBE8u;
    // 0x40bbe8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x40bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x40bbec: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x40bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x40bbf0: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x40bbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x40bbf4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x40bbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x40bbf8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x40bbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x40bbfc: 0xae57001c  sw          $s7, 0x1C($s2)
    ctx->pc = 0x40bbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 23));
    // 0x40bc00: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x40bc00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bc04: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x40bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x40bc08: 0xae160020  sw          $s6, 0x20($s0)
    ctx->pc = 0x40bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 22));
    // 0x40bc0c: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40bc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x40bc10: 0xae130024  sw          $s3, 0x24($s0)
    ctx->pc = 0x40bc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 19));
    // 0x40bc14: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x40bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x40bc18: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x40bc18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x40bc1c: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x40bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x40bc20: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x40bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x40bc24: 0x16950008  bne         $s4, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x40BC24u;
    {
        const bool branch_taken_0x40bc24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x40BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC24u;
        // 0x40bc28: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc24) {
            ctx->pc = 0x40BC48u;
            goto label_40bc48;
        }
    }
    ctx->pc = 0x40BC2Cu;
    // 0x40bc2c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x40bc2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x40bc30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x40bc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bc34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x40bc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bc38: 0xc20855e  jal         func_821578
    ctx->pc = 0x40BC38u;
    SET_GPR_U32(ctx, 31, 0x40BC40u);
    ctx->pc = 0x40BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC38u;
    // 0x40bc3c: 0x262280a  movz        $a1, $s3, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC38u, 0x40BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC40u;
label_40bc40:
    // 0x40bc40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40BC40u;
    {
        const bool branch_taken_0x40bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC40u;
        // 0x40bc44: 0x33c20001  andi        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc40) {
            ctx->pc = 0x40BC6Cu;
            goto label_40bc6c;
        }
    }
    ctx->pc = 0x40BC48u;
label_40bc48:
    // 0x40bc48: 0x1a600003  blez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x40BC48u;
    {
        const bool branch_taken_0x40bc48 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x40BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC48u;
        // 0x40bc4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc48) {
            ctx->pc = 0x40BC58u;
            goto label_40bc58;
        }
    }
    ctx->pc = 0x40BC50u;
    // 0x40bc50: 0xc20855e  jal         func_821578
    ctx->pc = 0x40BC50u;
    SET_GPR_U32(ctx, 31, 0x40BC58u);
    ctx->pc = 0x40BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC50u;
    // 0x40bc54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC50u, 0x40BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC58u;
label_40bc58:
    // 0x40bc58: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40BC58u;
    {
        const bool branch_taken_0x40bc58 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x40BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC58u;
        // 0x40bc5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc58) {
            ctx->pc = 0x40BC68u;
            goto label_40bc68;
        }
    }
    ctx->pc = 0x40BC60u;
    // 0x40bc60: 0xc20855e  jal         func_821578
    ctx->pc = 0x40BC60u;
    SET_GPR_U32(ctx, 31, 0x40BC68u);
    ctx->pc = 0x40BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC60u;
    // 0x40bc64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC60u, 0x40BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC68u;
label_40bc68:
    // 0x40bc68: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x40bc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
label_40bc6c:
    // 0x40bc6c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x40BC6Cu;
    {
        const bool branch_taken_0x40bc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC6Cu;
        // 0x40bc70: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc6c) {
            ctx->pc = 0x40BCC8u;
            goto label_40bcc8;
        }
    }
    ctx->pc = 0x40BC74u;
    // 0x40bc74: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x40BC74u;
    {
        const bool branch_taken_0x40bc74 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC74u;
        // 0x40bc78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc74) {
            ctx->pc = 0x40BC84u;
            goto label_40bc84;
        }
    }
    ctx->pc = 0x40BC7Cu;
    // 0x40bc7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40BC7Cu;
    {
        const bool branch_taken_0x40bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC7Cu;
        // 0x40bc80: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc7c) {
            ctx->pc = 0x40BC88u;
            goto label_40bc88;
        }
    }
    ctx->pc = 0x40BC84u;
label_40bc84:
    // 0x40bc84: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x40bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_40bc88:
    // 0x40bc88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x40bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40bc8c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40bc90: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x40bc90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x40bc94: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x40bc94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bc98: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x40bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x40bc9c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x40bc9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bca0: 0x3484001a  ori         $a0, $a0, 0x1A
    ctx->pc = 0x40bca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
    // 0x40bca4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40bca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bca8: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x40BCA8u;
    SET_GPR_U32(ctx, 31, 0x40BCB0u);
    ctx->pc = 0x40BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCA8u;
    // 0x40bcac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BCA8u, 0x40BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCB0u;
label_40bcb0:
    // 0x40bcb0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x40BCB0u;
    {
        const bool branch_taken_0x40bcb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCB0u;
        // 0x40bcb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcb0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BCB8u;
    // 0x40bcb8: 0xc102db0  jal         func_40B6C0
    ctx->pc = 0x40BCB8u;
    SET_GPR_U32(ctx, 31, 0x40BCC0u);
    ctx->pc = 0x40BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCB8u;
    // 0x40bcbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40BCB8u, 0x40BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCC0u;
label_40bcc0:
    // 0x40bcc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x40BCC0u;
    {
        const bool branch_taken_0x40bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCC0u;
        // 0x40bcc4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcc0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BCC8u;
label_40bcc8:
    // 0x40bcc8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x40bcc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40bccc: 0x244238b8  addiu       $v0, $v0, 0x38B8
    ctx->pc = 0x40bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14520));
    // 0x40bcd0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x40bcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x40bcd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x40bcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x40bcd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bcdc: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x40BCDCu;
    SET_GPR_U32(ctx, 31, 0x40BCE4u);
    ctx->pc = 0x40BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCDCu;
    // 0x40bce0: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40BCDCu, 0x40BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCE4u;
label_40bce4:
    // 0x40bce4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40bce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bce8: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40BCE8u;
    {
        const bool branch_taken_0x40bce8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x40BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCE8u;
        // 0x40bcec: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bce8) {
            ctx->pc = 0x40BD00u;
            goto label_40bd00;
        }
    }
    ctx->pc = 0x40BCF0u;
    // 0x40bcf0: 0xc102db0  jal         func_40B6C0
    ctx->pc = 0x40BCF0u;
    SET_GPR_U32(ctx, 31, 0x40BCF8u);
    ctx->pc = 0x40BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCF0u;
    // 0x40bcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40BCF0u, 0x40BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCF8u;
label_40bcf8:
    // 0x40bcf8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x40BCF8u;
    {
        const bool branch_taken_0x40bcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCF8u;
        // 0x40bcfc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcf8) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BD00u;
label_40bd00:
    // 0x40bd00: 0xae150030  sw          $s5, 0x30($s0)
    ctx->pc = 0x40bd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 21));
    // 0x40bd04: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40bd08: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x40bd08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bd0c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x40bd0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bd10: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x40bd10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x40bd14: 0x3484001a  ori         $a0, $a0, 0x1A
    ctx->pc = 0x40bd14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
    // 0x40bd18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40bd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bd1c: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x40BD1Cu;
    SET_GPR_U32(ctx, 31, 0x40BD24u);
    ctx->pc = 0x40BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD1Cu;
    // 0x40bd20: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BD1Cu, 0x40BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD24u;
label_40bd24:
    // 0x40bd24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40BD24u;
    {
        const bool branch_taken_0x40bd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40bd24) {
            ctx->pc = 0x40BD44u;
            goto label_40bd44;
        }
    }
    ctx->pc = 0x40BD2Cu;
    // 0x40bd2c: 0xc102db0  jal         func_40B6C0
    ctx->pc = 0x40BD2Cu;
    SET_GPR_U32(ctx, 31, 0x40BD34u);
    ctx->pc = 0x40BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD2Cu;
    // 0x40bd30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40BD2Cu, 0x40BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD34u;
label_40bd34:
    // 0x40bd34: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x40BD34u;
    SET_GPR_U32(ctx, 31, 0x40BD3Cu);
    ctx->pc = 0x40BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD34u;
    // 0x40bd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BD34u, 0x40BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD3Cu;
label_40bd3c:
    // 0x40bd3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40BD3Cu;
    {
        const bool branch_taken_0x40bd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD3Cu;
        // 0x40bd40: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bd3c) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BD44u;
label_40bd44:
    // 0x40bd44: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x40BD44u;
    SET_GPR_U32(ctx, 31, 0x40BD4Cu);
    ctx->pc = 0x40BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD44u;
    // 0x40bd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BD44u, 0x40BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD4Cu;
label_40bd4c:
    // 0x40bd4c: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x40BD4Cu;
    SET_GPR_U32(ctx, 31, 0x40BD54u);
    ctx->pc = 0x40BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD4Cu;
    // 0x40bd50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BD4Cu, 0x40BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD54u;
label_40bd54:
    // 0x40bd54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40bd54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40bd58:
    // 0x40bd58: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x40bd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40bd5c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x40bd5cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40bd60: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x40bd60u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40bd64: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x40bd64u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40bd68: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x40bd68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40bd6c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x40bd6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40bd70: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x40bd70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40bd74: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x40bd74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40bd78: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x40bd78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40bd7c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x40bd7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40bd80: 0x3e00008  jr          $ra
    ctx->pc = 0x40BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD80u;
        // 0x40bd84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40BD88u;
}
