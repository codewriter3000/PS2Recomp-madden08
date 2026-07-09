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

// Function: sub_0021DED8
// Address: 0x21ded8 - 0x21e150
void sub_0021DED8_0x21ded8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DED8_0x21ded8");
#endif

    switch (ctx->pc) {
        case 0x21df2cu: goto label_21df2c;
        case 0x21df5cu: goto label_21df5c;
        case 0x21df90u: goto label_21df90;
        case 0x21dff0u: goto label_21dff0;
        case 0x21e000u: goto label_21e000;
        case 0x21e0ccu: goto label_21e0cc;
        case 0x21e0e4u: goto label_21e0e4;
        case 0x21e0f0u: goto label_21e0f0;
        case 0x21e104u: goto label_21e104;
        default: break;
    }

    ctx->pc = 0x21ded8u;

    // 0x21ded8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x21ded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x21dedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21dedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dee0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x21dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x21dee4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21dee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21dee8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x21dee8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21deec: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x21deecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x21def0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x21def0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x21def4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21def4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21def8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x21def8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x21defc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x21defcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x21df00: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x21df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x21df04: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x21df04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x21df08: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x21df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x21df0c: 0x2414007f  addiu       $s4, $zero, 0x7F
    ctx->pc = 0x21df0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x21df10: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x21df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x21df14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21df14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df18: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x21df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x21df1c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x21df1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x21df20: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21df20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21df24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21DF24u;
    SET_GPR_U32(ctx, 31, 0x21DF2Cu);
    ctx->pc = 0x21DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF24u;
    // 0x21df28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21DF24u, 0x21DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF2Cu;
label_21df2c:
    // 0x21df2c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x21df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21df30: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21df34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21df34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21df38: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x21df38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x21df3c: 0x24a507a0  addiu       $a1, $a1, 0x7A0
    ctx->pc = 0x21df3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1952));
    // 0x21df40: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x21df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x21df44: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x21df44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x21df48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21df48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21df4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df50: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x21df50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x21df54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DF54u;
    SET_GPR_U32(ctx, 31, 0x21DF5Cu);
    ctx->pc = 0x21DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF54u;
    // 0x21df58: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DF54u, 0x21DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF5Cu;
label_21df5c:
    // 0x21df5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21df60: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x21df60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x21df64: 0x24a507d0  addiu       $a1, $a1, 0x7D0
    ctx->pc = 0x21df64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    // 0x21df68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21df6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21df6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21df70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21df70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21df74: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21df74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21df78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21df78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df7c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x21df7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21df80: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x21df80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21df84: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x21df84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x21df88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DF88u;
    SET_GPR_U32(ctx, 31, 0x21DF90u);
    ctx->pc = 0x21DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF88u;
    // 0x21df8c: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DF88u, 0x21DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF90u;
label_21df90:
    // 0x21df90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21df90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21df94: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21df94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21df98: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21DF98u;
    {
        const bool branch_taken_0x21df98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF98u;
        // 0x21df9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21df98) {
            ctx->pc = 0x21DFB8u;
            goto label_21dfb8;
        }
    }
    ctx->pc = 0x21DFA0u;
    // 0x21dfa0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21dfa4: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DFA4u;
    {
        const bool branch_taken_0x21dfa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFA4u;
        // 0x21dfa8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfa4) {
            ctx->pc = 0x21DFB8u;
            goto label_21dfb8;
        }
    }
    ctx->pc = 0x21DFACu;
    // 0x21dfac: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DFACu;
    {
        const bool branch_taken_0x21dfac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFACu;
        // 0x21dfb0: 0x3a020014  xori        $v0, $s0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfac) {
            ctx->pc = 0x21DFB8u;
            goto label_21dfb8;
        }
    }
    ctx->pc = 0x21DFB4u;
    // 0x21dfb4: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x21dfb4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_21dfb8:
    // 0x21dfb8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x21dfb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dfbc: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x21DFBCu;
    {
        const bool branch_taken_0x21dfbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFBCu;
        // 0x21dfc0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfbc) {
            ctx->pc = 0x21E0A0u;
            goto label_21e0a0;
        }
    }
    ctx->pc = 0x21DFC4u;
    // 0x21dfc4: 0x2e620003  sltiu       $v0, $s3, 0x3
    ctx->pc = 0x21dfc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x21dfc8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x21DFC8u;
    {
        const bool branch_taken_0x21dfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFC8u;
        // 0x21dfcc: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfc8) {
            ctx->pc = 0x21E094u;
            goto label_21e094;
        }
    }
    ctx->pc = 0x21DFD0u;
    // 0x21dfd0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x21DFD0u;
    {
        const bool branch_taken_0x21dfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFD0u;
        // 0x21dfd4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfd0) {
            ctx->pc = 0x21E094u;
            goto label_21e094;
        }
    }
    ctx->pc = 0x21DFD8u;
    // 0x21dfd8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x21dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x21dfdc: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x21dfdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21dfe0: 0x241e0017  addiu       $fp, $zero, 0x17
    ctx->pc = 0x21dfe0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21dfe4: 0x24170015  addiu       $s7, $zero, 0x15
    ctx->pc = 0x21dfe4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x21dfe8: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x21dfe8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x21dfec: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_21dff0:
    // 0x21dff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21dff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dff4: 0x24450868  addiu       $a1, $v0, 0x868
    ctx->pc = 0x21dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2152));
    // 0x21dff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DFF8u;
    SET_GPR_U32(ctx, 31, 0x21E000u);
    ctx->pc = 0x21DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DFF8u;
    // 0x21dffc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DFF8u, 0x21E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E000u;
label_21e000:
    // 0x21e000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e004: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21E004u;
    {
        const bool branch_taken_0x21e004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E004u;
        // 0x21e008: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e004) {
            ctx->pc = 0x21E054u;
            goto label_21e054;
        }
    }
    ctx->pc = 0x21E00Cu;
    // 0x21e00c: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x21e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x21e010: 0x24630e58  addiu       $v1, $v1, 0xE58
    ctx->pc = 0x21e010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3672));
    // 0x21e014: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21e014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21e018: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e01c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e020: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21e020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e024: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x21e024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x21e028: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x21e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x21e02c: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x21e02cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21e030: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21E030u;
    {
        const bool branch_taken_0x21e030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E030u;
        // 0x21e034: 0x52a00b  movn        $s4, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e030) {
            ctx->pc = 0x21E078u;
            goto label_21e078;
        }
    }
    ctx->pc = 0x21E038u;
    // 0x21e038: 0x94102b  sltu        $v0, $a0, $s4
    ctx->pc = 0x21e038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x21e03c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21E03Cu;
    {
        const bool branch_taken_0x21e03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E03Cu;
        // 0x21e040: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e03c) {
            ctx->pc = 0x21E078u;
            goto label_21e078;
        }
    }
    ctx->pc = 0x21E044u;
    // 0x21e044: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x21e044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x21e048: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x21e048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x21e04c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E04Cu;
    {
        const bool branch_taken_0x21e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E04Cu;
        // 0x21e050: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e04c) {
            ctx->pc = 0x21E078u;
            goto label_21e078;
        }
    }
    ctx->pc = 0x21E054u;
label_21e054:
    // 0x21e054: 0x521e0006  beql        $s0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E054u;
    {
        const bool branch_taken_0x21e054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x21e054) {
            ctx->pc = 0x21E058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E054u;
            // 0x21e058: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E070u;
            goto label_21e070;
        }
    }
    ctx->pc = 0x21E05Cu;
    // 0x21e05c: 0x52170004  beql        $s0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E05Cu;
    {
        const bool branch_taken_0x21e05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x21e05c) {
            ctx->pc = 0x21E060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E05Cu;
            // 0x21e060: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E070u;
            goto label_21e070;
        }
    }
    ctx->pc = 0x21E064u;
    // 0x21e064: 0x16160004  bne         $s0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E064u;
    {
        const bool branch_taken_0x21e064 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x21e064) {
            ctx->pc = 0x21E078u;
            goto label_21e078;
        }
    }
    ctx->pc = 0x21E06Cu;
    // 0x21e06c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21e06cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_21e070:
    // 0x21e070: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x21e070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x21e074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21e074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e078:
    // 0x21e078: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E078u;
    {
        const bool branch_taken_0x21e078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E078u;
        // 0x21e07c: 0x2e620003  sltiu       $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e078) {
            ctx->pc = 0x21E09Cu;
            goto label_21e09c;
        }
    }
    ctx->pc = 0x21E080u;
    // 0x21e080: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E080u;
    {
        const bool branch_taken_0x21e080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E080u;
        // 0x21e084: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e080) {
            ctx->pc = 0x21E094u;
            goto label_21e094;
        }
    }
    ctx->pc = 0x21E088u;
    // 0x21e088: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x21e088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21e08c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x21E08Cu;
    {
        const bool branch_taken_0x21e08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E08Cu;
        // 0x21e090: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e08c) {
            ctx->pc = 0x21DFF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21dff0;
        }
    }
    ctx->pc = 0x21E094u;
label_21e094:
    // 0x21e094: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21E094u;
    {
        const bool branch_taken_0x21e094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E094u;
        // 0x21e098: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e094) {
            ctx->pc = 0x21E0BCu;
            goto label_21e0bc;
        }
    }
    ctx->pc = 0x21E09Cu;
label_21e09c:
    // 0x21e09c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21e0a0:
    // 0x21e0a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E0A0u;
    {
        const bool branch_taken_0x21e0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0A0u;
        // 0x21e0a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0a0) {
            ctx->pc = 0x21E0B8u;
            goto label_21e0b8;
        }
    }
    ctx->pc = 0x21E0A8u;
    // 0x21e0a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E0A8u;
    {
        const bool branch_taken_0x21e0a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0A8u;
        // 0x21e0ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0a8) {
            ctx->pc = 0x21E0B8u;
            goto label_21e0b8;
        }
    }
    ctx->pc = 0x21E0B0u;
    // 0x21e0b0: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E0B0u;
    {
        const bool branch_taken_0x21e0b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0B0u;
        // 0x21e0b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0b0) {
            ctx->pc = 0x21E0D4u;
            goto label_21e0d4;
        }
    }
    ctx->pc = 0x21E0B8u;
label_21e0b8:
    // 0x21e0b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21e0bc:
    // 0x21e0bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21E0BCu;
    {
        const bool branch_taken_0x21e0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0BCu;
        // 0x21e0c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0bc) {
            ctx->pc = 0x21E0E4u;
            goto label_21e0e4;
        }
    }
    ctx->pc = 0x21E0C4u;
    // 0x21e0c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E0C4u;
    SET_GPR_U32(ctx, 31, 0x21E0CCu);
    ctx->pc = 0x21E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E0C4u;
    // 0x21e0c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E0C4u, 0x21E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0CCu;
label_21e0cc:
    // 0x21e0cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E0CCu;
    {
        const bool branch_taken_0x21e0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0CCu;
        // 0x21e0d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0cc) {
            ctx->pc = 0x21E0E4u;
            goto label_21e0e4;
        }
    }
    ctx->pc = 0x21E0D4u;
label_21e0d4:
    // 0x21e0d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E0D4u;
    {
        const bool branch_taken_0x21e0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e0d4) {
            ctx->pc = 0x21E0E4u;
            goto label_21e0e4;
        }
    }
    ctx->pc = 0x21E0DCu;
    // 0x21e0dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E0DCu;
    SET_GPR_U32(ctx, 31, 0x21E0E4u);
    ctx->pc = 0x21E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E0DCu;
    // 0x21e0e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E0DCu, 0x21E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0E4u;
label_21e0e4:
    // 0x21e0e4: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x21E0E4u;
    {
        const bool branch_taken_0x21e0e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0E4u;
        // 0x21e0e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0e4) {
            ctx->pc = 0x21E118u;
            goto label_21e118;
        }
    }
    ctx->pc = 0x21E0ECu;
    // 0x21e0ec: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x21e0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_21e0f0:
    // 0x21e0f0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x21e0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21e0f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21e0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e0f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21e0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e0fc: 0xc087610  jal         func_21D840
    ctx->pc = 0x21E0FCu;
    SET_GPR_U32(ctx, 31, 0x21E104u);
    ctx->pc = 0x21E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E0FCu;
    // 0x21e100: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21E0FCu, 0x21E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E104u;
label_21e104:
    // 0x21e104: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x21e104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21e108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e10c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x21e10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x21e110: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x21E110u;
    {
        const bool branch_taken_0x21e110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E110u;
        // 0x21e114: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e110) {
            ctx->pc = 0x21E0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e0f0;
        }
    }
    ctx->pc = 0x21E118u;
label_21e118:
    // 0x21e118: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21e118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e11c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x21e11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21e120: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x21e120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e124: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x21e124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21e128: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x21e128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e12c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x21e12cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21e130: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x21e130u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21e134: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x21e134u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21e138: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x21e138u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21e13c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x21e13cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21e140: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21e140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21e144: 0x3e00008  jr          $ra
    ctx->pc = 0x21E144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E144u;
        // 0x21e148: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E14Cu;
    // 0x21e14c: 0x0  nop
    ctx->pc = 0x21e14cu;
    // NOP
}
