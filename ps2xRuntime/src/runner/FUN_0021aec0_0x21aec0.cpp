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

// Function: FUN_0021aec0
// Address: 0x21aec0 - 0x21b728
void FUN_0021aec0_0x21aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021aec0_0x21aec0");
#endif

    switch (ctx->pc) {
        case 0x21af2cu: goto label_21af2c;
        case 0x21af4cu: goto label_21af4c;
        case 0x21af6cu: goto label_21af6c;
        case 0x21af80u: goto label_21af80;
        case 0x21afacu: goto label_21afac;
        case 0x21afccu: goto label_21afcc;
        case 0x21b01cu: goto label_21b01c;
        case 0x21b034u: goto label_21b034;
        case 0x21b05cu: goto label_21b05c;
        case 0x21b08cu: goto label_21b08c;
        case 0x21b0f8u: goto label_21b0f8;
        case 0x21b20cu: goto label_21b20c;
        case 0x21b224u: goto label_21b224;
        case 0x21b24cu: goto label_21b24c;
        case 0x21b27cu: goto label_21b27c;
        case 0x21b2e8u: goto label_21b2e8;
        case 0x21b3e8u: goto label_21b3e8;
        case 0x21b458u: goto label_21b458;
        case 0x21b48cu: goto label_21b48c;
        case 0x21b4dcu: goto label_21b4dc;
        case 0x21b52cu: goto label_21b52c;
        case 0x21b614u: goto label_21b614;
        case 0x21b66cu: goto label_21b66c;
        case 0x21b6bcu: goto label_21b6bc;
        case 0x21b6ecu: goto label_21b6ec;
        default: break;
    }

    ctx->pc = 0x21aec0u;

    // 0x21aec0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x21aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x21aec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21aec8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x21aec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x21aecc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x21aeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x21aed0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21aed0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aed4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x21aed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x21aed8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21aed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aedc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x21aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x21aee0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21aee4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x21aee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x21aee8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21aee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aeec: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x21aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x21aef0: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x21aef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
    // 0x21aef4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x21aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x21aef8: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x21aef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x21aefc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x21aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x21af00: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x21af00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af04: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21af04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x21af08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af0c: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x21af0cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x21af10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21af10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af14: 0xa3a00055  sb          $zero, 0x55($sp)
    ctx->pc = 0x21af14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x21af18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21af18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af1c: 0xa3a00059  sb          $zero, 0x59($sp)
    ctx->pc = 0x21af1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x21af20: 0xa3a00056  sb          $zero, 0x56($sp)
    ctx->pc = 0x21af20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x21af24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AF24u;
    SET_GPR_U32(ctx, 31, 0x21AF2Cu);
    ctx->pc = 0x21AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF24u;
    // 0x21af28: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF24u, 0x21AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF2Cu;
label_21af2c:
    // 0x21af2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af30: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21AF30u;
    {
        const bool branch_taken_0x21af30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF30u;
        // 0x21af34: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af30) {
            ctx->pc = 0x21AF50u;
            goto label_21af50;
        }
    }
    ctx->pc = 0x21AF38u;
    // 0x21af38: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21af38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21af3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af40: 0x24a5f640  addiu       $a1, $a1, -0x9C0
    ctx->pc = 0x21af40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964800));
    // 0x21af44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AF44u;
    SET_GPR_U32(ctx, 31, 0x21AF4Cu);
    ctx->pc = 0x21AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF44u;
    // 0x21af48: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF44u, 0x21AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF4Cu;
label_21af4c:
    // 0x21af4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af50:
    // 0x21af50: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21AF50u;
    {
        const bool branch_taken_0x21af50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF50u;
        // 0x21af54: 0xa3a00051  sb          $zero, 0x51($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af50) {
            ctx->pc = 0x21AF70u;
            goto label_21af70;
        }
    }
    ctx->pc = 0x21AF58u;
    // 0x21af58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21af58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21af5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af60: 0x24a5f668  addiu       $a1, $a1, -0x998
    ctx->pc = 0x21af60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964840));
    // 0x21af64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AF64u;
    SET_GPR_U32(ctx, 31, 0x21AF6Cu);
    ctx->pc = 0x21AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF64u;
    // 0x21af68: 0x27a60051  addiu       $a2, $sp, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF64u, 0x21AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF6Cu;
label_21af6c:
    // 0x21af6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af70:
    // 0x21af70: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21AF70u;
    {
        const bool branch_taken_0x21af70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF70u;
        // 0x21af74: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af70) {
            ctx->pc = 0x21AFD0u;
            goto label_21afd0;
        }
    }
    ctx->pc = 0x21AF78u;
    // 0x21af78: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x21AF78u;
    SET_GPR_U32(ctx, 31, 0x21AF80u);
    ctx->pc = 0x21AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF78u;
    // 0x21af7c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x21AF78u, 0x21AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF80u;
label_21af80:
    // 0x21af80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21af84: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21AF84u;
    {
        const bool branch_taken_0x21af84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF84u;
        // 0x21af88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af84) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AF8Cu;
    // 0x21af8c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x21af8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21af90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21af94: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21AF94u;
    {
        const bool branch_taken_0x21af94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF94u;
        // 0x21af98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af94) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AF9Cu;
    // 0x21af9c: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x21AF9Cu;
    {
        const bool branch_taken_0x21af9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af9c) {
            ctx->pc = 0x21AFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AF9Cu;
            // 0x21afa0: 0xa3a00052  sb          $zero, 0x52($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFD8u;
            goto label_21afd8;
        }
    }
    ctx->pc = 0x21AFA4u;
    // 0x21afa4: 0xc191e18  jal         func_647860
    ctx->pc = 0x21AFA4u;
    SET_GPR_U32(ctx, 31, 0x21AFACu);
    ctx->pc = 0x647860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647860u, 0x21AFA4u, 0x21AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFACu;
label_21afac:
    // 0x21afac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21afacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21afb0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AFB0u;
    {
        const bool branch_taken_0x21afb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFB0u;
        // 0x21afb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afb0) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AFB8u;
    // 0x21afb8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21afb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21afbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21afbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21afc0: 0x24a5f690  addiu       $a1, $a1, -0x970
    ctx->pc = 0x21afc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964880));
    // 0x21afc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AFC4u;
    SET_GPR_U32(ctx, 31, 0x21AFCCu);
    ctx->pc = 0x21AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFC4u;
    // 0x21afc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AFC4u, 0x21AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFCCu;
label_21afcc:
    // 0x21afcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21afccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21afd0:
    // 0x21afd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21afd4:
    // 0x21afd4: 0xa3a00052  sb          $zero, 0x52($sp)
    ctx->pc = 0x21afd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
label_21afd8:
    // 0x21afd8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x21afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x21afdc: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x21afdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x21afe0: 0x16000078  bnez        $s0, . + 4 + (0x78 << 2)
    ctx->pc = 0x21AFE0u;
    {
        const bool branch_taken_0x21afe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFE0u;
        // 0x21afe4: 0xa3a00053  sb          $zero, 0x53($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afe0) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21AFE8u;
    // 0x21afe8: 0x26a2fc1f  addiu       $v0, $s5, -0x3E1
    ctx->pc = 0x21afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294966303));
    // 0x21afec: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x21afecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x21aff0: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x21AFF0u;
    {
        const bool branch_taken_0x21aff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFF0u;
        // 0x21aff4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aff0) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21AFF8u;
    // 0x21aff8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21affc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21affcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b000: 0x24a5f6b0  addiu       $a1, $a1, -0x950
    ctx->pc = 0x21b000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964912));
    // 0x21b004: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x21b004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x21b008: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x21b008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x21b00c: 0x27a80052  addiu       $t0, $sp, 0x52
    ctx->pc = 0x21b00cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x21b010: 0x27a90053  addiu       $t1, $sp, 0x53
    ctx->pc = 0x21b010u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 83));
    // 0x21b014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B014u;
    SET_GPR_U32(ctx, 31, 0x21B01Cu);
    ctx->pc = 0x21B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B014u;
    // 0x21b018: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B014u, 0x21B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B01Cu;
label_21b01c:
    // 0x21b01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b020: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x21B020u;
    {
        const bool branch_taken_0x21b020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B020u;
        // 0x21b024: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b020) {
            ctx->pc = 0x21B060u;
            goto label_21b060;
        }
    }
    ctx->pc = 0x21B028u;
    // 0x21b028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b02c: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x21B02Cu;
    SET_GPR_U32(ctx, 31, 0x21B034u);
    ctx->pc = 0x21B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B02Cu;
    // 0x21b030: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x21B02Cu, 0x21B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B034u;
label_21b034:
    // 0x21b034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b038: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x21B038u;
    {
        const bool branch_taken_0x21b038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b038) {
            ctx->pc = 0x21B03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B038u;
            // 0x21b03c: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B064u;
            goto label_21b064;
        }
    }
    ctx->pc = 0x21B040u;
    // 0x21b040: 0x93a20054  lbu         $v0, 0x54($sp)
    ctx->pc = 0x21b040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b044: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B044u;
    {
        const bool branch_taken_0x21b044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b044) {
            ctx->pc = 0x21B048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B044u;
            // 0x21b048: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B064u;
            goto label_21b064;
        }
    }
    ctx->pc = 0x21B04Cu;
    // 0x21b04c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x21b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x21b050: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x21b050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b054: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x21B054u;
    SET_GPR_U32(ctx, 31, 0x21B05Cu);
    ctx->pc = 0x21B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B054u;
    // 0x21b058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21B054u, 0x21B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B05Cu;
label_21b05c:
    // 0x21b05c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b060:
    // 0x21b060: 0xa3a00055  sb          $zero, 0x55($sp)
    ctx->pc = 0x21b060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
label_21b064:
    // 0x21b064: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x21B064u;
    {
        const bool branch_taken_0x21b064 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B064u;
        // 0x21b068: 0xa3a00056  sb          $zero, 0x56($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b064) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21B06Cu;
    // 0x21b06c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b074: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x21b074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
    // 0x21b078: 0x27a60055  addiu       $a2, $sp, 0x55
    ctx->pc = 0x21b078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
    // 0x21b07c: 0x27a70056  addiu       $a3, $sp, 0x56
    ctx->pc = 0x21b07cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x21b080: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x21b080u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B084u;
    SET_GPR_U32(ctx, 31, 0x21B08Cu);
    ctx->pc = 0x21B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B084u;
    // 0x21b088: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B084u, 0x21B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B08Cu;
label_21b08c:
    // 0x21b08c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b090: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21B090u;
    {
        const bool branch_taken_0x21b090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B090u;
        // 0x21b094: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b090) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B098u;
    // 0x21b098: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21b09c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B09Cu;
    {
        const bool branch_taken_0x21b09c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B09Cu;
        // 0x21b0a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b09c) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B0A4u;
    // 0x21b0a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B0A4u;
    {
        const bool branch_taken_0x21b0a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0A4u;
        // 0x21b0a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0a4) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B0ACu;
    // 0x21b0ac: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B0ACu;
    {
        const bool branch_taken_0x21b0ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b0ac) {
            ctx->pc = 0x21B0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B0ACu;
            // 0x21b0b0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B0BCu;
            goto label_21b0bc;
        }
    }
    ctx->pc = 0x21B0B4u;
label_21b0b4:
    // 0x21b0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b0b8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21b0b8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21b0bc:
    // 0x21b0bc: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x21B0BCu;
    {
        const bool branch_taken_0x21b0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0BCu;
        // 0x21b0c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0bc) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21B0C4u;
    // 0x21b0c4: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x21b0c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x21b0c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B0C8u;
    {
        const bool branch_taken_0x21b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0C8u;
        // 0x21b0cc: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0c8) {
            ctx->pc = 0x21B0D8u;
            goto label_21b0d8;
        }
    }
    ctx->pc = 0x21B0D0u;
    // 0x21b0d0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B0D0u;
    {
        const bool branch_taken_0x21b0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b0d0) {
            ctx->pc = 0x21B0FCu;
            goto label_21b0fc;
        }
    }
    ctx->pc = 0x21B0D8u;
label_21b0d8:
    // 0x21b0d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b0e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0ec: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x21b0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21b0f0: 0xc191200  jal         func_644800
    ctx->pc = 0x21B0F0u;
    SET_GPR_U32(ctx, 31, 0x21B0F8u);
    ctx->pc = 0x21B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0F0u;
    // 0x21b0f4: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B0F0u, 0x21B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0F8u;
label_21b0f8:
    // 0x21b0f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b0fc:
    // 0x21b0fc: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x21B0FCu;
    {
        const bool branch_taken_0x21b0fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0FCu;
        // 0x21b100: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0fc) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B104u;
    // 0x21b104: 0x93a30055  lbu         $v1, 0x55($sp)
    ctx->pc = 0x21b104u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
    // 0x21b108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b10c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B10Cu;
    {
        const bool branch_taken_0x21b10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B10Cu;
        // 0x21b110: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b10c) {
            ctx->pc = 0x21B12Cu;
            goto label_21b12c;
        }
    }
    ctx->pc = 0x21B114u;
    // 0x21b114: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B114u;
    {
        const bool branch_taken_0x21b114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B114u;
        // 0x21b118: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b114) {
            ctx->pc = 0x21B12Cu;
            goto label_21b12c;
        }
    }
    ctx->pc = 0x21B11Cu;
    // 0x21b11c: 0x24140037  addiu       $s4, $zero, 0x37
    ctx->pc = 0x21b11cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x21b120: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21b124: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21b128: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x21b128u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_21b12c:
    // 0x21b12c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21B12Cu;
    {
        const bool branch_taken_0x21b12c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B12Cu;
        // 0x21b130: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b12c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B134u;
    // 0x21b134: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x21B134u;
    {
        const bool branch_taken_0x21b134 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B134u;
        // 0x21b138: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b134) {
            ctx->pc = 0x21B168u;
            goto label_21b168;
        }
    }
    ctx->pc = 0x21B13Cu;
    // 0x21b13c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x21b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21b140: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b140u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b144: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x21b144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21b148: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x21b148u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x21b14c: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B14Cu;
    {
        const bool branch_taken_0x21b14c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B14Cu;
        // 0x21b150: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b14c) {
            ctx->pc = 0x21B168u;
            goto label_21b168;
        }
    }
    ctx->pc = 0x21B154u;
    // 0x21b154: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x21b154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21b158: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b158u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b15c: 0x24540012  addiu       $s4, $v0, 0x12
    ctx->pc = 0x21b15cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x21b160: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x21b160u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x21b164: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x21b164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_21b168:
    // 0x21b168: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x21b16c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21B16Cu;
    {
        const bool branch_taken_0x21b16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B16Cu;
        // 0x21b170: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b16c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B174u;
    // 0x21b174: 0x12800014  beqz        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x21B174u;
    {
        const bool branch_taken_0x21b174 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B174u;
        // 0x21b178: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b174) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B17Cu;
    // 0x21b17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b180: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21B180u;
    {
        const bool branch_taken_0x21b180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B180u;
        // 0x21b184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b180) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B188u;
    // 0x21b188: 0x93a20051  lbu         $v0, 0x51($sp)
    ctx->pc = 0x21b188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
    // 0x21b18c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21B18Cu;
    {
        const bool branch_taken_0x21b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B18Cu;
        // 0x21b190: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b18c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B194u;
    // 0x21b194: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21b198: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21b19c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21b1a0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x21b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x21b1a4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x21b1a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21b1a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21B1A8u;
    {
        const bool branch_taken_0x21b1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1a8) {
            ctx->pc = 0x21B1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B1A8u;
            // 0x21b1ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B1B0u;
            goto label_21b1b0;
        }
    }
    ctx->pc = 0x21B1B0u;
label_21b1b0:
    // 0x21b1b0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x21b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21b1b4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x21b1b4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21b1b8: 0x1012  mflo        $v0
    ctx->pc = 0x21b1b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21b1bc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x21b1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x21b1c0: 0xa2a00b  movn        $s4, $a1, $v0
    ctx->pc = 0x21b1c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
label_21b1c4:
    // 0x21b1c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21b1c8:
    // 0x21b1c8: 0xa3a00057  sb          $zero, 0x57($sp)
    ctx->pc = 0x21b1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b1cc: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x21b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x21b1d0: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x21b1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x21b1d4: 0x16000147  bnez        $s0, . + 4 + (0x147 << 2)
    ctx->pc = 0x21B1D4u;
    {
        const bool branch_taken_0x21b1d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1D4u;
        // 0x21b1d8: 0xa3a00058  sb          $zero, 0x58($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1d4) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B1DCu;
    // 0x21b1dc: 0x26c2fc1f  addiu       $v0, $s6, -0x3E1
    ctx->pc = 0x21b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966303));
    // 0x21b1e0: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x21b1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x21b1e4: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x21B1E4u;
    {
        const bool branch_taken_0x21b1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1E4u;
        // 0x21b1e8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1e4) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B1ECu;
    // 0x21b1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b1f0: 0x24a5f6b0  addiu       $a1, $a1, -0x950
    ctx->pc = 0x21b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964912));
    // 0x21b1f4: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x21b1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x21b1f8: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x21b1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x21b1fc: 0x27a80057  addiu       $t0, $sp, 0x57
    ctx->pc = 0x21b1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 87));
    // 0x21b200: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x21b200u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x21b204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B204u;
    SET_GPR_U32(ctx, 31, 0x21B20Cu);
    ctx->pc = 0x21B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B204u;
    // 0x21b208: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B204u, 0x21B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B20Cu;
label_21b20c:
    // 0x21b20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b210: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x21B210u;
    {
        const bool branch_taken_0x21b210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B210u;
        // 0x21b214: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b210) {
            ctx->pc = 0x21B250u;
            goto label_21b250;
        }
    }
    ctx->pc = 0x21B218u;
    // 0x21b218: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x21b218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b21c: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x21B21Cu;
    SET_GPR_U32(ctx, 31, 0x21B224u);
    ctx->pc = 0x21B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B21Cu;
    // 0x21b220: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x21B21Cu, 0x21B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B224u;
label_21b224:
    // 0x21b224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b228: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x21B228u;
    {
        const bool branch_taken_0x21b228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b228) {
            ctx->pc = 0x21B22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B228u;
            // 0x21b22c: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B254u;
            goto label_21b254;
        }
    }
    ctx->pc = 0x21B230u;
    // 0x21b230: 0x93a20054  lbu         $v0, 0x54($sp)
    ctx->pc = 0x21b230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b234: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B234u;
    {
        const bool branch_taken_0x21b234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b234) {
            ctx->pc = 0x21B238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B234u;
            // 0x21b238: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B254u;
            goto label_21b254;
        }
    }
    ctx->pc = 0x21B23Cu;
    // 0x21b23c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x21b23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x21b240: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b244: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x21B244u;
    SET_GPR_U32(ctx, 31, 0x21B24Cu);
    ctx->pc = 0x21B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B244u;
    // 0x21b248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21B244u, 0x21B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B24Cu;
label_21b24c:
    // 0x21b24c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b250:
    // 0x21b250: 0xa3a00059  sb          $zero, 0x59($sp)
    ctx->pc = 0x21b250u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
label_21b254:
    // 0x21b254: 0x16000127  bnez        $s0, . + 4 + (0x127 << 2)
    ctx->pc = 0x21B254u;
    {
        const bool branch_taken_0x21b254 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B254u;
        // 0x21b258: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b254) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B25Cu;
    // 0x21b25c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b264: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x21b264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
    // 0x21b268: 0x27a60059  addiu       $a2, $sp, 0x59
    ctx->pc = 0x21b268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 89));
    // 0x21b26c: 0x27a7005a  addiu       $a3, $sp, 0x5A
    ctx->pc = 0x21b26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x21b270: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x21b270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B274u;
    SET_GPR_U32(ctx, 31, 0x21B27Cu);
    ctx->pc = 0x21B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B274u;
    // 0x21b278: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B274u, 0x21B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B27Cu;
label_21b27c:
    // 0x21b27c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b280: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21B280u;
    {
        const bool branch_taken_0x21b280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B280u;
        // 0x21b284: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b280) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B288u;
    // 0x21b288: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21b288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21b28c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B28Cu;
    {
        const bool branch_taken_0x21b28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B28Cu;
        // 0x21b290: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b28c) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B294u;
    // 0x21b294: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B294u;
    {
        const bool branch_taken_0x21b294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B294u;
        // 0x21b298: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b294) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B29Cu;
    // 0x21b29c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B29Cu;
    {
        const bool branch_taken_0x21b29c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b29c) {
            ctx->pc = 0x21B2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B29Cu;
            // 0x21b2a0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B2ACu;
            goto label_21b2ac;
        }
    }
    ctx->pc = 0x21B2A4u;
label_21b2a4:
    // 0x21b2a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b2a8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21b2a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21b2ac:
    // 0x21b2ac: 0x16000111  bnez        $s0, . + 4 + (0x111 << 2)
    ctx->pc = 0x21B2ACu;
    {
        const bool branch_taken_0x21b2ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2ACu;
        // 0x21b2b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2ac) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B2B4u;
    // 0x21b2b4: 0x93a20057  lbu         $v0, 0x57($sp)
    ctx->pc = 0x21b2b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
    // 0x21b2b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B2B8u;
    {
        const bool branch_taken_0x21b2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2B8u;
        // 0x21b2bc: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2b8) {
            ctx->pc = 0x21B2C8u;
            goto label_21b2c8;
        }
    }
    ctx->pc = 0x21B2C0u;
    // 0x21b2c0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B2C0u;
    {
        const bool branch_taken_0x21b2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b2c0) {
            ctx->pc = 0x21B2ECu;
            goto label_21b2ec;
        }
    }
    ctx->pc = 0x21B2C8u;
label_21b2c8:
    // 0x21b2c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x21b2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b2cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b2d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b2d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b2d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b2dc: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x21b2dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x21b2e0: 0xc191200  jal         func_644800
    ctx->pc = 0x21B2E0u;
    SET_GPR_U32(ctx, 31, 0x21B2E8u);
    ctx->pc = 0x21B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2E0u;
    // 0x21b2e4: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B2E0u, 0x21B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2E8u;
label_21b2e8:
    // 0x21b2e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b2ec:
    // 0x21b2ec: 0x56000102  bnel        $s0, $zero, . + 4 + (0x102 << 2)
    ctx->pc = 0x21B2ECu;
    {
        const bool branch_taken_0x21b2ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2ec) {
            ctx->pc = 0x21B2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B2ECu;
            // 0x21b2f0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B2F4u;
    // 0x21b2f4: 0x93a30059  lbu         $v1, 0x59($sp)
    ctx->pc = 0x21b2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
    // 0x21b2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b2fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B2FCu;
    {
        const bool branch_taken_0x21b2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2FCu;
        // 0x21b300: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2fc) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B304u;
    // 0x21b304: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B304u;
    {
        const bool branch_taken_0x21b304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B304u;
        // 0x21b308: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b304) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B30Cu;
    // 0x21b30c: 0x2413006e  addiu       $s3, $zero, 0x6E
    ctx->pc = 0x21b30cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x21b310: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21b314: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21b318: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x21b318u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_21b31c:
    // 0x21b31c: 0x560000f6  bnel        $s0, $zero, . + 4 + (0xF6 << 2)
    ctx->pc = 0x21B31Cu;
    {
        const bool branch_taken_0x21b31c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b31c) {
            ctx->pc = 0x21B320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B31Cu;
            // 0x21b320: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B324u;
    // 0x21b324: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x21B324u;
    {
        const bool branch_taken_0x21b324 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B324u;
        // 0x21b328: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b324) {
            ctx->pc = 0x21B358u;
            goto label_21b358;
        }
    }
    ctx->pc = 0x21B32Cu;
    // 0x21b32c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21b330: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b330u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b334: 0x24530038  addiu       $s3, $v0, 0x38
    ctx->pc = 0x21b334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x21b338: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x21b338u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x21b33c: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B33Cu;
    {
        const bool branch_taken_0x21b33c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B33Cu;
        // 0x21b340: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b33c) {
            ctx->pc = 0x21B358u;
            goto label_21b358;
        }
    }
    ctx->pc = 0x21B344u;
    // 0x21b344: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x21b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21b348: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b348u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b34c: 0x24530049  addiu       $s3, $v0, 0x49
    ctx->pc = 0x21b34cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 73));
    // 0x21b350: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x21b350u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x21b354: 0x2662ffc8  addiu       $v0, $s3, -0x38
    ctx->pc = 0x21b354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
label_21b358:
    // 0x21b358: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x21b35c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21B35Cu;
    {
        const bool branch_taken_0x21b35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B35Cu;
        // 0x21b360: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b35c) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B364u;
    // 0x21b364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b368: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21B368u;
    {
        const bool branch_taken_0x21b368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B368u;
        // 0x21b36c: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b368) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B370u;
    // 0x21b370: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x21B370u;
    {
        const bool branch_taken_0x21b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B370u;
        // 0x21b374: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b370) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B378u;
    // 0x21b378: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21b37c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21b380: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x21b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x21b384: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x21b384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21b388: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21B388u;
    {
        const bool branch_taken_0x21b388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b388) {
            ctx->pc = 0x21B38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B388u;
            // 0x21b38c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B390u;
            goto label_21b390;
        }
    }
    ctx->pc = 0x21B390u;
label_21b390:
    // 0x21b390: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x21b390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21b394: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x21b394u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21b398: 0x1012  mflo        $v0
    ctx->pc = 0x21b398u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21b39c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x21b39cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x21b3a0: 0xa2980b  movn        $s3, $a1, $v0
    ctx->pc = 0x21b3a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
label_21b3a4:
    // 0x21b3a4: 0x560000d4  bnel        $s0, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x21B3A4u;
    {
        const bool branch_taken_0x21b3a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b3a4) {
            ctx->pc = 0x21B3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B3A4u;
            // 0x21b3a8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B3ACu;
    // 0x21b3ac: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x21b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x21b3b0: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B3B0u;
    {
        const bool branch_taken_0x21b3b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B0u;
        // 0x21b3b4: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3b0) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3B8u;
    // 0x21b3b8: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B3B8u;
    {
        const bool branch_taken_0x21b3b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B8u;
        // 0x21b3bc: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3b8) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3C0u;
    // 0x21b3c0: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B3C0u;
    {
        const bool branch_taken_0x21b3c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3C0u;
        // 0x21b3c4: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3c0) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3C8u;
    // 0x21b3c8: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B3C8u;
    {
        const bool branch_taken_0x21b3c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b3c8) {
            ctx->pc = 0x21B3E8u;
            goto label_21b3e8;
        }
    }
    ctx->pc = 0x21B3D0u;
label_21b3d0:
    // 0x21b3d0: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b3d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b3dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3e0: 0xc1938e2  jal         func_64E388
    ctx->pc = 0x21B3E0u;
    SET_GPR_U32(ctx, 31, 0x21B3E8u);
    ctx->pc = 0x21B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3E0u;
    // 0x21b3e4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B3E0u, 0x21B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3E8u;
label_21b3e8:
    // 0x21b3e8: 0x560000c3  bnel        $s0, $zero, . + 4 + (0xC3 << 2)
    ctx->pc = 0x21B3E8u;
    {
        const bool branch_taken_0x21b3e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b3e8) {
            ctx->pc = 0x21B3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B3E8u;
            // 0x21b3ec: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B3F0u;
    // 0x21b3f0: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x21b3f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x21b3f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b3f8: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x21B3F8u;
    {
        const bool branch_taken_0x21b3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3F8u;
        // 0x21b3fc: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3f8) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B400u;
    // 0x21b400: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21b400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b404: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x21b408: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B408u;
    {
        const bool branch_taken_0x21b408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B408u;
        // 0x21b40c: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b408) {
            ctx->pc = 0x21B428u;
            goto label_21b428;
        }
    }
    ctx->pc = 0x21B410u;
    // 0x21b410: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x21b410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x21b414: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B414u;
    {
        const bool branch_taken_0x21b414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B414u;
        // 0x21b418: 0x2662ffb7  addiu       $v0, $s3, -0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967223));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b414) {
            ctx->pc = 0x21B428u;
            goto label_21b428;
        }
    }
    ctx->pc = 0x21B41Cu;
    // 0x21b41c: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x21b41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x21b420: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x21B420u;
    {
        const bool branch_taken_0x21b420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b420) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B428u;
label_21b428:
    // 0x21b428: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B428u;
    {
        const bool branch_taken_0x21b428 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B428u;
        // 0x21b42c: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b428) {
            ctx->pc = 0x21B43Cu;
            goto label_21b43c;
        }
    }
    ctx->pc = 0x21B430u;
    // 0x21b430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b434: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B434u;
    {
        const bool branch_taken_0x21b434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b434) {
            ctx->pc = 0x21B450u;
            goto label_21b450;
        }
    }
    ctx->pc = 0x21B43Cu;
label_21b43c:
    // 0x21b43c: 0x12600069  beqz        $s3, . + 4 + (0x69 << 2)
    ctx->pc = 0x21B43Cu;
    {
        const bool branch_taken_0x21b43c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B43Cu;
        // 0x21b440: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b43c) {
            ctx->pc = 0x21B5E4u;
            goto label_21b5e4;
        }
    }
    ctx->pc = 0x21B444u;
    // 0x21b444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b448: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x21B448u;
    {
        const bool branch_taken_0x21b448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B448u;
        // 0x21b44c: 0x93a20055  lbu         $v0, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b448) {
            ctx->pc = 0x21B5E8u;
            goto label_21b5e8;
        }
    }
    ctx->pc = 0x21B450u;
label_21b450:
    // 0x21b450: 0xc0672e8  jal         func_19CBA0
    ctx->pc = 0x21B450u;
    SET_GPR_U32(ctx, 31, 0x21B458u);
    ctx->pc = 0x21B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B450u;
    // 0x21b454: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CBA0u, 0x21B450u, 0x21B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B458u;
label_21b458:
    // 0x21b458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b45c: 0x560000a5  bnel        $s0, $zero, . + 4 + (0xA5 << 2)
    ctx->pc = 0x21B45Cu;
    {
        const bool branch_taken_0x21b45c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b45c) {
            ctx->pc = 0x21B460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B45Cu;
            // 0x21b460: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B464u;
    // 0x21b464: 0x2e220022  sltiu       $v0, $s1, 0x22
    ctx->pc = 0x21b464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x21b468: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21B468u;
    {
        const bool branch_taken_0x21b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B468u;
        // 0x21b46c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b468) {
            ctx->pc = 0x21B4A8u;
            goto label_21b4a8;
        }
    }
    ctx->pc = 0x21B470u;
    // 0x21b470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b478: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b47c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b47cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b480: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x21b480u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21b484: 0xc191200  jal         func_644800
    ctx->pc = 0x21B484u;
    SET_GPR_U32(ctx, 31, 0x21B48Cu);
    ctx->pc = 0x21B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B484u;
    // 0x21b488: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B484u, 0x21B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B48Cu;
label_21b48c:
    // 0x21b48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b490: 0x56000098  bnel        $s0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x21B490u;
    {
        const bool branch_taken_0x21b490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b490) {
            ctx->pc = 0x21B494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B490u;
            // 0x21b494: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B498u;
    // 0x21b498: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x21b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21b49c: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B49Cu;
    {
        const bool branch_taken_0x21b49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B49Cu;
        // 0x21b4a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b49c) {
            ctx->pc = 0x21B4A8u;
            goto label_21b4a8;
        }
    }
    ctx->pc = 0x21B4A4u;
    // 0x21b4a4: 0x8fb20070  lw          $s2, 0x70($sp)
    ctx->pc = 0x21b4a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21b4a8:
    // 0x21b4a8: 0x16000092  bnez        $s0, . + 4 + (0x92 << 2)
    ctx->pc = 0x21B4A8u;
    {
        const bool branch_taken_0x21b4a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4A8u;
        // 0x21b4ac: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4a8) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B4B0u;
    // 0x21b4b0: 0x2662ffc8  addiu       $v0, $s3, -0x38
    ctx->pc = 0x21b4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
    // 0x21b4b4: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x21b4b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21B4B8u;
    {
        const bool branch_taken_0x21b4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4B8u;
        // 0x21b4bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4b8) {
            ctx->pc = 0x21B4F8u;
            goto label_21b4f8;
        }
    }
    ctx->pc = 0x21B4C0u;
    // 0x21b4c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b4c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b4ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4d0: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x21b4d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x21b4d4: 0xc191200  jal         func_644800
    ctx->pc = 0x21B4D4u;
    SET_GPR_U32(ctx, 31, 0x21B4DCu);
    ctx->pc = 0x21B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4D4u;
    // 0x21b4d8: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B4D4u, 0x21B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4DCu;
label_21b4dc:
    // 0x21b4dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4e0: 0x56000085  bnel        $s0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x21B4E0u;
    {
        const bool branch_taken_0x21b4e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b4e0) {
            ctx->pc = 0x21B4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B4E0u;
            // 0x21b4e4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B4E8u;
    // 0x21b4e8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21b4ec: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B4ECu;
    {
        const bool branch_taken_0x21b4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x21B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4ECu;
        // 0x21b4f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4ec) {
            ctx->pc = 0x21B4F8u;
            goto label_21b4f8;
        }
    }
    ctx->pc = 0x21B4F4u;
    // 0x21b4f4: 0x8fb10078  lw          $s1, 0x78($sp)
    ctx->pc = 0x21b4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_21b4f8:
    // 0x21b4f8: 0x5600007f  bnel        $s0, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x21B4F8u;
    {
        const bool branch_taken_0x21b4f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b4f8) {
            ctx->pc = 0x21B4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B4F8u;
            // 0x21b4fc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B500u;
    // 0x21b500: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B500u;
    {
        const bool branch_taken_0x21b500 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x21B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B500u;
        // 0x21b504: 0x240403f1  addiu       $a0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b500) {
            ctx->pc = 0x21B510u;
            goto label_21b510;
        }
    }
    ctx->pc = 0x21B508u;
    // 0x21b508: 0x6220044  bltzl       $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x21B508u;
    {
        const bool branch_taken_0x21b508 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x21b508) {
            ctx->pc = 0x21B50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B508u;
            // 0x21b50c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B61Cu;
            goto label_21b61c;
        }
    }
    ctx->pc = 0x21B510u;
label_21b510:
    // 0x21b510: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b514: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b518: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b51c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b51cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b520: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21b520u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b524: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x21B524u;
    SET_GPR_U32(ctx, 31, 0x21B52Cu);
    ctx->pc = 0x21B528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B524u;
    // 0x21b528: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x21B524u, 0x21B52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B52Cu;
label_21b52c:
    // 0x21b52c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b530: 0x56000071  bnel        $s0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x21B530u;
    {
        const bool branch_taken_0x21b530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b530) {
            ctx->pc = 0x21B534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B530u;
            // 0x21b534: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B538u;
    // 0x21b538: 0x640000f  bltz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x21B538u;
    {
        const bool branch_taken_0x21b538 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x21B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B538u;
        // 0x21b53c: 0x93a30055  lbu         $v1, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b538) {
            ctx->pc = 0x21B578u;
            goto label_21b578;
        }
    }
    ctx->pc = 0x21B540u;
    // 0x21b540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b544: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21B544u;
    {
        const bool branch_taken_0x21b544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b544) {
            ctx->pc = 0x21B548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B544u;
            // 0x21b548: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B54Cu;
    // 0x21b54c: 0x93a20056  lbu         $v0, 0x56($sp)
    ctx->pc = 0x21b54cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
    // 0x21b550: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B550u;
    {
        const bool branch_taken_0x21b550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b550) {
            ctx->pc = 0x21B554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B550u;
            // 0x21b554: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B558u;
    // 0x21b558: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x21b558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x21b55c: 0x26540023  addiu       $s4, $s2, 0x23
    ctx->pc = 0x21b55cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 35));
    // 0x21b560: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x21b560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x21b564: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x21b564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x21b568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21b568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b56c: 0x82a00b  movn        $s4, $a0, $v0
    ctx->pc = 0x21b56cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
    // 0x21b570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B570u;
    {
        const bool branch_taken_0x21b570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B570u;
        // 0x21b574: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b570) {
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B578u;
label_21b578:
    // 0x21b578: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21b578u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b57c:
    // 0x21b57c: 0x5600005e  bnel        $s0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x21B57Cu;
    {
        const bool branch_taken_0x21b57c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b57c) {
            ctx->pc = 0x21B580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B57Cu;
            // 0x21b580: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B584u;
    // 0x21b584: 0x620000f  bltz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x21B584u;
    {
        const bool branch_taken_0x21b584 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x21B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B584u;
        // 0x21b588: 0x93a30059  lbu         $v1, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b584) {
            ctx->pc = 0x21B5C4u;
            goto label_21b5c4;
        }
    }
    ctx->pc = 0x21B58Cu;
    // 0x21b58c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b590: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21B590u;
    {
        const bool branch_taken_0x21b590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b590) {
            ctx->pc = 0x21B594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B590u;
            // 0x21b594: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B598u;
    // 0x21b598: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x21b598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x21b59c: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B59Cu;
    {
        const bool branch_taken_0x21b59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b59c) {
            ctx->pc = 0x21B5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B59Cu;
            // 0x21b5a0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B5A4u;
    // 0x21b5a4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x21b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x21b5a8: 0x2633005a  addiu       $s3, $s1, 0x5A
    ctx->pc = 0x21b5a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 90));
    // 0x21b5ac: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x21b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x21b5b0: 0x2404006d  addiu       $a0, $zero, 0x6D
    ctx->pc = 0x21b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x21b5b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b5b8: 0x82980b  movn        $s3, $a0, $v0
    ctx->pc = 0x21b5b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
    // 0x21b5bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B5BCu;
    {
        const bool branch_taken_0x21b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5BCu;
        // 0x21b5c0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5bc) {
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B5C4u;
label_21b5c4:
    // 0x21b5c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21b5c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b5c8:
    // 0x21b5c8: 0x5600004b  bnel        $s0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x21B5C8u;
    {
        const bool branch_taken_0x21b5c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5c8) {
            ctx->pc = 0x21B5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B5C8u;
            // 0x21b5cc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B5D0u;
    // 0x21b5d0: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x21b5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x21b5d4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21B5D4u;
    {
        const bool branch_taken_0x21b5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5D4u;
        // 0x21b5d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5d4) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B5DCu;
    // 0x21b5dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21B5DCu;
    {
        const bool branch_taken_0x21b5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5DCu;
        // 0x21b5e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5dc) {
            ctx->pc = 0x21B608u;
            goto label_21b608;
        }
    }
    ctx->pc = 0x21B5E4u;
label_21b5e4:
    // 0x21b5e4: 0x93a20055  lbu         $v0, 0x55($sp)
    ctx->pc = 0x21b5e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
label_21b5e8:
    // 0x21b5e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b5ec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B5ECu;
    {
        const bool branch_taken_0x21b5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5ECu;
        // 0x21b5f0: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5ec) {
            ctx->pc = 0x21B5FCu;
            goto label_21b5fc;
        }
    }
    ctx->pc = 0x21B5F4u;
    // 0x21b5f4: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21B5F4u;
    {
        const bool branch_taken_0x21b5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b5f4) {
            ctx->pc = 0x21B5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B5F4u;
            // 0x21b5f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B61Cu;
            goto label_21b61c;
        }
    }
    ctx->pc = 0x21B5FCu;
label_21b5fc:
    // 0x21b5fc: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b600: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b604: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b608:
    // 0x21b608: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b60c: 0xc1938e2  jal         func_64E388
    ctx->pc = 0x21B60Cu;
    SET_GPR_U32(ctx, 31, 0x21B614u);
    ctx->pc = 0x21B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B60Cu;
    // 0x21b610: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B60Cu, 0x21B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B614u;
label_21b614:
    // 0x21b614: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B614u;
    {
        const bool branch_taken_0x21b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b614) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B61Cu;
label_21b61c:
    // 0x21b61c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21b61cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b620:
    // 0x21b620: 0x56000035  bnel        $s0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x21B620u;
    {
        const bool branch_taken_0x21b620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b620) {
            ctx->pc = 0x21B624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B620u;
            // 0x21b624: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B628u;
    // 0x21b628: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x21b628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x21b62c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b630: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B630u;
    {
        const bool branch_taken_0x21b630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B630u;
        // 0x21b634: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b630) {
            ctx->pc = 0x21B640u;
            goto label_21b640;
        }
    }
    ctx->pc = 0x21B638u;
    // 0x21b638: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21B638u;
    {
        const bool branch_taken_0x21b638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b638) {
            ctx->pc = 0x21B670u;
            goto label_21b670;
        }
    }
    ctx->pc = 0x21B640u;
label_21b640:
    // 0x21b640: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x21b640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21b644: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b648: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x21b648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21b64c: 0x24a5f778  addiu       $a1, $a1, -0x888
    ctx->pc = 0x21b64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965112));
    // 0x21b650: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x21b650u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x21b654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b658: 0x73827  nor         $a3, $zero, $a3
    ctx->pc = 0x21b658u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x21b65c: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x21b65cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x21b660: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x21b660u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x21b664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B664u;
    SET_GPR_U32(ctx, 31, 0x21B66Cu);
    ctx->pc = 0x21B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B664u;
    // 0x21b668: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B664u, 0x21B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B66Cu;
label_21b66c:
    // 0x21b66c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b670:
    // 0x21b670: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x21B670u;
    {
        const bool branch_taken_0x21b670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b670) {
            ctx->pc = 0x21B674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B670u;
            // 0x21b674: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B678u;
    // 0x21b678: 0x93a20057  lbu         $v0, 0x57($sp)
    ctx->pc = 0x21b678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
    // 0x21b67c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b680: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B680u;
    {
        const bool branch_taken_0x21b680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B680u;
        // 0x21b684: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b680) {
            ctx->pc = 0x21B690u;
            goto label_21b690;
        }
    }
    ctx->pc = 0x21B688u;
    // 0x21b688: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21B688u;
    {
        const bool branch_taken_0x21b688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b688) {
            ctx->pc = 0x21B6C0u;
            goto label_21b6c0;
        }
    }
    ctx->pc = 0x21B690u;
label_21b690:
    // 0x21b690: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21b690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21b694: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b698: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x21b698u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21b69c: 0x24a5f778  addiu       $a1, $a1, -0x888
    ctx->pc = 0x21b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965112));
    // 0x21b6a0: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x21b6a0u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x21b6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6a8: 0x73827  nor         $a3, $zero, $a3
    ctx->pc = 0x21b6a8u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x21b6ac: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x21b6acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x21b6b0: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x21b6b0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x21b6b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B6B4u;
    SET_GPR_U32(ctx, 31, 0x21B6BCu);
    ctx->pc = 0x21B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6B4u;
    // 0x21b6b8: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B6B4u, 0x21B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6BCu;
label_21b6bc:
    // 0x21b6bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b6c0:
    // 0x21b6c0: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21B6C0u;
    {
        const bool branch_taken_0x21b6c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b6c0) {
            ctx->pc = 0x21B6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6C0u;
            // 0x21b6c4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B6C8u;
    // 0x21b6c8: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x21b6c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x21b6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b6d0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21B6D0u;
    {
        const bool branch_taken_0x21b6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6D0u;
        // 0x21b6d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6d0) {
            ctx->pc = 0x21B6FCu;
            goto label_21b6fc;
        }
    }
    ctx->pc = 0x21B6D8u;
    // 0x21b6d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6e4: 0xc1938e2  jal         func_64E388
    ctx->pc = 0x21B6E4u;
    SET_GPR_U32(ctx, 31, 0x21B6ECu);
    ctx->pc = 0x21B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6E4u;
    // 0x21b6e8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B6E4u, 0x21B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6ECu;
label_21b6ec:
    // 0x21b6ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21B6ECu;
    {
        const bool branch_taken_0x21b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6ECu;
        // 0x21b6f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6ec) {
            ctx->pc = 0x21B6FCu;
            goto label_21b6fc;
        }
    }
    ctx->pc = 0x21B6F4u;
label_21b6f4:
    // 0x21b6f4: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_21b6f8:
    // 0x21b6f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b6fc:
    // 0x21b6fc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x21b6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21b700: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x21b700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21b704: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x21b704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21b708: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x21b708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21b70c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x21b70cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21b710: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x21b710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21b714: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x21b714u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21b718: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x21b718u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21b71c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21b71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21b720: 0x3e00008  jr          $ra
    ctx->pc = 0x21B720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B720u;
        // 0x21b724: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B728u;
}
