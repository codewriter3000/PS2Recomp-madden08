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

// Function: FUN_0019dea8
// Address: 0x19dea8 - 0x19e290
void FUN_0019dea8_0x19dea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019dea8_0x19dea8");
#endif

    switch (ctx->pc) {
        case 0x19defcu: goto label_19defc;
        case 0x19df40u: goto label_19df40;
        case 0x19dfa8u: goto label_19dfa8;
        case 0x19e02cu: goto label_19e02c;
        case 0x19e078u: goto label_19e078;
        case 0x19e0a4u: goto label_19e0a4;
        case 0x19e224u: goto label_19e224;
        case 0x19e240u: goto label_19e240;
        default: break;
    }

    ctx->pc = 0x19dea8u;

    // 0x19dea8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x19dea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x19deac: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x19deacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x19deb0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x19deb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19deb4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x19deb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x19deb8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19deb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19debc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x19debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x19dec0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x19dec0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dec4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x19dec4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dec8: 0x24a58ae8  addiu       $a1, $a1, -0x7518
    ctx->pc = 0x19dec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937320));
    // 0x19decc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x19deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x19ded0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ded0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ded4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x19ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x19ded8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19ded8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19dedc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x19dedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x19dee0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x19dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x19dee4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x19dee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x19dee8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x19dee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x19deec: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x19deecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x19def0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19def0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19def4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19DEF4u;
    SET_GPR_U32(ctx, 31, 0x19DEFCu);
    ctx->pc = 0x19DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DEF4u;
    // 0x19def8: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19DEF4u, 0x19DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEFCu;
label_19defc:
    // 0x19defc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19defcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df00: 0x14a000d7  bnez        $a1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x19DF00u;
    {
        const bool branch_taken_0x19df00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF00u;
        // 0x19df04: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df00) {
            ctx->pc = 0x19E260u;
            goto label_19e260;
        }
    }
    ctx->pc = 0x19DF08u;
    // 0x19df08: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x19df08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19df0c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x19df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x19df10: 0x106200d3  beq         $v1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x19DF10u;
    {
        const bool branch_taken_0x19df10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF10u;
        // 0x19df14: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df10) {
            ctx->pc = 0x19E260u;
            goto label_19e260;
        }
    }
    ctx->pc = 0x19DF18u;
    // 0x19df18: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x19df18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x19df1c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x19df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19df20: 0xafbe0004  sw          $fp, 0x4($sp)
    ctx->pc = 0x19df20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 30));
    // 0x19df24: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19df24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19df28: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x19df28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df2c: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x19df2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x19df30: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x19df30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19df34: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x19df34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x19df38: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x19df38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x19df3c: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x19df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_19df40:
    // 0x19df40: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x19df40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x19df44: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x19df44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19df4c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x19df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19df50: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DF50u;
    {
        const bool branch_taken_0x19df50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF50u;
        // 0x19df54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df50) {
            ctx->pc = 0x19DF60u;
            goto label_19df60;
        }
    }
    ctx->pc = 0x19DF58u;
    // 0x19df58: 0x12e40009  beq         $s7, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19DF58u;
    {
        const bool branch_taken_0x19df58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 4));
        ctx->pc = 0x19DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF58u;
        // 0x19df5c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df58) {
            ctx->pc = 0x19DF80u;
            goto label_19df80;
        }
    }
    ctx->pc = 0x19DF60u;
label_19df60:
    // 0x19df60: 0x145e0005  bne         $v0, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x19DF60u;
    {
        const bool branch_taken_0x19df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x19DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF60u;
        // 0x19df64: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df60) {
            ctx->pc = 0x19DF78u;
            goto label_19df78;
        }
    }
    ctx->pc = 0x19DF68u;
    // 0x19df68: 0x16f50004  bne         $s7, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x19DF68u;
    {
        const bool branch_taken_0x19df68 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 21));
        ctx->pc = 0x19DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF68u;
        // 0x19df6c: 0x3ae20004  xori        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df68) {
            ctx->pc = 0x19DF7Cu;
            goto label_19df7c;
        }
    }
    ctx->pc = 0x19DF70u;
    // 0x19df70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19DF70u;
    {
        const bool branch_taken_0x19df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF70u;
        // 0x19df74: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df70) {
            ctx->pc = 0x19DF80u;
            goto label_19df80;
        }
    }
    ctx->pc = 0x19DF78u;
label_19df78:
    // 0x19df78: 0x3ae20004  xori        $v0, $s7, 0x4
    ctx->pc = 0x19df78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)4);
label_19df7c:
    // 0x19df7c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x19df7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_19df80:
    // 0x19df80: 0x3b38021  addu        $s0, $sp, $s3
    ctx->pc = 0x19df80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x19df84: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x19df84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x19df88: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x19df88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19df8c: 0x24458b30  addiu       $a1, $v0, -0x74D0
    ctx->pc = 0x19df8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x19df90: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x19df90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x19df94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19df94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df98: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x19df98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19df9c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19df9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dfa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19DFA0u;
    SET_GPR_U32(ctx, 31, 0x19DFA8u);
    ctx->pc = 0x19DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFA0u;
    // 0x19dfa4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19DFA0u, 0x19DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFA8u;
label_19dfa8:
    // 0x19dfa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19dfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dfac: 0x14a00034  bnez        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x19DFACu;
    {
        const bool branch_taken_0x19dfac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFACu;
        // 0x19dfb0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfac) {
            ctx->pc = 0x19E080u;
            goto label_19e080;
        }
    }
    ctx->pc = 0x19DFB4u;
    // 0x19dfb4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x19dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19dfb8: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x19dfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x19dfbc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19dfbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19dfc0: 0x1451002f  bne         $v0, $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x19DFC0u;
    {
        const bool branch_taken_0x19dfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x19DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFC0u;
        // 0x19dfc4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfc0) {
            ctx->pc = 0x19E080u;
            goto label_19e080;
        }
    }
    ctx->pc = 0x19DFC8u;
    // 0x19dfc8: 0x8382d6fe  lb          $v0, -0x2902($gp)
    ctx->pc = 0x19dfc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956798)));
    // 0x19dfcc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x19dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19dfd0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19dfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19dfd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19DFD4u;
    {
        const bool branch_taken_0x19dfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFD4u;
        // 0x19dfd8: 0x8382d700  lb          $v0, -0x2900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfd4) {
            ctx->pc = 0x19DFE8u;
            goto label_19dfe8;
        }
    }
    ctx->pc = 0x19DFDCu;
    // 0x19dfdc: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x19dfdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19dfe0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19dfe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19dfe4: 0x2a2880b  movn        $s1, $s5, $v0
    ctx->pc = 0x19dfe4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 21));
label_19dfe8:
    // 0x19dfe8: 0x16350012  bne         $s1, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x19DFE8u;
    {
        const bool branch_taken_0x19dfe8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x19DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFE8u;
        // 0x19dfec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfe8) {
            ctx->pc = 0x19E034u;
            goto label_19e034;
        }
    }
    ctx->pc = 0x19DFF0u;
    // 0x19dff0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x19dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dff4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x19dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19dff8: 0x542018  mult        $a0, $v0, $s4
    ctx->pc = 0x19dff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19dffc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19DFFCu;
    {
        const bool branch_taken_0x19dffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dffc) {
            ctx->pc = 0x19E000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DFFCu;
            // 0x19e000: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E004u;
            goto label_19e004;
        }
    }
    ctx->pc = 0x19E004u;
label_19e004:
    // 0x19e004: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x19e004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x19e008: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x19e008u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19e00c: 0x8384d6ff  lb          $a0, -0x2901($gp)
    ctx->pc = 0x19e00cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956799)));
    // 0x19e010: 0x1012  mflo        $v0
    ctx->pc = 0x19e010u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19e014: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x19e014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x19e018: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x19E018u;
    {
        const bool branch_taken_0x19e018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e018) {
            ctx->pc = 0x19E01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E018u;
            // 0x19e01c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E07Cu;
            goto label_19e07c;
        }
    }
    ctx->pc = 0x19E020u;
    // 0x19e020: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x19e020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e024: 0xc067046  jal         func_19C118
    ctx->pc = 0x19E024u;
    SET_GPR_U32(ctx, 31, 0x19E02Cu);
    ctx->pc = 0x19E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E024u;
    // 0x19e028: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C118u, 0x19E024u, 0x19E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E02Cu;
label_19e02c:
    // 0x19e02c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19E02Cu;
    {
        const bool branch_taken_0x19e02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E02Cu;
        // 0x19e030: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e02c) {
            ctx->pc = 0x19E07Cu;
            goto label_19e07c;
        }
    }
    ctx->pc = 0x19E034u;
label_19e034:
    // 0x19e034: 0x16220012  bne         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19E034u;
    {
        const bool branch_taken_0x19e034 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E034u;
        // 0x19e038: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e034) {
            ctx->pc = 0x19E080u;
            goto label_19e080;
        }
    }
    ctx->pc = 0x19E03Cu;
    // 0x19e03c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x19e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e040: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x19e040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19e044: 0x542018  mult        $a0, $v0, $s4
    ctx->pc = 0x19e044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19e048: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19E048u;
    {
        const bool branch_taken_0x19e048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e048) {
            ctx->pc = 0x19E04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E048u;
            // 0x19e04c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E050u;
            goto label_19e050;
        }
    }
    ctx->pc = 0x19E050u;
label_19e050:
    // 0x19e050: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x19e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x19e054: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x19e054u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19e058: 0x8384d701  lb          $a0, -0x28FF($gp)
    ctx->pc = 0x19e058u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956801)));
    // 0x19e05c: 0x1012  mflo        $v0
    ctx->pc = 0x19e05cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19e060: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x19e060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x19e064: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E064u;
    {
        const bool branch_taken_0x19e064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e064) {
            ctx->pc = 0x19E068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E064u;
            // 0x19e068: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E07Cu;
            goto label_19e07c;
        }
    }
    ctx->pc = 0x19E06Cu;
    // 0x19e06c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x19e06cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e070: 0xc067050  jal         func_19C140
    ctx->pc = 0x19E070u;
    SET_GPR_U32(ctx, 31, 0x19E078u);
    ctx->pc = 0x19E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E070u;
    // 0x19e074: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C140u, 0x19E070u, 0x19E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E078u;
label_19e078:
    // 0x19e078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e07c:
    // 0x19e07c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x19e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_19e080:
    // 0x19e080: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E080u;
    {
        const bool branch_taken_0x19e080 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E080u;
        // 0x19e084: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e080) {
            ctx->pc = 0x19E0A8u;
            goto label_19e0a8;
        }
    }
    ctx->pc = 0x19E088u;
    // 0x19e088: 0x3b31021  addu        $v0, $sp, $s3
    ctx->pc = 0x19e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x19e08c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e090: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x19e090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e094: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x19e094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x19e098: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x19e098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19e09c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E09Cu;
    SET_GPR_U32(ctx, 31, 0x19E0A4u);
    ctx->pc = 0x19E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E09Cu;
    // 0x19e0a0: 0x244573f8  addiu       $a1, $v0, 0x73F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E09Cu, 0x19E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0A4u;
label_19e0a4:
    // 0x19e0a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e0a8:
    // 0x19e0a8: 0x14a00066  bnez        $a1, . + 4 + (0x66 << 2)
    ctx->pc = 0x19E0A8u;
    {
        const bool branch_taken_0x19e0a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0A8u;
        // 0x19e0ac: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0a8) {
            ctx->pc = 0x19E244u;
            goto label_19e244;
        }
    }
    ctx->pc = 0x19E0B0u;
    // 0x19e0b0: 0x6410005  bgez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E0B0u;
    {
        const bool branch_taken_0x19e0b0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x19E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0B0u;
        // 0x19e0b4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0b0) {
            ctx->pc = 0x19E0C8u;
            goto label_19e0c8;
        }
    }
    ctx->pc = 0x19E0B8u;
    // 0x19e0b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19e0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e0bc: 0x1624003b  bne         $s1, $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x19E0BCu;
    {
        const bool branch_taken_0x19e0bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x19e0bc) {
            ctx->pc = 0x19E1ACu;
            goto label_19e1ac;
        }
    }
    ctx->pc = 0x19E0C4u;
    // 0x19e0c4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x19e0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_19e0c8:
    // 0x19e0c8: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x19E0C8u;
    {
        const bool branch_taken_0x19e0c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0C8u;
        // 0x19e0cc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0c8) {
            ctx->pc = 0x19E0F8u;
            goto label_19e0f8;
        }
    }
    ctx->pc = 0x19E0D0u;
    // 0x19e0d0: 0x16430003  bne         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E0D0u;
    {
        const bool branch_taken_0x19e0d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0D0u;
        // 0x19e0d4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0d0) {
            ctx->pc = 0x19E0E0u;
            goto label_19e0e0;
        }
    }
    ctx->pc = 0x19E0D8u;
    // 0x19e0d8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x19E0D8u;
    {
        const bool branch_taken_0x19e0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0D8u;
        // 0x19e0dc: 0x2410001a  addiu       $s0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0d8) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E0E0u;
label_19e0e0:
    // 0x19e0e0: 0x16430003  bne         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E0E0u;
    {
        const bool branch_taken_0x19e0e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0E0u;
        // 0x19e0e4: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0e0) {
            ctx->pc = 0x19E0F0u;
            goto label_19e0f0;
        }
    }
    ctx->pc = 0x19E0E8u;
    // 0x19e0e8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x19E0E8u;
    {
        const bool branch_taken_0x19e0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0E8u;
        // 0x19e0ec: 0x2410001b  addiu       $s0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0e8) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E0F0u;
label_19e0f0:
    // 0x19e0f0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x19E0F0u;
    {
        const bool branch_taken_0x19e0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0F0u;
        // 0x19e0f4: 0x52800a  movz        $s0, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0f0) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E0F8u;
label_19e0f8:
    // 0x19e0f8: 0x38820019  xori        $v0, $a0, 0x19
    ctx->pc = 0x19e0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)25);
    // 0x19e0fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e0fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e100: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x19E100u;
    {
        const bool branch_taken_0x19e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19e100) {
            ctx->pc = 0x19E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E100u;
            // 0x19e104: 0x38820032  xori        $v0, $a0, 0x32 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)50);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E130u;
            goto label_19e130;
        }
    }
    ctx->pc = 0x19E108u;
    // 0x19e108: 0x16430003  bne         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E108u;
    {
        const bool branch_taken_0x19e108 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E108u;
        // 0x19e10c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e108) {
            ctx->pc = 0x19E118u;
            goto label_19e118;
        }
    }
    ctx->pc = 0x19E110u;
    // 0x19e110: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x19E110u;
    {
        const bool branch_taken_0x19e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E110u;
        // 0x19e114: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e110) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E118u;
label_19e118:
    // 0x19e118: 0x16440003  bne         $s2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E118u;
    {
        const bool branch_taken_0x19e118 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x19E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E118u;
        // 0x19e11c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e118) {
            ctx->pc = 0x19E128u;
            goto label_19e128;
        }
    }
    ctx->pc = 0x19E120u;
    // 0x19e120: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x19E120u;
    {
        const bool branch_taken_0x19e120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E120u;
        // 0x19e124: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e120) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E128u;
label_19e128:
    // 0x19e128: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x19E128u;
    {
        const bool branch_taken_0x19e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E128u;
        // 0x19e12c: 0x52800a  movz        $s0, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e128) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E130u;
label_19e130:
    // 0x19e130: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e134: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E134u;
    {
        const bool branch_taken_0x19e134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E134u;
        // 0x19e138: 0x3882004b  xori        $v0, $a0, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)75);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e134) {
            ctx->pc = 0x19E150u;
            goto label_19e150;
        }
    }
    ctx->pc = 0x19E13Cu;
    // 0x19e13c: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x19e13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x19e140: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x19e140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19e144: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x19e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19e148: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x19E148u;
    {
        const bool branch_taken_0x19e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E148u;
        // 0x19e14c: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e148) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E150u;
label_19e150:
    // 0x19e150: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e154: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E154u;
    {
        const bool branch_taken_0x19e154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E154u;
        // 0x19e158: 0x38820064  xori        $v0, $a0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e154) {
            ctx->pc = 0x19E170u;
            goto label_19e170;
        }
    }
    ctx->pc = 0x19E15Cu;
    // 0x19e15c: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x19e15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x19e160: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x19e160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19e164: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19e168: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x19E168u;
    {
        const bool branch_taken_0x19e168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E168u;
        // 0x19e16c: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e168) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E170u;
label_19e170:
    // 0x19e170: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e174: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E174u;
    {
        const bool branch_taken_0x19e174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E174u;
        // 0x19e178: 0x3882007d  xori        $v0, $a0, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e174) {
            ctx->pc = 0x19E190u;
            goto label_19e190;
        }
    }
    ctx->pc = 0x19E17Cu;
    // 0x19e17c: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x19e17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x19e180: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x19e180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x19e184: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x19e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x19e188: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x19E188u;
    {
        const bool branch_taken_0x19e188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E188u;
        // 0x19e18c: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e188) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E190u;
label_19e190:
    // 0x19e190: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e194: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19E194u;
    {
        const bool branch_taken_0x19e194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E194u;
        // 0x19e198: 0x3a430001  xori        $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e194) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E19Cu;
    // 0x19e19c: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x19e19cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x19e1a0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x19e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x19e1a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19E1A4u;
    {
        const bool branch_taken_0x19e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1A4u;
        // 0x19e1a8: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1a4) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E1ACu;
label_19e1ac:
    // 0x19e1ac: 0x16350009  bne         $s1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E1ACu;
    {
        const bool branch_taken_0x19e1ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x19E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1ACu;
        // 0x19e1b0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1ac) {
            ctx->pc = 0x19E1D4u;
            goto label_19e1d4;
        }
    }
    ctx->pc = 0x19E1B4u;
    // 0x19e1b4: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x19e1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x19e1b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e1b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e1bc: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E1BCu;
    {
        const bool branch_taken_0x19e1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1BCu;
        // 0x19e1c0: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1bc) {
            ctx->pc = 0x19E1CCu;
            goto label_19e1cc;
        }
    }
    ctx->pc = 0x19E1C4u;
    // 0x19e1c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E1C4u;
    {
        const bool branch_taken_0x19e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1C4u;
        // 0x19e1c8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1c4) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E1CCu;
label_19e1cc:
    // 0x19e1cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19E1CCu;
    {
        const bool branch_taken_0x19e1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1CCu;
        // 0x19e1d0: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1cc) {
            ctx->pc = 0x19E1F0u;
            goto label_19e1f0;
        }
    }
    ctx->pc = 0x19E1D4u;
label_19e1d4:
    // 0x19e1d4: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x19e1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x19e1d8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19e1d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19e1dc: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E1DCu;
    {
        const bool branch_taken_0x19e1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1DCu;
        // 0x19e1e0: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1dc) {
            ctx->pc = 0x19E1ECu;
            goto label_19e1ec;
        }
    }
    ctx->pc = 0x19E1E4u;
    // 0x19e1e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19E1E4u;
    {
        const bool branch_taken_0x19e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1E4u;
        // 0x19e1e8: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1e4) {
            ctx->pc = 0x19E1F8u;
            goto label_19e1f8;
        }
    }
    ctx->pc = 0x19E1ECu;
label_19e1ec:
    // 0x19e1ec: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x19e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_19e1f0:
    // 0x19e1f0: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x19e1f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x19e1f4: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x19e1f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_19e1f8:
    // 0x19e1f8: 0x14a00013  bnez        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x19E1F8u;
    {
        const bool branch_taken_0x19e1f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1F8u;
        // 0x19e1fc: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1f8) {
            ctx->pc = 0x19E248u;
            goto label_19e248;
        }
    }
    ctx->pc = 0x19E200u;
    // 0x19e200: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19e204: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x19E204u;
    {
        const bool branch_taken_0x19e204 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E204u;
        // 0x19e208: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e204) {
            ctx->pc = 0x19E244u;
            goto label_19e244;
        }
    }
    ctx->pc = 0x19E20Cu;
    // 0x19e20c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x19e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x19e210: 0x2463efa8  addiu       $v1, $v1, -0x1058
    ctx->pc = 0x19e210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963112));
    // 0x19e214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e21c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19E21Cu;
    SET_GPR_U32(ctx, 31, 0x19E224u);
    ctx->pc = 0x19E220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E21Cu;
    // 0x19e220: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19E21Cu, 0x19E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E224u;
label_19e224:
    // 0x19e224: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19e224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e228: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x19e228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x19e22c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x19e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19e230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19e230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e234: 0x24457500  addiu       $a1, $v0, 0x7500
    ctx->pc = 0x19e234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29952));
    // 0x19e238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E238u;
    SET_GPR_U32(ctx, 31, 0x19E240u);
    ctx->pc = 0x19E23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E238u;
    // 0x19e23c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E238u, 0x19E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E240u;
label_19e240:
    // 0x19e240: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e244:
    // 0x19e244: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x19e244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_19e248:
    // 0x19e248: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E248u;
    {
        const bool branch_taken_0x19e248 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E248u;
        // 0x19e24c: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e248) {
            ctx->pc = 0x19E25Cu;
            goto label_19e25c;
        }
    }
    ctx->pc = 0x19E250u;
    // 0x19e250: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x19e250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19e254: 0x1440ff3a  bnez        $v0, . + 4 + (-0xC6 << 2)
    ctx->pc = 0x19E254u;
    {
        const bool branch_taken_0x19e254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E254u;
        // 0x19e258: 0x161880  sll         $v1, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e254) {
            ctx->pc = 0x19DF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19df40;
        }
    }
    ctx->pc = 0x19E25Cu;
label_19e25c:
    // 0x19e25c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19e25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19e260:
    // 0x19e260: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19e260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e264: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x19e264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19e268: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x19e268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19e26c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x19e26cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19e270: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x19e270u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19e274: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x19e274u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19e278: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x19e278u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19e27c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x19e27cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19e280: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x19e280u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19e284: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e288: 0x3e00008  jr          $ra
    ctx->pc = 0x19E288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E288u;
        // 0x19e28c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E290u;
}
