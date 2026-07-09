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

// Function: sub_007CFCF8
// Address: 0x7cfcf8 - 0x7d0490
void sub_007CFCF8_0x7cfcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CFCF8_0x7cfcf8");
#endif

    switch (ctx->pc) {
        case 0x7cfd44u: goto label_7cfd44;
        case 0x7cfd60u: goto label_7cfd60;
        case 0x7cfd74u: goto label_7cfd74;
        case 0x7cfd84u: goto label_7cfd84;
        case 0x7cfd94u: goto label_7cfd94;
        case 0x7cfda4u: goto label_7cfda4;
        case 0x7cfdb4u: goto label_7cfdb4;
        case 0x7cfdc4u: goto label_7cfdc4;
        case 0x7cfdd4u: goto label_7cfdd4;
        case 0x7cfde4u: goto label_7cfde4;
        case 0x7cfdf4u: goto label_7cfdf4;
        case 0x7cfe04u: goto label_7cfe04;
        case 0x7cfe14u: goto label_7cfe14;
        case 0x7cfe24u: goto label_7cfe24;
        case 0x7cfe34u: goto label_7cfe34;
        case 0x7cfe44u: goto label_7cfe44;
        case 0x7cfe54u: goto label_7cfe54;
        case 0x7cfe70u: goto label_7cfe70;
        case 0x7cfe88u: goto label_7cfe88;
        case 0x7cffd0u: goto label_7cffd0;
        case 0x7cffe8u: goto label_7cffe8;
        case 0x7cfff8u: goto label_7cfff8;
        case 0x7d0168u: goto label_7d0168;
        case 0x7d0180u: goto label_7d0180;
        case 0x7d0190u: goto label_7d0190;
        case 0x7d01b4u: goto label_7d01b4;
        case 0x7d01c4u: goto label_7d01c4;
        case 0x7d01d4u: goto label_7d01d4;
        case 0x7d01e4u: goto label_7d01e4;
        case 0x7d01f4u: goto label_7d01f4;
        case 0x7d0204u: goto label_7d0204;
        case 0x7d0214u: goto label_7d0214;
        case 0x7d0224u: goto label_7d0224;
        case 0x7d0234u: goto label_7d0234;
        case 0x7d0244u: goto label_7d0244;
        case 0x7d0254u: goto label_7d0254;
        case 0x7d0264u: goto label_7d0264;
        case 0x7d0274u: goto label_7d0274;
        case 0x7d0284u: goto label_7d0284;
        case 0x7d0294u: goto label_7d0294;
        case 0x7d02a4u: goto label_7d02a4;
        case 0x7d02b4u: goto label_7d02b4;
        case 0x7d02c4u: goto label_7d02c4;
        case 0x7d02d4u: goto label_7d02d4;
        case 0x7d02e4u: goto label_7d02e4;
        case 0x7d02f4u: goto label_7d02f4;
        case 0x7d0304u: goto label_7d0304;
        case 0x7d0314u: goto label_7d0314;
        case 0x7d0324u: goto label_7d0324;
        case 0x7d0334u: goto label_7d0334;
        case 0x7d0344u: goto label_7d0344;
        case 0x7d0354u: goto label_7d0354;
        case 0x7d0364u: goto label_7d0364;
        case 0x7d0374u: goto label_7d0374;
        case 0x7d0384u: goto label_7d0384;
        case 0x7d0394u: goto label_7d0394;
        case 0x7d03a4u: goto label_7d03a4;
        case 0x7d03b8u: goto label_7d03b8;
        case 0x7d03c8u: goto label_7d03c8;
        case 0x7d03d8u: goto label_7d03d8;
        case 0x7d03e8u: goto label_7d03e8;
        case 0x7d03f8u: goto label_7d03f8;
        case 0x7d0408u: goto label_7d0408;
        case 0x7d041cu: goto label_7d041c;
        case 0x7d042cu: goto label_7d042c;
        case 0x7d0440u: goto label_7d0440;
        case 0x7d0450u: goto label_7d0450;
        default: break;
    }

    ctx->pc = 0x7cfcf8u;

    // 0x7cfcf8: 0x27bdfc30  addiu       $sp, $sp, -0x3D0
    ctx->pc = 0x7cfcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966320));
    // 0x7cfcfc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7cfcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cfd00: 0x7fb203a0  sq          $s2, 0x3A0($sp)
    ctx->pc = 0x7cfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 18));
    // 0x7cfd04: 0x7fb30390  sq          $s3, 0x390($sp)
    ctx->pc = 0x7cfd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 19));
    // 0x7cfd08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7cfd08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd0c: 0xafa50290  sw          $a1, 0x290($sp)
    ctx->pc = 0x7cfd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 5));
    // 0x7cfd10: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x7cfd10u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cfd14: 0x7fb003c0  sq          $s0, 0x3C0($sp)
    ctx->pc = 0x7cfd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 16));
    // 0x7cfd18: 0x7fb103b0  sq          $s1, 0x3B0($sp)
    ctx->pc = 0x7cfd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 17));
    // 0x7cfd1c: 0x24050670  addiu       $a1, $zero, 0x670
    ctx->pc = 0x7cfd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1648));
    // 0x7cfd20: 0x7fb40380  sq          $s4, 0x380($sp)
    ctx->pc = 0x7cfd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 20));
    // 0x7cfd24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cfd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd28: 0x7fb50370  sq          $s5, 0x370($sp)
    ctx->pc = 0x7cfd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 21));
    // 0x7cfd2c: 0x7fb60360  sq          $s6, 0x360($sp)
    ctx->pc = 0x7cfd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 22));
    // 0x7cfd30: 0x7fb70350  sq          $s7, 0x350($sp)
    ctx->pc = 0x7cfd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 23));
    // 0x7cfd34: 0x7fbe0340  sq          $fp, 0x340($sp)
    ctx->pc = 0x7cfd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 30));
    // 0x7cfd38: 0xffbf0330  sd          $ra, 0x330($sp)
    ctx->pc = 0x7cfd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 31));
    // 0x7cfd3c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CFD3Cu;
    SET_GPR_U32(ctx, 31, 0x7CFD44u);
    ctx->pc = 0x7CFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD3Cu;
    // 0x7cfd40: 0x26500014  addiu       $s0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CFD3Cu, 0x7CFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFD44u;
label_7cfd44:
    // 0x7cfd44: 0x27b10290  addiu       $s1, $sp, 0x290
    ctx->pc = 0x7cfd44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x7cfd48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cfd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd50: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7cfd50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7cfd54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7cfd54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cfd58: 0xc1f3e3a  jal         func_7CF8E8
    ctx->pc = 0x7CFD58u;
    SET_GPR_U32(ctx, 31, 0x7CFD60u);
    ctx->pc = 0x7CFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD58u;
    // 0x7cfd5c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8E8u, 0x7CFD58u, 0x7CFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFD60u;
label_7cfd60:
    // 0x7cfd60: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7cfd60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cfd64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd68: 0x2645001c  addiu       $a1, $s2, 0x1C
    ctx->pc = 0x7cfd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x7cfd6c: 0xc1f3e3a  jal         func_7CF8E8
    ctx->pc = 0x7CFD6Cu;
    SET_GPR_U32(ctx, 31, 0x7CFD74u);
    ctx->pc = 0x7CFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD6Cu;
    // 0x7cfd70: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8E8u, 0x7CFD6Cu, 0x7CFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFD74u;
label_7cfd74:
    // 0x7cfd74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd78: 0x2645004c  addiu       $a1, $s2, 0x4C
    ctx->pc = 0x7cfd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    // 0x7cfd7c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFD7Cu;
    SET_GPR_U32(ctx, 31, 0x7CFD84u);
    ctx->pc = 0x7CFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD7Cu;
    // 0x7cfd80: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFD7Cu, 0x7CFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFD84u;
label_7cfd84:
    // 0x7cfd84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd88: 0x26450050  addiu       $a1, $s2, 0x50
    ctx->pc = 0x7cfd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x7cfd8c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFD8Cu;
    SET_GPR_U32(ctx, 31, 0x7CFD94u);
    ctx->pc = 0x7CFD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD8Cu;
    // 0x7cfd90: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFD8Cu, 0x7CFD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFD94u;
label_7cfd94:
    // 0x7cfd94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfd98: 0x26450054  addiu       $a1, $s2, 0x54
    ctx->pc = 0x7cfd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x7cfd9c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFD9Cu;
    SET_GPR_U32(ctx, 31, 0x7CFDA4u);
    ctx->pc = 0x7CFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFD9Cu;
    // 0x7cfda0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFD9Cu, 0x7CFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDA4u;
label_7cfda4:
    // 0x7cfda4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfda8: 0x26450058  addiu       $a1, $s2, 0x58
    ctx->pc = 0x7cfda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x7cfdac: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFDACu;
    SET_GPR_U32(ctx, 31, 0x7CFDB4u);
    ctx->pc = 0x7CFDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDACu;
    // 0x7cfdb0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFDACu, 0x7CFDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDB4u;
label_7cfdb4:
    // 0x7cfdb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfdb8: 0x2645005c  addiu       $a1, $s2, 0x5C
    ctx->pc = 0x7cfdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    // 0x7cfdbc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFDBCu;
    SET_GPR_U32(ctx, 31, 0x7CFDC4u);
    ctx->pc = 0x7CFDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDBCu;
    // 0x7cfdc0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFDBCu, 0x7CFDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDC4u;
label_7cfdc4:
    // 0x7cfdc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfdc8: 0x26450060  addiu       $a1, $s2, 0x60
    ctx->pc = 0x7cfdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x7cfdcc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFDCCu;
    SET_GPR_U32(ctx, 31, 0x7CFDD4u);
    ctx->pc = 0x7CFDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDCCu;
    // 0x7cfdd0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFDCCu, 0x7CFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDD4u;
label_7cfdd4:
    // 0x7cfdd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfdd8: 0x2645003c  addiu       $a1, $s2, 0x3C
    ctx->pc = 0x7cfdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x7cfddc: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7CFDDCu;
    SET_GPR_U32(ctx, 31, 0x7CFDE4u);
    ctx->pc = 0x7CFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDDCu;
    // 0x7cfde0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7CFDDCu, 0x7CFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDE4u;
label_7cfde4:
    // 0x7cfde4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfde8: 0x26450064  addiu       $a1, $s2, 0x64
    ctx->pc = 0x7cfde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x7cfdec: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFDECu;
    SET_GPR_U32(ctx, 31, 0x7CFDF4u);
    ctx->pc = 0x7CFDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDECu;
    // 0x7cfdf0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFDECu, 0x7CFDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFDF4u;
label_7cfdf4:
    // 0x7cfdf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfdf8: 0x26450070  addiu       $a1, $s2, 0x70
    ctx->pc = 0x7cfdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x7cfdfc: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFDFCu;
    SET_GPR_U32(ctx, 31, 0x7CFE04u);
    ctx->pc = 0x7CFE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFDFCu;
    // 0x7cfe00: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFDFCu, 0x7CFE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE04u;
label_7cfe04:
    // 0x7cfe04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe08: 0x2645007c  addiu       $a1, $s2, 0x7C
    ctx->pc = 0x7cfe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x7cfe0c: 0xc1f3e72  jal         func_7CF9C8
    ctx->pc = 0x7CFE0Cu;
    SET_GPR_U32(ctx, 31, 0x7CFE14u);
    ctx->pc = 0x7CFE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE0Cu;
    // 0x7cfe10: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF9C8u, 0x7CFE0Cu, 0x7CFE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE14u;
label_7cfe14:
    // 0x7cfe14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe18: 0x2645003d  addiu       $a1, $s2, 0x3D
    ctx->pc = 0x7cfe18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 61));
    // 0x7cfe1c: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7CFE1Cu;
    SET_GPR_U32(ctx, 31, 0x7CFE24u);
    ctx->pc = 0x7CFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE1Cu;
    // 0x7cfe20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7CFE1Cu, 0x7CFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE24u;
label_7cfe24:
    // 0x7cfe24: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x7cfe24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7cfe28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfe28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe2c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFE2Cu;
    SET_GPR_U32(ctx, 31, 0x7CFE34u);
    ctx->pc = 0x7CFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE2Cu;
    // 0x7cfe30: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFE2Cu, 0x7CFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE34u;
label_7cfe34:
    // 0x7cfe34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7cfe34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cfe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe3c: 0xc1f3e1a  jal         func_7CF868
    ctx->pc = 0x7CFE3Cu;
    SET_GPR_U32(ctx, 31, 0x7CFE44u);
    ctx->pc = 0x7CFE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE3Cu;
    // 0x7cfe40: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF868u, 0x7CFE3Cu, 0x7CFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE44u;
label_7cfe44:
    // 0x7cfe44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7cfe44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7cfe48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cfe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe4c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7CFE4Cu;
    SET_GPR_U32(ctx, 31, 0x7CFE54u);
    ctx->pc = 0x7CFE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE4Cu;
    // 0x7cfe50: 0x24a5f550  addiu       $a1, $a1, -0xAB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7CFE4Cu, 0x7CFE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE54u;
label_7cfe54:
    // 0x7cfe54: 0x441006f  bgez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x7CFE54u;
    {
        const bool branch_taken_0x7cfe54 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7CFE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFE54u;
        // 0x7cfe58: 0x26430098  addiu       $v1, $s2, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfe54) {
            ctx->pc = 0x7D0014u;
            goto label_7d0014;
        }
    }
    ctx->pc = 0x7CFE5Cu;
    // 0x7cfe5c: 0x37a50002  ori         $a1, $sp, 0x2
    ctx->pc = 0x7cfe5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x7cfe60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7cfe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7cfe64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe68: 0xc1f3e1a  jal         func_7CF868
    ctx->pc = 0x7CFE68u;
    SET_GPR_U32(ctx, 31, 0x7CFE70u);
    ctx->pc = 0x7CFE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE68u;
    // 0x7cfe6c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF868u, 0x7CFE68u, 0x7CFE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE70u;
label_7cfe70:
    // 0x7cfe70: 0x265e03e0  addiu       $fp, $s2, 0x3E0
    ctx->pc = 0x7cfe70u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 992));
    // 0x7cfe74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7cfe74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfe78: 0x27a50210  addiu       $a1, $sp, 0x210
    ctx->pc = 0x7cfe78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x7cfe7c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x7cfe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7cfe80: 0xc1f3e3a  jal         func_7CF8E8
    ctx->pc = 0x7CFE80u;
    SET_GPR_U32(ctx, 31, 0x7CFE88u);
    ctx->pc = 0x7CFE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFE80u;
    // 0x7cfe84: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8E8u, 0x7CFE80u, 0x7CFE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFE88u;
label_7cfe88:
    // 0x7cfe88: 0x26560090  addiu       $s6, $s2, 0x90
    ctx->pc = 0x7cfe88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x7cfe8c: 0x26420098  addiu       $v0, $s2, 0x98
    ctx->pc = 0x7cfe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
    // 0x7cfe90: 0x2643003e  addiu       $v1, $s2, 0x3E
    ctx->pc = 0x7cfe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 62));
    // 0x7cfe94: 0xafa202f4  sw          $v0, 0x2F4($sp)
    ctx->pc = 0x7cfe94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 756), GPR_U32(ctx, 2));
    // 0x7cfe98: 0x26570094  addiu       $s7, $s2, 0x94
    ctx->pc = 0x7cfe98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    // 0x7cfe9c: 0xafa302bc  sw          $v1, 0x2BC($sp)
    ctx->pc = 0x7cfe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 3));
    // 0x7cfea0: 0x2642009c  addiu       $v0, $s2, 0x9C
    ctx->pc = 0x7cfea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
    // 0x7cfea4: 0xafa202fc  sw          $v0, 0x2FC($sp)
    ctx->pc = 0x7cfea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 764), GPR_U32(ctx, 2));
    // 0x7cfea8: 0x264300a0  addiu       $v1, $s2, 0xA0
    ctx->pc = 0x7cfea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    // 0x7cfeac: 0xafa30304  sw          $v1, 0x304($sp)
    ctx->pc = 0x7cfeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 772), GPR_U32(ctx, 3));
    // 0x7cfeb0: 0x264200a4  addiu       $v0, $s2, 0xA4
    ctx->pc = 0x7cfeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 164));
    // 0x7cfeb4: 0xafa20308  sw          $v0, 0x308($sp)
    ctx->pc = 0x7cfeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 776), GPR_U32(ctx, 2));
    // 0x7cfeb8: 0x264300a8  addiu       $v1, $s2, 0xA8
    ctx->pc = 0x7cfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 168));
    // 0x7cfebc: 0xafa3030c  sw          $v1, 0x30C($sp)
    ctx->pc = 0x7cfebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 780), GPR_U32(ctx, 3));
    // 0x7cfec0: 0x264200ac  addiu       $v0, $s2, 0xAC
    ctx->pc = 0x7cfec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x7cfec4: 0xafa20310  sw          $v0, 0x310($sp)
    ctx->pc = 0x7cfec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 2));
    // 0x7cfec8: 0x264300b0  addiu       $v1, $s2, 0xB0
    ctx->pc = 0x7cfec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x7cfecc: 0xafa30314  sw          $v1, 0x314($sp)
    ctx->pc = 0x7cfeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 3));
    // 0x7cfed0: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x7cfed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x7cfed4: 0xafa202c0  sw          $v0, 0x2C0($sp)
    ctx->pc = 0x7cfed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 2));
    // 0x7cfed8: 0x264300b4  addiu       $v1, $s2, 0xB4
    ctx->pc = 0x7cfed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
    // 0x7cfedc: 0xafa30318  sw          $v1, 0x318($sp)
    ctx->pc = 0x7cfedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 3));
    // 0x7cfee0: 0x264200b8  addiu       $v0, $s2, 0xB8
    ctx->pc = 0x7cfee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 184));
    // 0x7cfee4: 0xafa2031c  sw          $v0, 0x31C($sp)
    ctx->pc = 0x7cfee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 2));
    // 0x7cfee8: 0x264300bc  addiu       $v1, $s2, 0xBC
    ctx->pc = 0x7cfee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
    // 0x7cfeec: 0xafa30320  sw          $v1, 0x320($sp)
    ctx->pc = 0x7cfeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 3));
    // 0x7cfef0: 0x26420040  addiu       $v0, $s2, 0x40
    ctx->pc = 0x7cfef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x7cfef4: 0xafa202c8  sw          $v0, 0x2C8($sp)
    ctx->pc = 0x7cfef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 2));
    // 0x7cfef8: 0x264300c0  addiu       $v1, $s2, 0xC0
    ctx->pc = 0x7cfef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x7cfefc: 0xafa30324  sw          $v1, 0x324($sp)
    ctx->pc = 0x7cfefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 804), GPR_U32(ctx, 3));
    // 0x7cff00: 0x26420046  addiu       $v0, $s2, 0x46
    ctx->pc = 0x7cff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 70));
    // 0x7cff04: 0xafa202dc  sw          $v0, 0x2DC($sp)
    ctx->pc = 0x7cff04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 732), GPR_U32(ctx, 2));
    // 0x7cff08: 0x264300c4  addiu       $v1, $s2, 0xC4
    ctx->pc = 0x7cff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 196));
    // 0x7cff0c: 0xafa30328  sw          $v1, 0x328($sp)
    ctx->pc = 0x7cff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 808), GPR_U32(ctx, 3));
    // 0x7cff10: 0x264200c8  addiu       $v0, $s2, 0xC8
    ctx->pc = 0x7cff10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 200));
    // 0x7cff14: 0xafa2032c  sw          $v0, 0x32C($sp)
    ctx->pc = 0x7cff14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 2));
    // 0x7cff18: 0x264300cc  addiu       $v1, $s2, 0xCC
    ctx->pc = 0x7cff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
    // 0x7cff1c: 0xafa30294  sw          $v1, 0x294($sp)
    ctx->pc = 0x7cff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 3));
    // 0x7cff20: 0x264200d0  addiu       $v0, $s2, 0xD0
    ctx->pc = 0x7cff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
    // 0x7cff24: 0xafa20298  sw          $v0, 0x298($sp)
    ctx->pc = 0x7cff24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 2));
    // 0x7cff28: 0x264300d4  addiu       $v1, $s2, 0xD4
    ctx->pc = 0x7cff28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
    // 0x7cff2c: 0xafa3029c  sw          $v1, 0x29C($sp)
    ctx->pc = 0x7cff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 3));
    // 0x7cff30: 0x264200d8  addiu       $v0, $s2, 0xD8
    ctx->pc = 0x7cff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
    // 0x7cff34: 0xafa202a0  sw          $v0, 0x2A0($sp)
    ctx->pc = 0x7cff34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 2));
    // 0x7cff38: 0x264300dc  addiu       $v1, $s2, 0xDC
    ctx->pc = 0x7cff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 220));
    // 0x7cff3c: 0xafa302a4  sw          $v1, 0x2A4($sp)
    ctx->pc = 0x7cff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 676), GPR_U32(ctx, 3));
    // 0x7cff40: 0x264200e0  addiu       $v0, $s2, 0xE0
    ctx->pc = 0x7cff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x7cff44: 0xafa202a8  sw          $v0, 0x2A8($sp)
    ctx->pc = 0x7cff44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 2));
    // 0x7cff48: 0x26430041  addiu       $v1, $s2, 0x41
    ctx->pc = 0x7cff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 65));
    // 0x7cff4c: 0xafa302cc  sw          $v1, 0x2CC($sp)
    ctx->pc = 0x7cff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 3));
    // 0x7cff50: 0x264200e4  addiu       $v0, $s2, 0xE4
    ctx->pc = 0x7cff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 228));
    // 0x7cff54: 0xafa202ac  sw          $v0, 0x2AC($sp)
    ctx->pc = 0x7cff54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 684), GPR_U32(ctx, 2));
    // 0x7cff58: 0x26430042  addiu       $v1, $s2, 0x42
    ctx->pc = 0x7cff58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 66));
    // 0x7cff5c: 0xafa302d0  sw          $v1, 0x2D0($sp)
    ctx->pc = 0x7cff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 3));
    // 0x7cff60: 0x264200e8  addiu       $v0, $s2, 0xE8
    ctx->pc = 0x7cff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
    // 0x7cff64: 0xafa202b0  sw          $v0, 0x2B0($sp)
    ctx->pc = 0x7cff64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 2));
    // 0x7cff68: 0x264300ec  addiu       $v1, $s2, 0xEC
    ctx->pc = 0x7cff68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    // 0x7cff6c: 0xafa302b4  sw          $v1, 0x2B4($sp)
    ctx->pc = 0x7cff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 3));
    // 0x7cff70: 0x264200f0  addiu       $v0, $s2, 0xF0
    ctx->pc = 0x7cff70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x7cff74: 0xafa202b8  sw          $v0, 0x2B8($sp)
    ctx->pc = 0x7cff74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 2));
    // 0x7cff78: 0x264300f4  addiu       $v1, $s2, 0xF4
    ctx->pc = 0x7cff78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
    // 0x7cff7c: 0xafa302c4  sw          $v1, 0x2C4($sp)
    ctx->pc = 0x7cff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 3));
    // 0x7cff80: 0x26420043  addiu       $v0, $s2, 0x43
    ctx->pc = 0x7cff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 67));
    // 0x7cff84: 0xafa202d4  sw          $v0, 0x2D4($sp)
    ctx->pc = 0x7cff84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 724), GPR_U32(ctx, 2));
    // 0x7cff88: 0x264301f4  addiu       $v1, $s2, 0x1F4
    ctx->pc = 0x7cff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 500));
    // 0x7cff8c: 0xafa302ec  sw          $v1, 0x2EC($sp)
    ctx->pc = 0x7cff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 748), GPR_U32(ctx, 3));
    // 0x7cff90: 0x26420044  addiu       $v0, $s2, 0x44
    ctx->pc = 0x7cff90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x7cff94: 0xafa202d8  sw          $v0, 0x2D8($sp)
    ctx->pc = 0x7cff94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 2));
    // 0x7cff98: 0x26430200  addiu       $v1, $s2, 0x200
    ctx->pc = 0x7cff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    // 0x7cff9c: 0xafa302f0  sw          $v1, 0x2F0($sp)
    ctx->pc = 0x7cff9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 752), GPR_U32(ctx, 3));
    // 0x7cffa0: 0x26420204  addiu       $v0, $s2, 0x204
    ctx->pc = 0x7cffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 516));
    // 0x7cffa4: 0xafa202f8  sw          $v0, 0x2F8($sp)
    ctx->pc = 0x7cffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 2));
    // 0x7cffa8: 0x26430208  addiu       $v1, $s2, 0x208
    ctx->pc = 0x7cffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x7cffac: 0x26420288  addiu       $v0, $s2, 0x288
    ctx->pc = 0x7cffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 648));
    // 0x7cffb0: 0xafa30300  sw          $v1, 0x300($sp)
    ctx->pc = 0x7cffb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 768), GPR_U32(ctx, 3));
    // 0x7cffb4: 0xafa202e4  sw          $v0, 0x2E4($sp)
    ctx->pc = 0x7cffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 740), GPR_U32(ctx, 2));
    // 0x7cffb8: 0x2643028c  addiu       $v1, $s2, 0x28C
    ctx->pc = 0x7cffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 652));
    // 0x7cffbc: 0x26420048  addiu       $v0, $s2, 0x48
    ctx->pc = 0x7cffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x7cffc0: 0xafa302e8  sw          $v1, 0x2E8($sp)
    ctx->pc = 0x7cffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 744), GPR_U32(ctx, 3));
    // 0x7cffc4: 0xafa202e0  sw          $v0, 0x2E0($sp)
    ctx->pc = 0x7cffc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 736), GPR_U32(ctx, 2));
    // 0x7cffc8: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x7cffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x7cffcc: 0x0  nop
    ctx->pc = 0x7cffccu;
    // NOP
label_7cffd0:
    // 0x7cffd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cffd4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7cffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7cffd8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7cffd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cffdc: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x7cffdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x7cffe0: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFFE0u;
    SET_GPR_U32(ctx, 31, 0x7CFFE8u);
    ctx->pc = 0x7CFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFFE0u;
    // 0x7cffe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFFE0u, 0x7CFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFFE8u;
label_7cffe8:
    // 0x7cffe8: 0x36050004  ori         $a1, $s0, 0x4
    ctx->pc = 0x7cffe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x7cffec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfff0: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFFF0u;
    SET_GPR_U32(ctx, 31, 0x7CFFF8u);
    ctx->pc = 0x7CFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFFF0u;
    // 0x7cfff4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFFF0u, 0x7CFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFFF8u;
label_7cfff8:
    // 0x7cfff8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x7cfff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7cfffc: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x7cfffcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7d0000: 0x2ea30020  sltiu       $v1, $s5, 0x20
    ctx->pc = 0x7d0000u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x7d0004: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7D0004u;
    {
        const bool branch_taken_0x7d0004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0004u;
        // 0x7d0008: 0x151100  sll         $v0, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0004) {
            ctx->pc = 0x7CFFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cffd0;
        }
    }
    ctx->pc = 0x7D000Cu;
    // 0x7d000c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x7D000Cu;
    {
        const bool branch_taken_0x7d000c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D000Cu;
        // 0x7d0010: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d000c) {
            ctx->pc = 0x7D01ACu;
            goto label_7d01ac;
        }
    }
    ctx->pc = 0x7D0014u;
label_7d0014:
    // 0x7d0014: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x7d0014u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0018: 0xafa302f4  sw          $v1, 0x2F4($sp)
    ctx->pc = 0x7d0018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 756), GPR_U32(ctx, 3));
    // 0x7d001c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d001cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0020: 0x2643003e  addiu       $v1, $s2, 0x3E
    ctx->pc = 0x7d0020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 62));
    // 0x7d0024: 0x265e03e0  addiu       $fp, $s2, 0x3E0
    ctx->pc = 0x7d0024u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 992));
    // 0x7d0028: 0xafa302bc  sw          $v1, 0x2BC($sp)
    ctx->pc = 0x7d0028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 3));
    // 0x7d002c: 0x26560090  addiu       $s6, $s2, 0x90
    ctx->pc = 0x7d002cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x7d0030: 0x2643009c  addiu       $v1, $s2, 0x9C
    ctx->pc = 0x7d0030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
    // 0x7d0034: 0x26570094  addiu       $s7, $s2, 0x94
    ctx->pc = 0x7d0034u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    // 0x7d0038: 0xafa302fc  sw          $v1, 0x2FC($sp)
    ctx->pc = 0x7d0038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 764), GPR_U32(ctx, 3));
    // 0x7d003c: 0x264300a0  addiu       $v1, $s2, 0xA0
    ctx->pc = 0x7d003cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    // 0x7d0040: 0xafa30304  sw          $v1, 0x304($sp)
    ctx->pc = 0x7d0040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 772), GPR_U32(ctx, 3));
    // 0x7d0044: 0x264300a4  addiu       $v1, $s2, 0xA4
    ctx->pc = 0x7d0044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 164));
    // 0x7d0048: 0xafa30308  sw          $v1, 0x308($sp)
    ctx->pc = 0x7d0048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 776), GPR_U32(ctx, 3));
    // 0x7d004c: 0x264300a8  addiu       $v1, $s2, 0xA8
    ctx->pc = 0x7d004cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 168));
    // 0x7d0050: 0xafa3030c  sw          $v1, 0x30C($sp)
    ctx->pc = 0x7d0050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 780), GPR_U32(ctx, 3));
    // 0x7d0054: 0x264300ac  addiu       $v1, $s2, 0xAC
    ctx->pc = 0x7d0054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x7d0058: 0xafa30310  sw          $v1, 0x310($sp)
    ctx->pc = 0x7d0058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 3));
    // 0x7d005c: 0x264300b0  addiu       $v1, $s2, 0xB0
    ctx->pc = 0x7d005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x7d0060: 0xafa30314  sw          $v1, 0x314($sp)
    ctx->pc = 0x7d0060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 3));
    // 0x7d0064: 0x2643003f  addiu       $v1, $s2, 0x3F
    ctx->pc = 0x7d0064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x7d0068: 0xafa302c0  sw          $v1, 0x2C0($sp)
    ctx->pc = 0x7d0068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 3));
    // 0x7d006c: 0x264300b4  addiu       $v1, $s2, 0xB4
    ctx->pc = 0x7d006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
    // 0x7d0070: 0xafa30318  sw          $v1, 0x318($sp)
    ctx->pc = 0x7d0070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 3));
    // 0x7d0074: 0x264300b8  addiu       $v1, $s2, 0xB8
    ctx->pc = 0x7d0074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 184));
    // 0x7d0078: 0xafa3031c  sw          $v1, 0x31C($sp)
    ctx->pc = 0x7d0078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 3));
    // 0x7d007c: 0x264300bc  addiu       $v1, $s2, 0xBC
    ctx->pc = 0x7d007cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
    // 0x7d0080: 0xafa30320  sw          $v1, 0x320($sp)
    ctx->pc = 0x7d0080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 3));
    // 0x7d0084: 0x26430040  addiu       $v1, $s2, 0x40
    ctx->pc = 0x7d0084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x7d0088: 0xafa302c8  sw          $v1, 0x2C8($sp)
    ctx->pc = 0x7d0088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 3));
    // 0x7d008c: 0x264300c0  addiu       $v1, $s2, 0xC0
    ctx->pc = 0x7d008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x7d0090: 0xafa30324  sw          $v1, 0x324($sp)
    ctx->pc = 0x7d0090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 804), GPR_U32(ctx, 3));
    // 0x7d0094: 0x26430046  addiu       $v1, $s2, 0x46
    ctx->pc = 0x7d0094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 70));
    // 0x7d0098: 0xafa302dc  sw          $v1, 0x2DC($sp)
    ctx->pc = 0x7d0098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 732), GPR_U32(ctx, 3));
    // 0x7d009c: 0x264300c4  addiu       $v1, $s2, 0xC4
    ctx->pc = 0x7d009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 196));
    // 0x7d00a0: 0xafa30328  sw          $v1, 0x328($sp)
    ctx->pc = 0x7d00a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 808), GPR_U32(ctx, 3));
    // 0x7d00a4: 0x264300c8  addiu       $v1, $s2, 0xC8
    ctx->pc = 0x7d00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 200));
    // 0x7d00a8: 0xafa3032c  sw          $v1, 0x32C($sp)
    ctx->pc = 0x7d00a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 3));
    // 0x7d00ac: 0x264300cc  addiu       $v1, $s2, 0xCC
    ctx->pc = 0x7d00acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
    // 0x7d00b0: 0xafa30294  sw          $v1, 0x294($sp)
    ctx->pc = 0x7d00b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 3));
    // 0x7d00b4: 0x264300d0  addiu       $v1, $s2, 0xD0
    ctx->pc = 0x7d00b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
    // 0x7d00b8: 0xafa30298  sw          $v1, 0x298($sp)
    ctx->pc = 0x7d00b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 3));
    // 0x7d00bc: 0x264300d4  addiu       $v1, $s2, 0xD4
    ctx->pc = 0x7d00bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
    // 0x7d00c0: 0xafa3029c  sw          $v1, 0x29C($sp)
    ctx->pc = 0x7d00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 3));
    // 0x7d00c4: 0x264300d8  addiu       $v1, $s2, 0xD8
    ctx->pc = 0x7d00c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
    // 0x7d00c8: 0xafa302a0  sw          $v1, 0x2A0($sp)
    ctx->pc = 0x7d00c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 3));
    // 0x7d00cc: 0x264300dc  addiu       $v1, $s2, 0xDC
    ctx->pc = 0x7d00ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 220));
    // 0x7d00d0: 0xafa302a4  sw          $v1, 0x2A4($sp)
    ctx->pc = 0x7d00d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 676), GPR_U32(ctx, 3));
    // 0x7d00d4: 0x264300e0  addiu       $v1, $s2, 0xE0
    ctx->pc = 0x7d00d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x7d00d8: 0xafa302a8  sw          $v1, 0x2A8($sp)
    ctx->pc = 0x7d00d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 3));
    // 0x7d00dc: 0x26430041  addiu       $v1, $s2, 0x41
    ctx->pc = 0x7d00dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 65));
    // 0x7d00e0: 0xafa302cc  sw          $v1, 0x2CC($sp)
    ctx->pc = 0x7d00e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 3));
    // 0x7d00e4: 0x264300e4  addiu       $v1, $s2, 0xE4
    ctx->pc = 0x7d00e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 228));
    // 0x7d00e8: 0xafa302ac  sw          $v1, 0x2AC($sp)
    ctx->pc = 0x7d00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 684), GPR_U32(ctx, 3));
    // 0x7d00ec: 0x26430042  addiu       $v1, $s2, 0x42
    ctx->pc = 0x7d00ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 66));
    // 0x7d00f0: 0xafa302d0  sw          $v1, 0x2D0($sp)
    ctx->pc = 0x7d00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 3));
    // 0x7d00f4: 0x264300e8  addiu       $v1, $s2, 0xE8
    ctx->pc = 0x7d00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
    // 0x7d00f8: 0xafa302b0  sw          $v1, 0x2B0($sp)
    ctx->pc = 0x7d00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 3));
    // 0x7d00fc: 0x264300ec  addiu       $v1, $s2, 0xEC
    ctx->pc = 0x7d00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    // 0x7d0100: 0xafa302b4  sw          $v1, 0x2B4($sp)
    ctx->pc = 0x7d0100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 3));
    // 0x7d0104: 0x264300f0  addiu       $v1, $s2, 0xF0
    ctx->pc = 0x7d0104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x7d0108: 0xafa302b8  sw          $v1, 0x2B8($sp)
    ctx->pc = 0x7d0108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 3));
    // 0x7d010c: 0x264300f4  addiu       $v1, $s2, 0xF4
    ctx->pc = 0x7d010cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
    // 0x7d0110: 0xafa302c4  sw          $v1, 0x2C4($sp)
    ctx->pc = 0x7d0110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 3));
    // 0x7d0114: 0x26430043  addiu       $v1, $s2, 0x43
    ctx->pc = 0x7d0114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 67));
    // 0x7d0118: 0xafa302d4  sw          $v1, 0x2D4($sp)
    ctx->pc = 0x7d0118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 724), GPR_U32(ctx, 3));
    // 0x7d011c: 0x264301f4  addiu       $v1, $s2, 0x1F4
    ctx->pc = 0x7d011cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 500));
    // 0x7d0120: 0xafa302ec  sw          $v1, 0x2EC($sp)
    ctx->pc = 0x7d0120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 748), GPR_U32(ctx, 3));
    // 0x7d0124: 0x26430044  addiu       $v1, $s2, 0x44
    ctx->pc = 0x7d0124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x7d0128: 0xafa302d8  sw          $v1, 0x2D8($sp)
    ctx->pc = 0x7d0128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 3));
    // 0x7d012c: 0x26430200  addiu       $v1, $s2, 0x200
    ctx->pc = 0x7d012cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    // 0x7d0130: 0xafa302f0  sw          $v1, 0x2F0($sp)
    ctx->pc = 0x7d0130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 752), GPR_U32(ctx, 3));
    // 0x7d0134: 0x26430204  addiu       $v1, $s2, 0x204
    ctx->pc = 0x7d0134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 516));
    // 0x7d0138: 0xafa302f8  sw          $v1, 0x2F8($sp)
    ctx->pc = 0x7d0138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 3));
    // 0x7d013c: 0x26430208  addiu       $v1, $s2, 0x208
    ctx->pc = 0x7d013cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x7d0140: 0xafa30300  sw          $v1, 0x300($sp)
    ctx->pc = 0x7d0140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 768), GPR_U32(ctx, 3));
    // 0x7d0144: 0x26430288  addiu       $v1, $s2, 0x288
    ctx->pc = 0x7d0144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 648));
    // 0x7d0148: 0xafa302e4  sw          $v1, 0x2E4($sp)
    ctx->pc = 0x7d0148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 740), GPR_U32(ctx, 3));
    // 0x7d014c: 0x2643028c  addiu       $v1, $s2, 0x28C
    ctx->pc = 0x7d014cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 652));
    // 0x7d0150: 0xafa302e8  sw          $v1, 0x2E8($sp)
    ctx->pc = 0x7d0150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 744), GPR_U32(ctx, 3));
    // 0x7d0154: 0x26430048  addiu       $v1, $s2, 0x48
    ctx->pc = 0x7d0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x7d0158: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D0158u;
    {
        const bool branch_taken_0x7d0158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0158u;
        // 0x7d015c: 0xafa302e0  sw          $v1, 0x2E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 736), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0158) {
            ctx->pc = 0x7D01A8u;
            goto label_7d01a8;
        }
    }
    ctx->pc = 0x7D0160u;
    // 0x7d0160: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x7d0160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0164: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x7d0164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_7d0168:
    // 0x7d0168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d016c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7d016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7d0170: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d0170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0174: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x7d0174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x7d0178: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D0178u;
    SET_GPR_U32(ctx, 31, 0x7D0180u);
    ctx->pc = 0x7D017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0178u;
    // 0x7d017c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D0178u, 0x7D0180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0180u;
label_7d0180:
    // 0x7d0180: 0x36050004  ori         $a1, $s0, 0x4
    ctx->pc = 0x7d0180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x7d0184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0188: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7D0188u;
    SET_GPR_U32(ctx, 31, 0x7D0190u);
    ctx->pc = 0x7D018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0188u;
    // 0x7d018c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7D0188u, 0x7D0190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0190u;
label_7d0190:
    // 0x7d0190: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x7d0190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7d0194: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x7d0194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0198: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x7d0198u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7d019c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x7d019cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d01a0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7D01A0u;
    {
        const bool branch_taken_0x7d01a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D01A0u;
        // 0x7d01a4: 0x151100  sll         $v0, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d01a0) {
            ctx->pc = 0x7D0168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0168;
        }
    }
    ctx->pc = 0x7D01A8u;
label_7d01a8:
    // 0x7d01a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d01a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d01ac:
    // 0x7d01ac: 0xc1f4408  jal         func_7D1020
    ctx->pc = 0x7D01ACu;
    SET_GPR_U32(ctx, 31, 0x7D01B4u);
    ctx->pc = 0x7D01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01ACu;
    // 0x7d01b0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1020u, 0x7D01ACu, 0x7D01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D01B4u;
label_7d01b4:
    // 0x7d01b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7d01b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d01b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01bc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D01BCu;
    SET_GPR_U32(ctx, 31, 0x7D01C4u);
    ctx->pc = 0x7D01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01BCu;
    // 0x7d01c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D01BCu, 0x7D01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D01C4u;
label_7d01c4:
    // 0x7d01c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7d01c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d01c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01cc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D01CCu;
    SET_GPR_U32(ctx, 31, 0x7D01D4u);
    ctx->pc = 0x7D01D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01CCu;
    // 0x7d01d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D01CCu, 0x7D01D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D01D4u;
label_7d01d4:
    // 0x7d01d4: 0x8fa502f4  lw          $a1, 0x2F4($sp)
    ctx->pc = 0x7d01d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 756)));
    // 0x7d01d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d01d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01dc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D01DCu;
    SET_GPR_U32(ctx, 31, 0x7D01E4u);
    ctx->pc = 0x7D01E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01DCu;
    // 0x7d01e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D01DCu, 0x7D01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D01E4u;
label_7d01e4:
    // 0x7d01e4: 0x8fa502bc  lw          $a1, 0x2BC($sp)
    ctx->pc = 0x7d01e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    // 0x7d01e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d01e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01ec: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D01ECu;
    SET_GPR_U32(ctx, 31, 0x7D01F4u);
    ctx->pc = 0x7D01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01ECu;
    // 0x7d01f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D01ECu, 0x7D01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D01F4u;
label_7d01f4:
    // 0x7d01f4: 0x8fa502fc  lw          $a1, 0x2FC($sp)
    ctx->pc = 0x7d01f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 764)));
    // 0x7d01f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d01f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d01fc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D01FCu;
    SET_GPR_U32(ctx, 31, 0x7D0204u);
    ctx->pc = 0x7D0200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D01FCu;
    // 0x7d0200: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D01FCu, 0x7D0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0204u;
label_7d0204:
    // 0x7d0204: 0x8fa50304  lw          $a1, 0x304($sp)
    ctx->pc = 0x7d0204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x7d0208: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d020c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D020Cu;
    SET_GPR_U32(ctx, 31, 0x7D0214u);
    ctx->pc = 0x7D0210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D020Cu;
    // 0x7d0210: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D020Cu, 0x7D0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0214u;
label_7d0214:
    // 0x7d0214: 0x8fa50308  lw          $a1, 0x308($sp)
    ctx->pc = 0x7d0214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x7d0218: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d021c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D021Cu;
    SET_GPR_U32(ctx, 31, 0x7D0224u);
    ctx->pc = 0x7D0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D021Cu;
    // 0x7d0220: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D021Cu, 0x7D0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0224u;
label_7d0224:
    // 0x7d0224: 0x8fa5030c  lw          $a1, 0x30C($sp)
    ctx->pc = 0x7d0224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x7d0228: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d022c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D022Cu;
    SET_GPR_U32(ctx, 31, 0x7D0234u);
    ctx->pc = 0x7D0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D022Cu;
    // 0x7d0230: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D022Cu, 0x7D0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0234u;
label_7d0234:
    // 0x7d0234: 0x8fa50310  lw          $a1, 0x310($sp)
    ctx->pc = 0x7d0234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x7d0238: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d023c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D023Cu;
    SET_GPR_U32(ctx, 31, 0x7D0244u);
    ctx->pc = 0x7D0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D023Cu;
    // 0x7d0240: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D023Cu, 0x7D0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0244u;
label_7d0244:
    // 0x7d0244: 0x8fa50314  lw          $a1, 0x314($sp)
    ctx->pc = 0x7d0244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x7d0248: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d024c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D024Cu;
    SET_GPR_U32(ctx, 31, 0x7D0254u);
    ctx->pc = 0x7D0250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D024Cu;
    // 0x7d0250: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D024Cu, 0x7D0254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0254u;
label_7d0254:
    // 0x7d0254: 0x8fa502c0  lw          $a1, 0x2C0($sp)
    ctx->pc = 0x7d0254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x7d0258: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d025c: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D025Cu;
    SET_GPR_U32(ctx, 31, 0x7D0264u);
    ctx->pc = 0x7D0260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D025Cu;
    // 0x7d0260: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D025Cu, 0x7D0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0264u;
label_7d0264:
    // 0x7d0264: 0x8fa50318  lw          $a1, 0x318($sp)
    ctx->pc = 0x7d0264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x7d0268: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d026c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D026Cu;
    SET_GPR_U32(ctx, 31, 0x7D0274u);
    ctx->pc = 0x7D0270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D026Cu;
    // 0x7d0270: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D026Cu, 0x7D0274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0274u;
label_7d0274:
    // 0x7d0274: 0x8fa5031c  lw          $a1, 0x31C($sp)
    ctx->pc = 0x7d0274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 796)));
    // 0x7d0278: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d027c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D027Cu;
    SET_GPR_U32(ctx, 31, 0x7D0284u);
    ctx->pc = 0x7D0280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D027Cu;
    // 0x7d0280: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D027Cu, 0x7D0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0284u;
label_7d0284:
    // 0x7d0284: 0x8fa50320  lw          $a1, 0x320($sp)
    ctx->pc = 0x7d0284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x7d0288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d028c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D028Cu;
    SET_GPR_U32(ctx, 31, 0x7D0294u);
    ctx->pc = 0x7D0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D028Cu;
    // 0x7d0290: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D028Cu, 0x7D0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0294u;
label_7d0294:
    // 0x7d0294: 0x8fa502c8  lw          $a1, 0x2C8($sp)
    ctx->pc = 0x7d0294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
    // 0x7d0298: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d029c: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D029Cu;
    SET_GPR_U32(ctx, 31, 0x7D02A4u);
    ctx->pc = 0x7D02A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D029Cu;
    // 0x7d02a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D029Cu, 0x7D02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02A4u;
label_7d02a4:
    // 0x7d02a4: 0x8fa50324  lw          $a1, 0x324($sp)
    ctx->pc = 0x7d02a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
    // 0x7d02a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02ac: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D02ACu;
    SET_GPR_U32(ctx, 31, 0x7D02B4u);
    ctx->pc = 0x7D02B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02ACu;
    // 0x7d02b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D02ACu, 0x7D02B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02B4u;
label_7d02b4:
    // 0x7d02b4: 0x8fa502dc  lw          $a1, 0x2DC($sp)
    ctx->pc = 0x7d02b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 732)));
    // 0x7d02b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02bc: 0xc1f3e1a  jal         func_7CF868
    ctx->pc = 0x7D02BCu;
    SET_GPR_U32(ctx, 31, 0x7D02C4u);
    ctx->pc = 0x7D02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02BCu;
    // 0x7d02c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF868u, 0x7D02BCu, 0x7D02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02C4u;
label_7d02c4:
    // 0x7d02c4: 0x8fa50328  lw          $a1, 0x328($sp)
    ctx->pc = 0x7d02c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x7d02c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02cc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D02CCu;
    SET_GPR_U32(ctx, 31, 0x7D02D4u);
    ctx->pc = 0x7D02D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02CCu;
    // 0x7d02d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D02CCu, 0x7D02D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02D4u;
label_7d02d4:
    // 0x7d02d4: 0x8fa5032c  lw          $a1, 0x32C($sp)
    ctx->pc = 0x7d02d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x7d02d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02dc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D02DCu;
    SET_GPR_U32(ctx, 31, 0x7D02E4u);
    ctx->pc = 0x7D02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02DCu;
    // 0x7d02e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D02DCu, 0x7D02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02E4u;
label_7d02e4:
    // 0x7d02e4: 0x8fa50294  lw          $a1, 0x294($sp)
    ctx->pc = 0x7d02e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 660)));
    // 0x7d02e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02ec: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D02ECu;
    SET_GPR_U32(ctx, 31, 0x7D02F4u);
    ctx->pc = 0x7D02F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02ECu;
    // 0x7d02f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D02ECu, 0x7D02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D02F4u;
label_7d02f4:
    // 0x7d02f4: 0x8fa50298  lw          $a1, 0x298($sp)
    ctx->pc = 0x7d02f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x7d02f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d02f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d02fc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D02FCu;
    SET_GPR_U32(ctx, 31, 0x7D0304u);
    ctx->pc = 0x7D0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D02FCu;
    // 0x7d0300: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D02FCu, 0x7D0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0304u;
label_7d0304:
    // 0x7d0304: 0x8fa5029c  lw          $a1, 0x29C($sp)
    ctx->pc = 0x7d0304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 668)));
    // 0x7d0308: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d030c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D030Cu;
    SET_GPR_U32(ctx, 31, 0x7D0314u);
    ctx->pc = 0x7D0310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D030Cu;
    // 0x7d0310: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D030Cu, 0x7D0314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0314u;
label_7d0314:
    // 0x7d0314: 0x8fa502a0  lw          $a1, 0x2A0($sp)
    ctx->pc = 0x7d0314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x7d0318: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d031c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D031Cu;
    SET_GPR_U32(ctx, 31, 0x7D0324u);
    ctx->pc = 0x7D0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D031Cu;
    // 0x7d0320: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D031Cu, 0x7D0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0324u;
label_7d0324:
    // 0x7d0324: 0x8fa502a4  lw          $a1, 0x2A4($sp)
    ctx->pc = 0x7d0324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
    // 0x7d0328: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d032c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D032Cu;
    SET_GPR_U32(ctx, 31, 0x7D0334u);
    ctx->pc = 0x7D0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D032Cu;
    // 0x7d0330: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D032Cu, 0x7D0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0334u;
label_7d0334:
    // 0x7d0334: 0x8fa502a8  lw          $a1, 0x2A8($sp)
    ctx->pc = 0x7d0334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x7d0338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d033c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D033Cu;
    SET_GPR_U32(ctx, 31, 0x7D0344u);
    ctx->pc = 0x7D0340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D033Cu;
    // 0x7d0340: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D033Cu, 0x7D0344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0344u;
label_7d0344:
    // 0x7d0344: 0x8fa502cc  lw          $a1, 0x2CC($sp)
    ctx->pc = 0x7d0344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
    // 0x7d0348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d034c: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D034Cu;
    SET_GPR_U32(ctx, 31, 0x7D0354u);
    ctx->pc = 0x7D0350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D034Cu;
    // 0x7d0350: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D034Cu, 0x7D0354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0354u;
label_7d0354:
    // 0x7d0354: 0x8fa502ac  lw          $a1, 0x2AC($sp)
    ctx->pc = 0x7d0354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 684)));
    // 0x7d0358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d035c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D035Cu;
    SET_GPR_U32(ctx, 31, 0x7D0364u);
    ctx->pc = 0x7D0360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D035Cu;
    // 0x7d0360: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D035Cu, 0x7D0364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0364u;
label_7d0364:
    // 0x7d0364: 0x8fa502d0  lw          $a1, 0x2D0($sp)
    ctx->pc = 0x7d0364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x7d0368: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d036c: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D036Cu;
    SET_GPR_U32(ctx, 31, 0x7D0374u);
    ctx->pc = 0x7D0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D036Cu;
    // 0x7d0370: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D036Cu, 0x7D0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0374u;
label_7d0374:
    // 0x7d0374: 0x8fa502b0  lw          $a1, 0x2B0($sp)
    ctx->pc = 0x7d0374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x7d0378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d037c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D037Cu;
    SET_GPR_U32(ctx, 31, 0x7D0384u);
    ctx->pc = 0x7D0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D037Cu;
    // 0x7d0380: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D037Cu, 0x7D0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0384u;
label_7d0384:
    // 0x7d0384: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x7d0384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x7d0388: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d038c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D038Cu;
    SET_GPR_U32(ctx, 31, 0x7D0394u);
    ctx->pc = 0x7D0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D038Cu;
    // 0x7d0390: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D038Cu, 0x7D0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0394u;
label_7d0394:
    // 0x7d0394: 0x8fa502b8  lw          $a1, 0x2B8($sp)
    ctx->pc = 0x7d0394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x7d0398: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d039c: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D039Cu;
    SET_GPR_U32(ctx, 31, 0x7D03A4u);
    ctx->pc = 0x7D03A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D039Cu;
    // 0x7d03a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D039Cu, 0x7D03A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03A4u;
label_7d03a4:
    // 0x7d03a4: 0x8fa502c4  lw          $a1, 0x2C4($sp)
    ctx->pc = 0x7d03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x7d03a8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7d03a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d03ac: 0x8e4600f0  lw          $a2, 0xF0($s2)
    ctx->pc = 0x7d03acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x7d03b0: 0xc1f3eb4  jal         func_7CFAD0
    ctx->pc = 0x7D03B0u;
    SET_GPR_U32(ctx, 31, 0x7D03B8u);
    ctx->pc = 0x7D03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D03B0u;
    // 0x7d03b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFAD0u, 0x7D03B0u, 0x7D03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03B8u;
label_7d03b8:
    // 0x7d03b8: 0x8fa502d4  lw          $a1, 0x2D4($sp)
    ctx->pc = 0x7d03b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 724)));
    // 0x7d03bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d03bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d03c0: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D03C0u;
    SET_GPR_U32(ctx, 31, 0x7D03C8u);
    ctx->pc = 0x7D03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D03C0u;
    // 0x7d03c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D03C0u, 0x7D03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03C8u;
label_7d03c8:
    // 0x7d03c8: 0x8fa502ec  lw          $a1, 0x2EC($sp)
    ctx->pc = 0x7d03c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 748)));
    // 0x7d03cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d03ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d03d0: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7D03D0u;
    SET_GPR_U32(ctx, 31, 0x7D03D8u);
    ctx->pc = 0x7D03D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D03D0u;
    // 0x7d03d4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7D03D0u, 0x7D03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03D8u;
label_7d03d8:
    // 0x7d03d8: 0x8fa502d8  lw          $a1, 0x2D8($sp)
    ctx->pc = 0x7d03d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 728)));
    // 0x7d03dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d03e0: 0xc1f3e0a  jal         func_7CF828
    ctx->pc = 0x7D03E0u;
    SET_GPR_U32(ctx, 31, 0x7D03E8u);
    ctx->pc = 0x7D03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D03E0u;
    // 0x7d03e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF828u, 0x7D03E0u, 0x7D03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03E8u;
label_7d03e8:
    // 0x7d03e8: 0x8fa502f0  lw          $a1, 0x2F0($sp)
    ctx->pc = 0x7d03e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x7d03ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d03ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d03f0: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D03F0u;
    SET_GPR_U32(ctx, 31, 0x7D03F8u);
    ctx->pc = 0x7D03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D03F0u;
    // 0x7d03f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D03F0u, 0x7D03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D03F8u;
label_7d03f8:
    // 0x7d03f8: 0x8fa502f8  lw          $a1, 0x2F8($sp)
    ctx->pc = 0x7d03f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 760)));
    // 0x7d03fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d03fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0400: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D0400u;
    SET_GPR_U32(ctx, 31, 0x7D0408u);
    ctx->pc = 0x7D0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0400u;
    // 0x7d0404: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D0400u, 0x7D0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0408u;
label_7d0408:
    // 0x7d0408: 0x8fa50300  lw          $a1, 0x300($sp)
    ctx->pc = 0x7d0408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x7d040c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7d040cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0410: 0x8e460204  lw          $a2, 0x204($s2)
    ctx->pc = 0x7d0410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 516)));
    // 0x7d0414: 0xc1f3f06  jal         func_7CFC18
    ctx->pc = 0x7D0414u;
    SET_GPR_U32(ctx, 31, 0x7D041Cu);
    ctx->pc = 0x7D0418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0414u;
    // 0x7d0418: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFC18u, 0x7D0414u, 0x7D041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D041Cu;
label_7d041c:
    // 0x7d041c: 0x8fa502e4  lw          $a1, 0x2E4($sp)
    ctx->pc = 0x7d041cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 740)));
    // 0x7d0420: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0424: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7D0424u;
    SET_GPR_U32(ctx, 31, 0x7D042Cu);
    ctx->pc = 0x7D0428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0424u;
    // 0x7d0428: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7D0424u, 0x7D042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D042Cu;
label_7d042c:
    // 0x7d042c: 0x8fa502e8  lw          $a1, 0x2E8($sp)
    ctx->pc = 0x7d042cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 744)));
    // 0x7d0430: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0434: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7d0434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7d0438: 0xc1f3e3a  jal         func_7CF8E8
    ctx->pc = 0x7D0438u;
    SET_GPR_U32(ctx, 31, 0x7D0440u);
    ctx->pc = 0x7D043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0438u;
    // 0x7d043c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8E8u, 0x7D0438u, 0x7D0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0440u;
label_7d0440:
    // 0x7d0440: 0x8fa502e0  lw          $a1, 0x2E0($sp)
    ctx->pc = 0x7d0440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x7d0444: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d0444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0448: 0xc1f3e1a  jal         func_7CF868
    ctx->pc = 0x7D0448u;
    SET_GPR_U32(ctx, 31, 0x7D0450u);
    ctx->pc = 0x7D044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0448u;
    // 0x7d044c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF868u, 0x7D0448u, 0x7D0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0450u;
label_7d0450:
    // 0x7d0450: 0x7bb003c0  lq          $s0, 0x3C0($sp)
    ctx->pc = 0x7d0450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x7d0454: 0x7bb103b0  lq          $s1, 0x3B0($sp)
    ctx->pc = 0x7d0454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x7d0458: 0x7bb203a0  lq          $s2, 0x3A0($sp)
    ctx->pc = 0x7d0458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x7d045c: 0x7bb30390  lq          $s3, 0x390($sp)
    ctx->pc = 0x7d045cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x7d0460: 0x7bb40380  lq          $s4, 0x380($sp)
    ctx->pc = 0x7d0460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x7d0464: 0x7bb50370  lq          $s5, 0x370($sp)
    ctx->pc = 0x7d0464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x7d0468: 0x7bb60360  lq          $s6, 0x360($sp)
    ctx->pc = 0x7d0468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x7d046c: 0x7bb70350  lq          $s7, 0x350($sp)
    ctx->pc = 0x7d046cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x7d0470: 0x7bbe0340  lq          $fp, 0x340($sp)
    ctx->pc = 0x7d0470u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x7d0474: 0xdfbf0330  ld          $ra, 0x330($sp)
    ctx->pc = 0x7d0474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x7d0478: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0478u;
        // 0x7d047c: 0x27bd03d0  addiu       $sp, $sp, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0480u;
    // 0x7d0480: 0x27bd02b0  addiu       $sp, $sp, 0x2B0
    ctx->pc = 0x7d0480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x7d0484: 0x0  nop
    ctx->pc = 0x7d0484u;
    // NOP
    // 0x7d0488: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7d0488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7d048c: 0x0  nop
    ctx->pc = 0x7d048cu;
    // NOP
}
