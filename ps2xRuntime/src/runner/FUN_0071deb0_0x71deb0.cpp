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

// Function: FUN_0071deb0
// Address: 0x71deb0 - 0x71e128
void FUN_0071deb0_0x71deb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071deb0_0x71deb0");
#endif

    switch (ctx->pc) {
        case 0x71df08u: goto label_71df08;
        case 0x71df18u: goto label_71df18;
        case 0x71df78u: goto label_71df78;
        case 0x71df80u: goto label_71df80;
        case 0x71dfd0u: goto label_71dfd0;
        case 0x71dfe8u: goto label_71dfe8;
        case 0x71e000u: goto label_71e000;
        case 0x71e080u: goto label_71e080;
        case 0x71e0a4u: goto label_71e0a4;
        case 0x71e0c8u: goto label_71e0c8;
        case 0x71e0e4u: goto label_71e0e4;
        default: break;
    }

    ctx->pc = 0x71deb0u;

    // 0x71deb0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x71deb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x71deb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71deb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71deb8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x71deb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x71debc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x71debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x71dec0: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x71dec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x71dec4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x71dec4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x71dec8: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x71dec8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71decc: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x71deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x71ded0: 0x26108bc0  addiu       $s0, $s0, -0x7440
    ctx->pc = 0x71ded0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937536));
    // 0x71ded4: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x71ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x71ded8: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x71ded8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x71dedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dee0: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x71dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x71dee4: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x71dee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x71dee8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x71dee8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71deec: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x71deecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x71def0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x71def0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71def4: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x71def4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x71def8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x71def8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71defc: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x71defcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x71df00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x71DF00u;
    SET_GPR_U32(ctx, 31, 0x71DF08u);
    ctx->pc = 0x71DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DF00u;
    // 0x71df04: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x71DF00u, 0x71DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DF08u;
label_71df08:
    // 0x71df08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x71df08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71df0c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x71df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x71df10: 0xc126888  jal         func_49A220
    ctx->pc = 0x71DF10u;
    SET_GPR_U32(ctx, 31, 0x71DF18u);
    ctx->pc = 0x71DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DF10u;
    // 0x71df14: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x71DF10u, 0x71DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DF18u;
label_71df18:
    // 0x71df18: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x71df18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x71df1c: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x71df1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x71df20: 0x26108b68  addiu       $s0, $s0, -0x7498
    ctx->pc = 0x71df20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937448));
    // 0x71df24: 0x26316fa8  addiu       $s1, $s1, 0x6FA8
    ctx->pc = 0x71df24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28584));
    // 0x71df28: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x71df28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x71df2c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x71df2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x71df30: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x71df30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x71df34: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x71df34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x71df38: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x71df38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x71df3c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x71df3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x71df40: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x71df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x71df44: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x71df44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x71df48: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x71df48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x71df4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71df50: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x71df50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x71df54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71df54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71df58: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x71df58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x71df5c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x71df5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x71df60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x71df60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71df64: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x71df64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x71df68: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x71df68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x71df6c: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x71df6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x71df70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71DF70u;
    SET_GPR_U32(ctx, 31, 0x71DF78u);
    ctx->pc = 0x71DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DF70u;
    // 0x71df74: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71DF70u, 0x71DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DF78u;
label_71df78:
    // 0x71df78: 0xc12688a  jal         func_49A228
    ctx->pc = 0x71DF78u;
    SET_GPR_U32(ctx, 31, 0x71DF80u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x71DF78u, 0x71DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DF80u;
label_71df80:
    // 0x71df80: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x71df80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x71df84: 0x2606004c  addiu       $a2, $s0, 0x4C
    ctx->pc = 0x71df84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x71df88: 0x26070050  addiu       $a3, $s0, 0x50
    ctx->pc = 0x71df88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x71df8c: 0x26080054  addiu       $t0, $s0, 0x54
    ctx->pc = 0x71df8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x71df90: 0x26030044  addiu       $v1, $s0, 0x44
    ctx->pc = 0x71df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x71df94: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x71df94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x71df98: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x71df98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x71df9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x71df9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dfa0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x71dfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x71dfa4: 0x260b0040  addiu       $t3, $s0, 0x40
    ctx->pc = 0x71dfa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x71dfa8: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x71dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x71dfac: 0x2606002c  addiu       $a2, $s0, 0x2C
    ctx->pc = 0x71dfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x71dfb0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x71dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x71dfb4: 0x26070030  addiu       $a3, $s0, 0x30
    ctx->pc = 0x71dfb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x71dfb8: 0x26080034  addiu       $t0, $s0, 0x34
    ctx->pc = 0x71dfb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x71dfbc: 0x26090038  addiu       $t1, $s0, 0x38
    ctx->pc = 0x71dfbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x71dfc0: 0x260a003c  addiu       $t2, $s0, 0x3C
    ctx->pc = 0x71dfc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x71dfc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dfc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71DFC8u;
    SET_GPR_U32(ctx, 31, 0x71DFD0u);
    ctx->pc = 0x71DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DFC8u;
    // 0x71dfcc: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71DFC8u, 0x71DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DFD0u;
label_71dfd0:
    // 0x71dfd0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x71dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x71dfd4: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x71dfd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x71dfd8: 0x24730a38  addiu       $s3, $v1, 0xA38
    ctx->pc = 0x71dfd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 2616));
    // 0x71dfdc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x71dfdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x71dfe0: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x71dfe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x71dfe4: 0x0  nop
    ctx->pc = 0x71dfe4u;
    // NOP
label_71dfe8:
    // 0x71dfe8: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x71dfe8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x71dfec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x71dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71dff0: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x71DFF0u;
    {
        const bool branch_taken_0x71dff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71dff0) {
            ctx->pc = 0x71DFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DFF0u;
            // 0x71dff4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E064u;
            goto label_71e064;
        }
    }
    ctx->pc = 0x71DFF8u;
    // 0x71dff8: 0xc1c7606  jal         func_71D818
    ctx->pc = 0x71DFF8u;
    SET_GPR_U32(ctx, 31, 0x71E000u);
    ctx->pc = 0x71DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DFF8u;
    // 0x71dffc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D818u, 0x71DFF8u, 0x71E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E000u;
label_71e000:
    // 0x71e000: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x71E000u;
    {
        const bool branch_taken_0x71e000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E000u;
        // 0x71e004: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e000) {
            ctx->pc = 0x71E060u;
            goto label_71e060;
        }
    }
    ctx->pc = 0x71E008u;
    // 0x71e008: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x71e008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x71e00c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x71E00Cu;
    {
        const bool branch_taken_0x71e00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E00Cu;
        // 0x71e010: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e00c) {
            ctx->pc = 0x71E048u;
            goto label_71e048;
        }
    }
    ctx->pc = 0x71E014u;
    // 0x71e014: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71E014u;
    {
        const bool branch_taken_0x71e014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E014u;
        // 0x71e018: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e014) {
            ctx->pc = 0x71E02Cu;
            goto label_71e02c;
        }
    }
    ctx->pc = 0x71E01Cu;
    // 0x71e01c: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x71E01Cu;
    {
        const bool branch_taken_0x71e01c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x71e01c) {
            ctx->pc = 0x71E020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E01Cu;
            // 0x71e020: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E058u;
            goto label_71e058;
        }
    }
    ctx->pc = 0x71E024u;
    // 0x71e024: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x71E024u;
    {
        const bool branch_taken_0x71e024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E024u;
        // 0x71e028: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e024) {
            ctx->pc = 0x71E064u;
            goto label_71e064;
        }
    }
    ctx->pc = 0x71E02Cu;
label_71e02c:
    // 0x71e02c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x71e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71e030: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x71E030u;
    {
        const bool branch_taken_0x71e030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71e030) {
            ctx->pc = 0x71E034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E030u;
            // 0x71e034: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E064u;
            goto label_71e064;
        }
    }
    ctx->pc = 0x71E038u;
    // 0x71e038: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x71e038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x71e03c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x71e03cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x71e040: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x71E040u;
    {
        const bool branch_taken_0x71e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E040u;
        // 0x71e044: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e040) {
            ctx->pc = 0x71E060u;
            goto label_71e060;
        }
    }
    ctx->pc = 0x71E048u;
label_71e048:
    // 0x71e048: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x71e048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x71e04c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x71e04cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x71e050: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x71E050u;
    {
        const bool branch_taken_0x71e050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E050u;
        // 0x71e054: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e050) {
            ctx->pc = 0x71E060u;
            goto label_71e060;
        }
    }
    ctx->pc = 0x71E058u;
label_71e058:
    // 0x71e058: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x71e058u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x71e05c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x71e05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_71e060:
    // 0x71e060: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x71e060u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_71e064:
    // 0x71e064: 0x2a82001b  slti        $v0, $s4, 0x1B
    ctx->pc = 0x71e064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x71e068: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x71E068u;
    {
        const bool branch_taken_0x71e068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E068u;
        // 0x71e06c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e068) {
            ctx->pc = 0x71DFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71dfe8;
        }
    }
    ctx->pc = 0x71E070u;
    // 0x71e070: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x71E070u;
    {
        const bool branch_taken_0x71e070 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E070u;
        // 0x71e074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e070) {
            ctx->pc = 0x71E094u;
            goto label_71e094;
        }
    }
    ctx->pc = 0x71E078u;
    // 0x71e078: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x71E078u;
    SET_GPR_U32(ctx, 31, 0x71E080u);
    ctx->pc = 0x71E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E078u;
    // 0x71e07c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71E078u, 0x71E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E080u;
label_71e080:
    // 0x71e080: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71e080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71e084: 0x27c48bc0  addiu       $a0, $fp, -0x7440
    ctx->pc = 0x71e084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937536));
    // 0x71e088: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x71e088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x71e08c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x71E08Cu;
    {
        const bool branch_taken_0x71e08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E08Cu;
        // 0x71e090: 0x8c620030  lw          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e08c) {
            ctx->pc = 0x71E0D8u;
            goto label_71e0d8;
        }
    }
    ctx->pc = 0x71E094u;
label_71e094:
    // 0x71e094: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x71E094u;
    {
        const bool branch_taken_0x71e094 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71e094) {
            ctx->pc = 0x71E0B8u;
            goto label_71e0b8;
        }
    }
    ctx->pc = 0x71E09Cu;
    // 0x71e09c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x71E09Cu;
    SET_GPR_U32(ctx, 31, 0x71E0A4u);
    ctx->pc = 0x71E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E09Cu;
    // 0x71e0a0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71E09Cu, 0x71E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E0A4u;
label_71e0a4:
    // 0x71e0a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71e0a8: 0x27c48bc0  addiu       $a0, $fp, -0x7440
    ctx->pc = 0x71e0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937536));
    // 0x71e0ac: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x71e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x71e0b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x71E0B0u;
    {
        const bool branch_taken_0x71e0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E0B0u;
        // 0x71e0b4: 0x8c6200a0  lw          $v0, 0xA0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e0b0) {
            ctx->pc = 0x71E0D8u;
            goto label_71e0d8;
        }
    }
    ctx->pc = 0x71E0B8u;
label_71e0b8:
    // 0x71e0b8: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x71E0B8u;
    {
        const bool branch_taken_0x71e0b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E0B8u;
        // 0x71e0bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e0b8) {
            ctx->pc = 0x71E0ECu;
            goto label_71e0ec;
        }
    }
    ctx->pc = 0x71E0C0u;
    // 0x71e0c0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x71E0C0u;
    SET_GPR_U32(ctx, 31, 0x71E0C8u);
    ctx->pc = 0x71E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E0C0u;
    // 0x71e0c4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71E0C0u, 0x71E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E0C8u;
label_71e0c8:
    // 0x71e0c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71e0cc: 0x27c48bc0  addiu       $a0, $fp, -0x7440
    ctx->pc = 0x71e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937536));
    // 0x71e0d0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x71e0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x71e0d4: 0x8c620110  lw          $v0, 0x110($v1)
    ctx->pc = 0x71e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 272)));
label_71e0d8:
    // 0x71e0d8: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x71e0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x71e0dc: 0xc1c7606  jal         func_71D818
    ctx->pc = 0x71E0DCu;
    SET_GPR_U32(ctx, 31, 0x71E0E4u);
    ctx->pc = 0x71E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E0DCu;
    // 0x71e0e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D818u, 0x71E0DCu, 0x71E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E0E4u;
label_71e0e4:
    // 0x71e0e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x71E0E4u;
    {
        const bool branch_taken_0x71e0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E0E4u;
        // 0x71e0e8: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e0e4) {
            ctx->pc = 0x71E0FCu;
            goto label_71e0fc;
        }
    }
    ctx->pc = 0x71E0ECu;
label_71e0ec:
    // 0x71e0ec: 0x27c38bc0  addiu       $v1, $fp, -0x7440
    ctx->pc = 0x71e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937536));
    // 0x71e0f0: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x71e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x71e0f4: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x71e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x71e0f8: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x71e0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_71e0fc:
    // 0x71e0fc: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x71e0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x71e100: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x71e100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x71e104: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x71e104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x71e108: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x71e108u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x71e10c: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x71e10cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x71e110: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x71e110u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x71e114: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x71e114u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x71e118: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x71e118u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x71e11c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x71e11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x71e120: 0x3e00008  jr          $ra
    ctx->pc = 0x71E120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E120u;
        // 0x71e124: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71E128u;
}
