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

// Function: sub_001CCD98
// Address: 0x1ccd98 - 0x1cd130
void sub_001CCD98_0x1ccd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCD98_0x1ccd98");
#endif

    switch (ctx->pc) {
        case 0x1cce0cu: goto label_1cce0c;
        case 0x1cce48u: goto label_1cce48;
        case 0x1cce70u: goto label_1cce70;
        case 0x1cce98u: goto label_1cce98;
        case 0x1cced0u: goto label_1cced0;
        case 0x1ccf28u: goto label_1ccf28;
        case 0x1ccf68u: goto label_1ccf68;
        case 0x1ccf74u: goto label_1ccf74;
        case 0x1ccf94u: goto label_1ccf94;
        case 0x1ccfb8u: goto label_1ccfb8;
        case 0x1cd01cu: goto label_1cd01c;
        case 0x1cd040u: goto label_1cd040;
        case 0x1cd09cu: goto label_1cd09c;
        default: break;
    }

    ctx->pc = 0x1ccd98u;

    // 0x1ccd98: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ccd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ccd9c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1ccd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1ccda0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1ccda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1ccda4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ccda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccda8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1ccda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1ccdac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ccdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdb0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1ccdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1ccdb4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x1ccdb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdb8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ccdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ccdbc: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x1ccdbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdc0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1ccdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1ccdc4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1ccdc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdc8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1ccdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1ccdcc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1ccdccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdd0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x1ccdd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ccdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ccdd8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1ccdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1ccddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ccddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccde0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1ccde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1ccde4: 0x24a54298  addiu       $a1, $a1, 0x4298
    ctx->pc = 0x1ccde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17048));
    // 0x1ccde8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ccde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ccdec: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1ccdecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1ccdf0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1ccdf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ccdf4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1ccdf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ccdf8: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x1ccdf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ccdfc: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x1ccdfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1cce00: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1cce00u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCE04u;
    SET_GPR_U32(ctx, 31, 0x1CCE0Cu);
    ctx->pc = 0x1CCE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE04u;
    // 0x1cce08: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCE04u, 0x1CCE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE0Cu;
label_1cce0c:
    // 0x1cce0c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1cce0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cce10: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1cce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1cce14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cce14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce18: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1cce18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1cce1c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1cce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1cce20: 0x148000ae  bnez        $a0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1CCE20u;
    {
        const bool branch_taken_0x1cce20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE20u;
        // 0x1cce24: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce20) {
            ctx->pc = 0x1CD0DCu;
            goto label_1cd0dc;
        }
    }
    ctx->pc = 0x1CCE28u;
    // 0x1cce28: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cce28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cce2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cce2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce30: 0x24a54318  addiu       $a1, $a1, 0x4318
    ctx->pc = 0x1cce30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17176));
    // 0x1cce34: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1cce34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cce38: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1cce38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1cce3c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1cce3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1cce40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCE40u;
    SET_GPR_U32(ctx, 31, 0x1CCE48u);
    ctx->pc = 0x1CCE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE40u;
    // 0x1cce44: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCE40u, 0x1CCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE48u;
label_1cce48:
    // 0x1cce48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cce48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce4c: 0x148000a3  bnez        $a0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1CCE4Cu;
    {
        const bool branch_taken_0x1cce4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE4Cu;
        // 0x1cce50: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce4c) {
            ctx->pc = 0x1CD0DCu;
            goto label_1cd0dc;
        }
    }
    ctx->pc = 0x1CCE54u;
    // 0x1cce54: 0x1682009a  bne         $s4, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1CCE54u;
    {
        const bool branch_taken_0x1cce54 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cce54) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCE5Cu;
    // 0x1cce5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cce5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cce60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cce60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce64: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1cce64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1cce68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCE68u;
    SET_GPR_U32(ctx, 31, 0x1CCE70u);
    ctx->pc = 0x1CCE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE68u;
    // 0x1cce6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCE68u, 0x1CCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE70u;
label_1cce70:
    // 0x1cce70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cce70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce74: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CCE74u;
    {
        const bool branch_taken_0x1cce74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE74u;
        // 0x1cce78: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce74) {
            ctx->pc = 0x1CCE9Cu;
            goto label_1cce9c;
        }
    }
    ctx->pc = 0x1CCE7Cu;
    // 0x1cce7c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cce80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cce80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce84: 0x24a52a30  addiu       $a1, $a1, 0x2A30
    ctx->pc = 0x1cce84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10800));
    // 0x1cce88: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x1cce88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x1cce8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1cce8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCE90u;
    SET_GPR_U32(ctx, 31, 0x1CCE98u);
    ctx->pc = 0x1CCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE90u;
    // 0x1cce94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCE90u, 0x1CCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE98u;
label_1cce98:
    // 0x1cce98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cce98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cce9c:
    // 0x1cce9c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1cce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1ccea0: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1ccea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ccea4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ccea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1ccea8: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CCEA8u;
    {
        const bool branch_taken_0x1ccea8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCEA8u;
        // 0x1cceac: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccea8) {
            ctx->pc = 0x1CCED4u;
            goto label_1cced4;
        }
    }
    ctx->pc = 0x1CCEB0u;
    // 0x1cceb0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1cceb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cceb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cceb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cceb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1cceb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccebc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ccebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ccec0: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1ccec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ccec4: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1ccec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ccec8: 0xc072a16  jal         func_1CA858
    ctx->pc = 0x1CCEC8u;
    SET_GPR_U32(ctx, 31, 0x1CCED0u);
    ctx->pc = 0x1CCECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCEC8u;
    // 0x1ccecc: 0x37aa0002  ori         $t2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA858u, 0x1CCEC8u, 0x1CCED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCED0u;
label_1cced0:
    // 0x1cced0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cced0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cced4:
    // 0x1cced4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cced4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cced8: 0x244800a  movz        $s0, $s2, $a0
    ctx->pc = 0x1cced8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x1ccedc: 0x16120078  bne         $s0, $s2, . + 4 + (0x78 << 2)
    ctx->pc = 0x1CCEDCu;
    {
        const bool branch_taken_0x1ccedc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x1CCEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCEDCu;
        // 0x1ccee0: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccedc) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCEE4u;
    // 0x1ccee4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCEE4u;
    {
        const bool branch_taken_0x1ccee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCEE4u;
        // 0x1ccee8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccee4) {
            ctx->pc = 0x1CCEF4u;
            goto label_1ccef4;
        }
    }
    ctx->pc = 0x1CCEECu;
    // 0x1cceec: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x1cceecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1ccef0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ccef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccef4:
    // 0x1ccef4: 0x16030072  bne         $s0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1CCEF4u;
    {
        const bool branch_taken_0x1ccef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCEF4u;
        // 0x1ccef8: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccef4) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCEFCu;
    // 0x1ccefc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCEFCu;
    {
        const bool branch_taken_0x1ccefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccefc) {
            ctx->pc = 0x1CCF0Cu;
            goto label_1ccf0c;
        }
    }
    ctx->pc = 0x1CCF04u;
    // 0x1ccf04: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x1ccf04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ccf08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ccf08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf0c:
    // 0x1ccf0c: 0x1603006c  bne         $s0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1CCF0Cu;
    {
        const bool branch_taken_0x1ccf0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ccf0c) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCF14u;
    // 0x1ccf14: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ccf14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ccf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ccf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf1c: 0x24a52a78  addiu       $a1, $a1, 0x2A78
    ctx->pc = 0x1ccf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10872));
    // 0x1ccf20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCF20u;
    SET_GPR_U32(ctx, 31, 0x1CCF28u);
    ctx->pc = 0x1CCF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF20u;
    // 0x1ccf24: 0x37a60003  ori         $a2, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCF20u, 0x1CCF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF28u;
label_1ccf28:
    // 0x1ccf28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ccf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf2c: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCF2Cu;
    {
        const bool branch_taken_0x1ccf2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf2c) {
            ctx->pc = 0x1CCF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCF2Cu;
            // 0x1ccf30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCF48u;
            goto label_1ccf48;
        }
    }
    ctx->pc = 0x1CCF34u;
    // 0x1ccf34: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x1ccf34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x1ccf38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCF38u;
    {
        const bool branch_taken_0x1ccf38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF38u;
        // 0x1ccf3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf38) {
            ctx->pc = 0x1CCF4Cu;
            goto label_1ccf4c;
        }
    }
    ctx->pc = 0x1CCF40u;
    // 0x1ccf40: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x1ccf40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ccf44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ccf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf48:
    // 0x1ccf48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ccf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccf4c:
    // 0x1ccf4c: 0x1602005c  bne         $s0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1CCF4Cu;
    {
        const bool branch_taken_0x1ccf4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF4Cu;
        // 0x1ccf50: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf4c) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCF54u;
    // 0x1ccf54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ccf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf58: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ccf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf5c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1ccf5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf60: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1CCF60u;
    SET_GPR_U32(ctx, 31, 0x1CCF68u);
    ctx->pc = 0x1CCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF60u;
    // 0x1ccf64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1CCF60u, 0x1CCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF68u;
label_1ccf68:
    // 0x1ccf68: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x1ccf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ccf6c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1CCF6Cu;
    SET_GPR_U32(ctx, 31, 0x1CCF74u);
    ctx->pc = 0x1CCF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF6Cu;
    // 0x1ccf70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1CCF6Cu, 0x1CCF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF74u;
label_1ccf74:
    // 0x1ccf74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ccf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf78: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CCF78u;
    {
        const bool branch_taken_0x1ccf78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF78u;
        // 0x1ccf7c: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf78) {
            ctx->pc = 0x1CCF98u;
            goto label_1ccf98;
        }
    }
    ctx->pc = 0x1CCF80u;
    // 0x1ccf80: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ccf80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ccf84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ccf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf88: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1ccf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1ccf8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCF8Cu;
    SET_GPR_U32(ctx, 31, 0x1CCF94u);
    ctx->pc = 0x1CCF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF8Cu;
    // 0x1ccf90: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCF8Cu, 0x1CCF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF94u;
label_1ccf94:
    // 0x1ccf94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ccf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf98:
    // 0x1ccf98: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CCF98u;
    {
        const bool branch_taken_0x1ccf98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF98u;
        // 0x1ccf9c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf98) {
            ctx->pc = 0x1CCFECu;
            goto label_1ccfec;
        }
    }
    ctx->pc = 0x1CCFA0u;
    // 0x1ccfa0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ccfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ccfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ccfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccfa8: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1ccfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1ccfac: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1ccfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ccfb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CCFB0u;
    SET_GPR_U32(ctx, 31, 0x1CCFB8u);
    ctx->pc = 0x1CCFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCFB0u;
    // 0x1ccfb4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CCFB0u, 0x1CCFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFB8u;
label_1ccfb8:
    // 0x1ccfb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ccfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccfbc: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1CCFBCu;
    {
        const bool branch_taken_0x1ccfbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccfbc) {
            ctx->pc = 0x1CCFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCFBCu;
            // 0x1ccfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCFF0u;
            goto label_1ccff0;
        }
    }
    ctx->pc = 0x1CCFC4u;
    // 0x1ccfc4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x1ccfc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ccfc8: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CCFC8u;
    {
        const bool branch_taken_0x1ccfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1CCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCFC8u;
        // 0x1ccfcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccfc8) {
            ctx->pc = 0x1CCFF4u;
            goto label_1ccff4;
        }
    }
    ctx->pc = 0x1CCFD0u;
    // 0x1ccfd0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ccfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ccfd4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ccfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ccfd8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ccfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ccfdc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1ccfdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ccfe0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCFE0u;
    {
        const bool branch_taken_0x1ccfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCFE0u;
        // 0x1ccfe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccfe0) {
            ctx->pc = 0x1CCFF4u;
            goto label_1ccff4;
        }
    }
    ctx->pc = 0x1CCFE8u;
    // 0x1ccfe8: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x1ccfe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1ccfec:
    // 0x1ccfec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ccfecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccff0:
    // 0x1ccff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ccff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccff4:
    // 0x1ccff4: 0x16020032  bne         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1CCFF4u;
    {
        const bool branch_taken_0x1ccff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCFF4u;
        // 0x1ccff8: 0x37a60006  ori         $a2, $sp, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccff4) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CCFFCu;
    // 0x1ccffc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ccffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cd000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd004: 0x24a54378  addiu       $a1, $a1, 0x4378
    ctx->pc = 0x1cd004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17272));
    // 0x1cd008: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1cd008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd00c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1cd00cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cd010: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1cd010u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cd014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CD014u;
    SET_GPR_U32(ctx, 31, 0x1CD01Cu);
    ctx->pc = 0x1CD018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD014u;
    // 0x1cd018: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD014u, 0x1CD01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD01Cu;
label_1cd01c:
    // 0x1cd01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd020: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CD020u;
    {
        const bool branch_taken_0x1cd020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD020u;
        // 0x1cd024: 0xa7a00008  sh          $zero, 0x8($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd020) {
            ctx->pc = 0x1CD068u;
            goto label_1cd068;
        }
    }
    ctx->pc = 0x1CD028u;
    // 0x1cd028: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cd02c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd030: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1cd030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd034: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x1cd034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x1cd038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CD038u;
    SET_GPR_U32(ctx, 31, 0x1CD040u);
    ctx->pc = 0x1CD03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD038u;
    // 0x1cd03c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD038u, 0x1CD040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD040u;
label_1cd040:
    // 0x1cd040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd044: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CD044u;
    {
        const bool branch_taken_0x1cd044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd044) {
            ctx->pc = 0x1CD048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD044u;
            // 0x1cd048: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD06Cu;
            goto label_1cd06c;
        }
    }
    ctx->pc = 0x1CD04Cu;
    // 0x1cd04c: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1cd04cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1cd050: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1cd050u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cd054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd058: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1cd058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1cd05c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD05Cu;
    {
        const bool branch_taken_0x1cd05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD05Cu;
        // 0x1cd060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd05c) {
            ctx->pc = 0x1CD070u;
            goto label_1cd070;
        }
    }
    ctx->pc = 0x1CD064u;
    // 0x1cd064: 0x24120012  addiu       $s2, $zero, 0x12
    ctx->pc = 0x1cd064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1cd068:
    // 0x1cd068: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd06c:
    // 0x1cd06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd070:
    // 0x1cd070: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CD070u;
    {
        const bool branch_taken_0x1cd070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD070u;
        // 0x1cd074: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd070) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CD078u;
    // 0x1cd078: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1cd078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1cd07c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD07Cu;
    {
        const bool branch_taken_0x1cd07c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd07c) {
            ctx->pc = 0x1CD080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD07Cu;
            // 0x1cd080: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD094u;
            goto label_1cd094;
        }
    }
    ctx->pc = 0x1CD084u;
    // 0x1cd084: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1cd084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd088: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD088u;
    {
        const bool branch_taken_0x1cd088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cd088) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CD090u;
    // 0x1cd090: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1cd090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd094:
    // 0x1cd094: 0xc072fca  jal         func_1CBF28
    ctx->pc = 0x1CD094u;
    SET_GPR_U32(ctx, 31, 0x1CD09Cu);
    ctx->pc = 0x1CD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD094u;
    // 0x1cd098: 0x37a5000a  ori         $a1, $sp, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBF28u, 0x1CD094u, 0x1CD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD09Cu;
label_1cd09c:
    // 0x1cd09c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd0a0: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD0A0u;
    {
        const bool branch_taken_0x1cd0a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0a0) {
            ctx->pc = 0x1CD0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD0A0u;
            // 0x1cd0a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CD0A8u;
    // 0x1cd0a8: 0x97a2000a  lhu         $v0, 0xA($sp)
    ctx->pc = 0x1cd0a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x1cd0ac: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cd0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1cd0b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD0B0u;
    {
        const bool branch_taken_0x1cd0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0b0) {
            ctx->pc = 0x1CD0C0u;
            goto label_1cd0c0;
        }
    }
    ctx->pc = 0x1CD0B8u;
    // 0x1cd0b8: 0x24120019  addiu       $s2, $zero, 0x19
    ctx->pc = 0x1cd0b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1cd0bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd0c0:
    // 0x1cd0c0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD0C0u;
    {
        const bool branch_taken_0x1cd0c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0C0u;
        // 0x1cd0c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0c0) {
            ctx->pc = 0x1CD0DCu;
            goto label_1cd0dc;
        }
    }
    ctx->pc = 0x1CD0C8u;
    // 0x1cd0c8: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD0C8u;
    {
        const bool branch_taken_0x1cd0c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0C8u;
        // 0x1cd0cc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0c8) {
            ctx->pc = 0x1CD0DCu;
            goto label_1cd0dc;
        }
    }
    ctx->pc = 0x1CD0D0u;
    // 0x1cd0d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cd0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cd0d4: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x1cd0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x1cd0d8: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x1cd0d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_1cd0dc:
    // 0x1cd0dc: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD0DCu;
    {
        const bool branch_taken_0x1cd0dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0DCu;
        // 0x1cd0e0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0dc) {
            ctx->pc = 0x1CD0FCu;
            goto label_1cd0fc;
        }
    }
    ctx->pc = 0x1CD0E4u;
    // 0x1cd0e4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD0E4u;
    {
        const bool branch_taken_0x1cd0e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0E4u;
        // 0x1cd0e8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0e4) {
            ctx->pc = 0x1CD0F4u;
            goto label_1cd0f4;
        }
    }
    ctx->pc = 0x1CD0ECu;
    // 0x1cd0ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD0ECu;
    {
        const bool branch_taken_0x1cd0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0ECu;
        // 0x1cd0f0: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0ec) {
            ctx->pc = 0x1CD0FCu;
            goto label_1cd0fc;
        }
    }
    ctx->pc = 0x1CD0F4u;
label_1cd0f4:
    // 0x1cd0f4: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1cd0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1cd0f8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1cd0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1cd0fc:
    // 0x1cd0fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cd0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd100: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1cd100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cd104: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1cd104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cd108: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1cd108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cd10c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1cd10cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cd110: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1cd110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cd114: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1cd114u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cd118: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1cd118u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd11c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1cd11cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd120: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cd120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd124: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD124u;
        // 0x1cd128: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD12Cu;
    // 0x1cd12c: 0x0  nop
    ctx->pc = 0x1cd12cu;
    // NOP
}
