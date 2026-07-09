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

// Function: sub_0063CA40
// Address: 0x63ca40 - 0x63cde0
void sub_0063CA40_0x63ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063CA40_0x63ca40");
#endif

    switch (ctx->pc) {
        case 0x63ca98u: goto label_63ca98;
        case 0x63caa0u: goto label_63caa0;
        case 0x63caf0u: goto label_63caf0;
        case 0x63cb08u: goto label_63cb08;
        case 0x63cb18u: goto label_63cb18;
        case 0x63cb2cu: goto label_63cb2c;
        case 0x63cb50u: goto label_63cb50;
        case 0x63cbf8u: goto label_63cbf8;
        case 0x63cc1cu: goto label_63cc1c;
        case 0x63cc94u: goto label_63cc94;
        case 0x63ccacu: goto label_63ccac;
        case 0x63ccd8u: goto label_63ccd8;
        case 0x63cce8u: goto label_63cce8;
        case 0x63cd58u: goto label_63cd58;
        default: break;
    }

    ctx->pc = 0x63ca40u;

    // 0x63ca40: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x63ca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x63ca44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63ca44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca48: 0x7fbe0220  sq          $fp, 0x220($sp)
    ctx->pc = 0x63ca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 30));
    // 0x63ca4c: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x63ca4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
    // 0x63ca50: 0x27be00d0  addiu       $fp, $sp, 0xD0
    ctx->pc = 0x63ca50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x63ca54: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x63ca54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
    // 0x63ca58: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x63ca58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca5c: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x63ca5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
    // 0x63ca60: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x63ca60u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x63ca64: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x63ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
    // 0x63ca68: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x63ca68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x63ca6c: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x63ca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
    // 0x63ca70: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x63ca70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x63ca74: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x63ca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
    // 0x63ca78: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x63ca78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca7c: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x63ca7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
    // 0x63ca80: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x63ca80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca84: 0x7fb70230  sq          $s7, 0x230($sp)
    ctx->pc = 0x63ca84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 23));
    // 0x63ca88: 0x27b60180  addiu       $s6, $sp, 0x180
    ctx->pc = 0x63ca88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x63ca8c: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x63ca8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x63ca90: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x63ca90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca94: 0xafa7020c  sw          $a3, 0x20C($sp)
    ctx->pc = 0x63ca94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 7));
label_63ca98:
    // 0x63ca98: 0xc191346  jal         func_644D18
    ctx->pc = 0x63CA98u;
    SET_GPR_U32(ctx, 31, 0x63CAA0u);
    ctx->pc = 0x63CA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CA98u;
    // 0x63ca9c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D18u, 0x63CA98u, 0x63CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CAA0u;
label_63caa0:
    // 0x63caa0: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x63caa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63caa4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x63caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x63caa8: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x63caa8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x63caac: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x63caacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x63cab0: 0x2902001d  slti        $v0, $t0, 0x1D
    ctx->pc = 0x63cab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x63cab4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63CAB4u;
    {
        const bool branch_taken_0x63cab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CAB4u;
        // 0x63cab8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cab4) {
            ctx->pc = 0x63CA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ca98;
        }
    }
    ctx->pc = 0x63CABCu;
    // 0x63cabc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63cac0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63cac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63cac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63cac8: 0x24a548a8  addiu       $a1, $a1, 0x48A8
    ctx->pc = 0x63cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18600));
    // 0x63cacc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x63caccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cad4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x63cad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cad8: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x63cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x63cadc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x63cadcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cae0: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x63cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x63cae4: 0xa7a000c4  sh          $zero, 0xC4($sp)
    ctx->pc = 0x63cae4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 0));
    // 0x63cae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63CAE8u;
    SET_GPR_U32(ctx, 31, 0x63CAF0u);
    ctx->pc = 0x63CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CAE8u;
    // 0x63caec: 0xafa000cc  sw          $zero, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63CAE8u, 0x63CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CAF0u;
label_63caf0:
    // 0x63caf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63caf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63caf4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x63caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63caf8: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x63caf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x63cafc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63cafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cb00: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63CB00u;
    SET_GPR_U32(ctx, 31, 0x63CB08u);
    ctx->pc = 0x63CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CB00u;
    // 0x63cb04: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63CB00u, 0x63CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CB08u;
label_63cb08:
    // 0x63cb08: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x63CB08u;
    {
        const bool branch_taken_0x63cb08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cb08) {
            ctx->pc = 0x63CC50u;
            goto label_63cc50;
        }
    }
    ctx->pc = 0x63CB10u;
    // 0x63cb10: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x63cb10u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x63cb14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63cb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63cb18:
    // 0x63cb18: 0x264548f8  addiu       $a1, $s2, 0x48F8
    ctx->pc = 0x63cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 18680));
    // 0x63cb1c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x63cb1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cb20: 0x27a70200  addiu       $a3, $sp, 0x200
    ctx->pc = 0x63cb20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x63cb24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63CB24u;
    SET_GPR_U32(ctx, 31, 0x63CB2Cu);
    ctx->pc = 0x63CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CB24u;
    // 0x63cb28: 0x27a80204  addiu       $t0, $sp, 0x204 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63CB24u, 0x63CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CB2Cu;
label_63cb2c:
    // 0x63cb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63cb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cb30: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x63CB30u;
    {
        const bool branch_taken_0x63cb30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cb30) {
            ctx->pc = 0x63CC50u;
            goto label_63cc50;
        }
    }
    ctx->pc = 0x63CB38u;
    // 0x63cb38: 0x8fa70204  lw          $a3, 0x204($sp)
    ctx->pc = 0x63cb38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x63cb3c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x63cb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x63cb40: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x63cb40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cb44: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x63cb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cb48: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63cb48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63cb4c: 0x0  nop
    ctx->pc = 0x63cb4cu;
    // NOP
label_63cb50:
    // 0x63cb50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63cb54: 0x14470035  bne         $v0, $a3, . + 4 + (0x35 << 2)
    ctx->pc = 0x63CB54u;
    {
        const bool branch_taken_0x63cb54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x63CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CB54u;
        // 0x63cb58: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cb54) {
            ctx->pc = 0x63CC2Cu;
            goto label_63cc2c;
        }
    }
    ctx->pc = 0x63CB5Cu;
    // 0x63cb5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x63cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63cb60: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x63CB60u;
    {
        const bool branch_taken_0x63cb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CB60u;
        // 0x63cb64: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cb60) {
            ctx->pc = 0x63CC2Cu;
            goto label_63cc2c;
        }
    }
    ctx->pc = 0x63CB68u;
    // 0x63cb68: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x63cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x63cb6c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x63cb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x63cb70: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x63cb70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x63cb74: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x63cb74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x63cb78: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x63cb78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x63cb7c: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x63cb7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x63cb80: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x63cb80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x63cb84: 0x8faf0200  lw          $t7, 0x200($sp)
    ctx->pc = 0x63cb84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x63cb88: 0x27a20084  addiu       $v0, $sp, 0x84
    ctx->pc = 0x63cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x63cb8c: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x63cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x63cb90: 0x27ac00a8  addiu       $t4, $sp, 0xA8
    ctx->pc = 0x63cb90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x63cb94: 0x27ad00ac  addiu       $t5, $sp, 0xAC
    ctx->pc = 0x63cb94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x63cb98: 0x27ae00b0  addiu       $t6, $sp, 0xB0
    ctx->pc = 0x63cb98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x63cb9c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x63cb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x63cba0: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x63cba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x63cba4: 0x24a54928  addiu       $a1, $a1, 0x4928
    ctx->pc = 0x63cba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18728));
    // 0x63cba8: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x63cba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x63cbac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cbb0: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x63cbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x63cbb4: 0x27a60208  addiu       $a2, $sp, 0x208
    ctx->pc = 0x63cbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x63cbb8: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x63cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x63cbbc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x63cbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x63cbc0: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x63cbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x63cbc4: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x63cbc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x63cbc8: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x63cbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x63cbcc: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x63cbccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x63cbd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x63cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x63cbd4: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x63cbd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x63cbd8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x63cbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x63cbdc: 0x27ab0080  addiu       $t3, $sp, 0x80
    ctx->pc = 0x63cbdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x63cbe0: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x63cbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x63cbe4: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x63cbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x63cbe8: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x63cbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x63cbec: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x63cbecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x63cbf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63CBF0u;
    SET_GPR_U32(ctx, 31, 0x63CBF8u);
    ctx->pc = 0x63CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CBF0u;
    // 0x63cbf4: 0xafb70060  sw          $s7, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63CBF0u, 0x63CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CBF8u;
label_63cbf8:
    // 0x63cbf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63cbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cbfc: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63CBFCu;
    {
        const bool branch_taken_0x63cbfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cbfc) {
            ctx->pc = 0x63CC50u;
            goto label_63cc50;
        }
    }
    ctx->pc = 0x63CC04u;
    // 0x63cc04: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x63cc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x63cc08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63cc08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cc0c: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x63cc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x63cc10: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x63cc10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x63cc14: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x63CC14u;
    SET_GPR_U32(ctx, 31, 0x63CC1Cu);
    ctx->pc = 0x63CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CC14u;
    // 0x63cc18: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x63CC14u, 0x63CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CC1Cu;
label_63cc1c:
    // 0x63cc1c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x63cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x63cc20: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x63cc20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x63cc24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x63CC24u;
    {
        const bool branch_taken_0x63cc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC24u;
        // 0x63cc28: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc24) {
            ctx->pc = 0x63CC48u;
            goto label_63cc48;
        }
    }
    ctx->pc = 0x63CC2Cu;
label_63cc2c:
    // 0x63cc2c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x63cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x63cc30: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x63cc30u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x63cc34: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x63cc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x63cc38: 0x2902001d  slti        $v0, $t0, 0x1D
    ctx->pc = 0x63cc38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x63cc3c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x63cc3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x63cc40: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x63CC40u;
    {
        const bool branch_taken_0x63cc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC40u;
        // 0x63cc44: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc40) {
            ctx->pc = 0x63CB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63cb50;
        }
    }
    ctx->pc = 0x63CC48u;
label_63cc48:
    // 0x63cc48: 0x5200ffb3  beql        $s0, $zero, . + 4 + (-0x4D << 2)
    ctx->pc = 0x63CC48u;
    {
        const bool branch_taken_0x63cc48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x63cc48) {
            ctx->pc = 0x63CC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CC48u;
            // 0x63cc4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63cb18;
        }
    }
    ctx->pc = 0x63CC50u;
label_63cc50:
    // 0x63cc50: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63CC50u;
    {
        const bool branch_taken_0x63cc50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC50u;
        // 0x63cc54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc50) {
            ctx->pc = 0x63CC74u;
            goto label_63cc74;
        }
    }
    ctx->pc = 0x63CC58u;
    // 0x63cc58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63cc5c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63CC5Cu;
    {
        const bool branch_taken_0x63cc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC5Cu;
        // 0x63cc60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc5c) {
            ctx->pc = 0x63CC74u;
            goto label_63cc74;
        }
    }
    ctx->pc = 0x63CC64u;
    // 0x63cc64: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CC64u;
    {
        const bool branch_taken_0x63cc64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC64u;
        // 0x63cc68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc64) {
            ctx->pc = 0x63CC74u;
            goto label_63cc74;
        }
    }
    ctx->pc = 0x63CC6Cu;
    // 0x63cc6c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CC6Cu;
    {
        const bool branch_taken_0x63cc6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC6Cu;
        // 0x63cc70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc6c) {
            ctx->pc = 0x63CC7Cu;
            goto label_63cc7c;
        }
    }
    ctx->pc = 0x63CC74u;
label_63cc74:
    // 0x63cc74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63cc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63cc78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63cc7c:
    // 0x63cc7c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63CC7Cu;
    {
        const bool branch_taken_0x63cc7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC7Cu;
        // 0x63cc80: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc7c) {
            ctx->pc = 0x63CC9Cu;
            goto label_63cc9c;
        }
    }
    ctx->pc = 0x63CC84u;
    // 0x63cc84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63CC84u;
    {
        const bool branch_taken_0x63cc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC84u;
        // 0x63cc88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc84) {
            ctx->pc = 0x63CCACu;
            goto label_63ccac;
        }
    }
    ctx->pc = 0x63CC8Cu;
    // 0x63cc8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63CC8Cu;
    SET_GPR_U32(ctx, 31, 0x63CC94u);
    ctx->pc = 0x63CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CC8Cu;
    // 0x63cc90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63CC8Cu, 0x63CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CC94u;
label_63cc94:
    // 0x63cc94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63CC94u;
    {
        const bool branch_taken_0x63cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CC94u;
        // 0x63cc98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cc94) {
            ctx->pc = 0x63CCACu;
            goto label_63ccac;
        }
    }
    ctx->pc = 0x63CC9Cu;
label_63cc9c:
    // 0x63cc9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CC9Cu;
    {
        const bool branch_taken_0x63cc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63cc9c) {
            ctx->pc = 0x63CCACu;
            goto label_63ccac;
        }
    }
    ctx->pc = 0x63CCA4u;
    // 0x63cca4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63CCA4u;
    SET_GPR_U32(ctx, 31, 0x63CCACu);
    ctx->pc = 0x63CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CCA4u;
    // 0x63cca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63CCA4u, 0x63CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CCACu;
label_63ccac:
    // 0x63ccac: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x63CCACu;
    {
        const bool branch_taken_0x63ccac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CCACu;
        // 0x63ccb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ccac) {
            ctx->pc = 0x63CDACu;
            goto label_63cdac;
        }
    }
    ctx->pc = 0x63CCB4u;
    // 0x63ccb4: 0x27af0150  addiu       $t7, $sp, 0x150
    ctx->pc = 0x63ccb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x63ccb8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63ccbc: 0x24529b60  addiu       $s2, $v0, -0x64A0
    ctx->pc = 0x63ccbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941536));
    // 0x63ccc0: 0x2c0702d  daddu       $t6, $s6, $zero
    ctx->pc = 0x63ccc0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ccc4: 0x3c0c0100  lui         $t4, 0x100
    ctx->pc = 0x63ccc4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)256 << 16));
    // 0x63ccc8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x63ccc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cccc: 0x1e0502d  daddu       $t2, $t7, $zero
    ctx->pc = 0x63ccccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ccd0: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x63ccd0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x63ccd4: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x63ccd4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
label_63ccd8:
    // 0x63ccd8: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x63ccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x63ccdc: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x63ccdcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x63cce0: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x63cce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cce4: 0x1723021  addu        $a2, $t3, $s2
    ctx->pc = 0x63cce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
label_63cce8:
    // 0x63cce8: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x63cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x63ccec: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x63ccecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ccf0: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x63ccf0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63ccf4: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x63ccf4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x63ccf8: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x63ccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x63ccfc: 0x2902001d  slti        $v0, $t0, 0x1D
    ctx->pc = 0x63ccfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x63cd00: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x63cd00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x63cd04: 0x12d4821  addu        $t1, $t1, $t5
    ctx->pc = 0x63cd04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x63cd08: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x63cd08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x63cd0c: 0x24c60016  addiu       $a2, $a2, 0x16
    ctx->pc = 0x63cd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22));
    // 0x63cd10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x63cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x63cd14: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x63CD14u;
    {
        const bool branch_taken_0x63cd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CD14u;
        // 0x63cd18: 0xad430000  sw          $v1, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cd14) {
            ctx->pc = 0x63CCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63cce8;
        }
    }
    ctx->pc = 0x63CD1Cu;
    // 0x63cd1c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x63cd1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cd20: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x63cd20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x63cd24: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x63cd24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x63cd28: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x63cd28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x63cd2c: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x63cd2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x63cd30: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x63CD30u;
    {
        const bool branch_taken_0x63cd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CD30u;
        // 0x63cd34: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cd30) {
            ctx->pc = 0x63CCD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ccd8;
        }
    }
    ctx->pc = 0x63CD38u;
    // 0x63cd38: 0x8fa7020c  lw          $a3, 0x20C($sp)
    ctx->pc = 0x63cd38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x63cd3c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x63cd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cd40: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x63cd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x63cd44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x63cd44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cd48: 0x24090063  addiu       $t1, $zero, 0x63
    ctx->pc = 0x63cd48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x63cd4c: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x63cd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x63cd50: 0x3c080100  lui         $t0, 0x100
    ctx->pc = 0x63cd50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)256 << 16));
    // 0x63cd54: 0x0  nop
    ctx->pc = 0x63cd54u;
    // NOP
label_63cd58:
    // 0x63cd58: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63cd5c: 0x50ca0001  beql        $a2, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x63CD5Cu;
    {
        const bool branch_taken_0x63cd5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        if (branch_taken_0x63cd5c) {
            ctx->pc = 0x63CD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CD5Cu;
            // 0x63cd60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CD64u;
            goto label_63cd64;
        }
    }
    ctx->pc = 0x63CD64u;
label_63cd64:
    // 0x63cd64: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x63cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x63cd68: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x63cd68u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x63cd6c: 0x1812  mflo        $v1
    ctx->pc = 0x63cd6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x63cd70: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x63cd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x63cd74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CD74u;
    {
        const bool branch_taken_0x63cd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CD74u;
        // 0x63cd78: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cd74) {
            ctx->pc = 0x63CD84u;
            goto label_63cd84;
        }
    }
    ctx->pc = 0x63CD7Cu;
    // 0x63cd7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x63CD7Cu;
    {
        const bool branch_taken_0x63cd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CD7Cu;
        // 0x63cd80: 0xace90000  sw          $t1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cd7c) {
            ctx->pc = 0x63CD8Cu;
            goto label_63cd8c;
        }
    }
    ctx->pc = 0x63CD84u;
label_63cd84:
    // 0x63cd84: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x63CD84u;
    {
        const bool branch_taken_0x63cd84 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x63cd84) {
            ctx->pc = 0x63CD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CD84u;
            // 0x63cd88: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CD8Cu;
            goto label_63cd8c;
        }
    }
    ctx->pc = 0x63CD8Cu;
label_63cd8c:
    // 0x63cd8c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x63cd8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cd90: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x63cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x63cd94: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x63cd94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x63cd98: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x63cd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x63cd9c: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x63cd9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x63cda0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x63CDA0u;
    {
        const bool branch_taken_0x63cda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CDA0u;
        // 0x63cda4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cda0) {
            ctx->pc = 0x63CD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63cd58;
        }
    }
    ctx->pc = 0x63CDA8u;
    // 0x63cda8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63cda8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63cdac:
    // 0x63cdac: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x63cdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x63cdb0: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x63cdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x63cdb4: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x63cdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x63cdb8: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x63cdb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x63cdbc: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x63cdbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x63cdc0: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x63cdc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x63cdc4: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x63cdc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x63cdc8: 0x7bb70230  lq          $s7, 0x230($sp)
    ctx->pc = 0x63cdc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x63cdcc: 0x7bbe0220  lq          $fp, 0x220($sp)
    ctx->pc = 0x63cdccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x63cdd0: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x63cdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x63cdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x63CDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CDD4u;
        // 0x63cdd8: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CDDCu;
    // 0x63cddc: 0x0  nop
    ctx->pc = 0x63cddcu;
    // NOP
}
