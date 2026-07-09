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

// Function: sub_0042FE10
// Address: 0x42fe10 - 0x430838
void sub_0042FE10_0x42fe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042FE10_0x42fe10");
#endif

    switch (ctx->pc) {
        case 0x42fe60u: goto label_42fe60;
        case 0x42fe8cu: goto label_42fe8c;
        case 0x42feacu: goto label_42feac;
        case 0x42fed0u: goto label_42fed0;
        case 0x42fef8u: goto label_42fef8;
        case 0x42ff00u: goto label_42ff00;
        case 0x42ff08u: goto label_42ff08;
        case 0x42ff20u: goto label_42ff20;
        case 0x42ff28u: goto label_42ff28;
        case 0x42ff38u: goto label_42ff38;
        case 0x42ff40u: goto label_42ff40;
        case 0x42ff4cu: goto label_42ff4c;
        case 0x42ff54u: goto label_42ff54;
        case 0x42ff74u: goto label_42ff74;
        case 0x42ff7cu: goto label_42ff7c;
        case 0x42ff88u: goto label_42ff88;
        case 0x42ff98u: goto label_42ff98;
        case 0x42ffa4u: goto label_42ffa4;
        case 0x42ffc0u: goto label_42ffc0;
        case 0x42ffc8u: goto label_42ffc8;
        case 0x42ffd4u: goto label_42ffd4;
        case 0x42ffdcu: goto label_42ffdc;
        case 0x42fff8u: goto label_42fff8;
        case 0x430054u: goto label_430054;
        case 0x430078u: goto label_430078;
        case 0x430088u: goto label_430088;
        case 0x430090u: goto label_430090;
        case 0x430098u: goto label_430098;
        case 0x4300a0u: goto label_4300a0;
        case 0x4300c8u: goto label_4300c8;
        case 0x4300d0u: goto label_4300d0;
        case 0x4300dcu: goto label_4300dc;
        case 0x4300e8u: goto label_4300e8;
        case 0x4300fcu: goto label_4300fc;
        case 0x430110u: goto label_430110;
        case 0x430118u: goto label_430118;
        case 0x430120u: goto label_430120;
        case 0x430138u: goto label_430138;
        case 0x43017cu: goto label_43017c;
        case 0x4301a8u: goto label_4301a8;
        case 0x4301c0u: goto label_4301c0;
        case 0x4301ccu: goto label_4301cc;
        case 0x4301d8u: goto label_4301d8;
        case 0x4301ecu: goto label_4301ec;
        case 0x4301f4u: goto label_4301f4;
        case 0x430200u: goto label_430200;
        case 0x430210u: goto label_430210;
        case 0x430230u: goto label_430230;
        case 0x430238u: goto label_430238;
        case 0x430240u: goto label_430240;
        case 0x430254u: goto label_430254;
        case 0x430268u: goto label_430268;
        case 0x430278u: goto label_430278;
        case 0x4302c0u: goto label_4302c0;
        case 0x4302e0u: goto label_4302e0;
        case 0x4302e8u: goto label_4302e8;
        case 0x4302f0u: goto label_4302f0;
        case 0x4302f8u: goto label_4302f8;
        case 0x430344u: goto label_430344;
        case 0x430350u: goto label_430350;
        case 0x4303b4u: goto label_4303b4;
        case 0x4303bcu: goto label_4303bc;
        case 0x4303f4u: goto label_4303f4;
        case 0x430450u: goto label_430450;
        case 0x430458u: goto label_430458;
        case 0x4304a8u: goto label_4304a8;
        case 0x4304b0u: goto label_4304b0;
        case 0x4304c4u: goto label_4304c4;
        case 0x4304d4u: goto label_4304d4;
        case 0x4304e0u: goto label_4304e0;
        case 0x4304e8u: goto label_4304e8;
        case 0x430538u: goto label_430538;
        case 0x43056cu: goto label_43056c;
        case 0x430574u: goto label_430574;
        case 0x430588u: goto label_430588;
        case 0x43059cu: goto label_43059c;
        case 0x4305a4u: goto label_4305a4;
        case 0x4305d0u: goto label_4305d0;
        case 0x4305d8u: goto label_4305d8;
        case 0x4305e0u: goto label_4305e0;
        case 0x430608u: goto label_430608;
        case 0x430618u: goto label_430618;
        case 0x430658u: goto label_430658;
        case 0x43066cu: goto label_43066c;
        case 0x4307c4u: goto label_4307c4;
        case 0x43081cu: goto label_43081c;
        default: break;
    }

    ctx->pc = 0x42fe10u;

    // 0x42fe10: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42fe10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42fe14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42fe14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42fe18: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42fe18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42fe1c: 0x90438458  lbu         $v1, -0x7BA8($v0)
    ctx->pc = 0x42fe1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x108458u));
    // 0x42fe20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x42fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42fe24: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x42fe24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x42fe28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x42fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x42fe2c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42fe2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42fe30: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x42fe30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x42fe34: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x42fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x42fe38: 0x48403  sra         $s0, $a0, 16
    ctx->pc = 0x42fe38u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
    // 0x42fe3c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42fe3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x42fe40: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x42fe40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42fe44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x42fe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x42fe48: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x42fe48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x42fe4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42fe4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fe50: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x42fe50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x42fe54: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x42fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x42fe58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42FE58u;
    SET_GPR_U32(ctx, 31, 0x42FE60u);
    ctx->pc = 0x42FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FE58u;
    // 0x42fe5c: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42FE58u, 0x42FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FE60u;
label_42fe60:
    // 0x42fe60: 0x2402ffce  addiu       $v0, $zero, -0x32
    ctx->pc = 0x42fe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    // 0x42fe64: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42FE64u;
    {
        const bool branch_taken_0x42fe64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x42FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FE64u;
        // 0x42fe68: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fe64) {
            ctx->pc = 0x42FE94u;
            goto label_42fe94;
        }
    }
    ctx->pc = 0x42FE6Cu;
    // 0x42fe6c: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x42FE6Cu;
    {
        const bool branch_taken_0x42fe6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FE6Cu;
        // 0x42fe70: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fe6c) {
            ctx->pc = 0x42FEB0u;
            goto label_42feb0;
        }
    }
    ctx->pc = 0x42FE74u;
    // 0x42fe74: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x42fe74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x42fe78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42fe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fe7c: 0x24c68460  addiu       $a2, $a2, -0x7BA0
    ctx->pc = 0x42fe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935648));
    // 0x42fe80: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x42fe80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x42fe84: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x42FE84u;
    SET_GPR_U32(ctx, 31, 0x42FE8Cu);
    ctx->pc = 0x42FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FE84u;
    // 0x42fe88: 0x240700c8  addiu       $a3, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x42FE84u, 0x42FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FE8Cu;
label_42fe8c:
    // 0x42fe8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x42FE8Cu;
    {
        const bool branch_taken_0x42fe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FE8Cu;
        // 0x42fe90: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fe8c) {
            ctx->pc = 0x42FEB0u;
            goto label_42feb0;
        }
    }
    ctx->pc = 0x42FE94u;
label_42fe94:
    // 0x42fe94: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x42fe94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x42fe98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fe9c: 0x24c68478  addiu       $a2, $a2, -0x7B88
    ctx->pc = 0x42fe9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935672));
    // 0x42fea0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x42fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x42fea4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x42FEA4u;
    SET_GPR_U32(ctx, 31, 0x42FEACu);
    ctx->pc = 0x42FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FEA4u;
    // 0x42fea8: 0x2407ffce  addiu       $a3, $zero, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x42FEA4u, 0x42FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FEACu;
label_42feac:
    // 0x42feac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42feacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_42feb0:
    // 0x42feb0: 0x2303021  addu        $a2, $s1, $s0
    ctx->pc = 0x42feb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x42feb4: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x42feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42feb8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x42feb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42febc: 0x94430060  lhu         $v1, 0x60($v0)
    ctx->pc = 0x42febcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x42fec0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x42fec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fec4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x42fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x42fec8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42FEC8u;
    SET_GPR_U32(ctx, 31, 0x42FED0u);
    ctx->pc = 0x42FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FEC8u;
    // 0x42fecc: 0xa4430060  sh          $v1, 0x60($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42FEC8u, 0x42FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FED0u;
label_42fed0:
    // 0x42fed0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x42fed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42fed4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x42fed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42fed8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x42fed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42fedc: 0x3e00008  jr          $ra
    ctx->pc = 0x42FEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FEDCu;
        // 0x42fee0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FEE4u;
    // 0x42fee4: 0x0  nop
    ctx->pc = 0x42fee4u;
    // NOP
    // 0x42fee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42fee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42feec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42feecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42fef0: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42FEF0u;
    SET_GPR_U32(ctx, 31, 0x42FEF8u);
    ctx->pc = 0x42FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FEF0u;
    // 0x42fef4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42FEF0u, 0x42FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FEF8u;
label_42fef8:
    // 0x42fef8: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42FEF8u;
    SET_GPR_U32(ctx, 31, 0x42FF00u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42FEF8u, 0x42FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF00u;
label_42ff00:
    // 0x42ff00: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42FF00u;
    SET_GPR_U32(ctx, 31, 0x42FF08u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42FF00u, 0x42FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF08u;
label_42ff08:
    // 0x42ff08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42ff08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42ff0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff14: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ff14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff18: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42FF18u;
    SET_GPR_U32(ctx, 31, 0x42FF20u);
    ctx->pc = 0x42FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF18u;
    // 0x42ff1c: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42FF18u, 0x42FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF20u;
label_42ff20:
    // 0x42ff20: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42FF20u;
    SET_GPR_U32(ctx, 31, 0x42FF28u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42FF20u, 0x42FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF28u;
label_42ff28:
    // 0x42ff28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff2c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ff2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff30: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42FF30u;
    SET_GPR_U32(ctx, 31, 0x42FF38u);
    ctx->pc = 0x42FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF30u;
    // 0x42ff34: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42FF30u, 0x42FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF38u;
label_42ff38:
    // 0x42ff38: 0xc154994  jal         func_552650
    ctx->pc = 0x42FF38u;
    SET_GPR_U32(ctx, 31, 0x42FF40u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x42FF38u, 0x42FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF40u;
label_42ff40:
    // 0x42ff40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42ff40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ff44: 0xc1549a8  jal         func_5526A0
    ctx->pc = 0x42FF44u;
    SET_GPR_U32(ctx, 31, 0x42FF4Cu);
    ctx->pc = 0x5526A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A0u, 0x42FF44u, 0x42FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF4Cu;
label_42ff4c:
    // 0x42ff4c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x42FF4Cu;
    SET_GPR_U32(ctx, 31, 0x42FF54u);
    ctx->pc = 0x42FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF4Cu;
    // 0x42ff50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x42FF4Cu, 0x42FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF54u;
label_42ff54:
    // 0x42ff54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ff58: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x42ff58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff5c: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x42ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42ff60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ff60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff64: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x42ff64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x42ff68: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x42ff68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943D7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943D7Cu, _value); } while (0);
    // 0x42ff6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42FF6Cu;
    SET_GPR_U32(ctx, 31, 0x42FF74u);
    ctx->pc = 0x42FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF6Cu;
    // 0x42ff70: 0xa4400060  sh          $zero, 0x60($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42FF6Cu, 0x42FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF74u;
label_42ff74:
    // 0x42ff74: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42FF74u;
    SET_GPR_U32(ctx, 31, 0x42FF7Cu);
    ctx->pc = 0x42FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF74u;
    // 0x42ff78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42FF74u, 0x42FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF7Cu;
label_42ff7c:
    // 0x42ff7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ff7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff80: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42FF80u;
    SET_GPR_U32(ctx, 31, 0x42FF88u);
    ctx->pc = 0x42FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF80u;
    // 0x42ff84: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42FF80u, 0x42FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF88u;
label_42ff88:
    // 0x42ff88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42ff8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42ff8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42ff90: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42FF90u;
    SET_GPR_U32(ctx, 31, 0x42FF98u);
    ctx->pc = 0x42FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF90u;
    // 0x42ff94: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42FF90u, 0x42FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF98u;
label_42ff98:
    // 0x42ff98: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42ff9c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42FF9Cu;
    SET_GPR_U32(ctx, 31, 0x42FFA4u);
    ctx->pc = 0x42FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF9Cu;
    // 0x42ffa0: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42FF9Cu, 0x42FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFA4u;
label_42ffa4:
    // 0x42ffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x42FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FFA8u;
        // 0x42ffac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FFB0u;
    // 0x42ffb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ffb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ffb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ffb8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42FFB8u;
    SET_GPR_U32(ctx, 31, 0x42FFC0u);
    ctx->pc = 0x42FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFB8u;
    // 0x42ffbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42FFB8u, 0x42FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFC0u;
label_42ffc0:
    // 0x42ffc0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x42FFC0u;
    SET_GPR_U32(ctx, 31, 0x42FFC8u);
    ctx->pc = 0x42FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFC0u;
    // 0x42ffc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x42FFC0u, 0x42FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFC8u;
label_42ffc8:
    // 0x42ffc8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x42ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42ffcc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42FFCCu;
    SET_GPR_U32(ctx, 31, 0x42FFD4u);
    ctx->pc = 0x42FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFCCu;
    // 0x42ffd0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42FFCCu, 0x42FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFD4u;
label_42ffd4:
    // 0x42ffd4: 0xc10bd84  jal         func_42F610
    ctx->pc = 0x42FFD4u;
    SET_GPR_U32(ctx, 31, 0x42FFDCu);
    ctx->pc = 0x42F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F610u, 0x42FFD4u, 0x42FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFDCu;
label_42ffdc:
    // 0x42ffdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ffdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x42FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FFE0u;
        // 0x42ffe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FFE8u;
    // 0x42ffe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ffec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42fff0: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x42FFF0u;
    SET_GPR_U32(ctx, 31, 0x42FFF8u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x42FFF0u, 0x42FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFF8u;
label_42fff8:
    // 0x42fff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42fff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42fffc: 0x3e00008  jr          $ra
    ctx->pc = 0x42FFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FFFCu;
        // 0x430000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430004u;
    // 0x430004: 0x0  nop
    ctx->pc = 0x430004u;
    // NOP
    // 0x430008: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x430008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x43000c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43000cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x430010: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x430010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x430014: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x430014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x430018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x430018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43001c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x43001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x430020: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x430020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430024: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x430024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x430028: 0x24523d70  addiu       $s2, $v0, 0x3D70
    ctx->pc = 0x430028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x43002c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x43002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x430030: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x430030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x430034: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x430034u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x430038: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x430038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x43003c: 0x92430065  lbu         $v1, 0x65($s2)
    ctx->pc = 0x43003cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DD5u));
    // 0x430040: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x430040u;
    {
        const bool branch_taken_0x430040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x430044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430040u;
        // 0x430044: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430040) {
            ctx->pc = 0x43005Cu;
            goto label_43005c;
        }
    }
    ctx->pc = 0x430048u;
    // 0x430048: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x430048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43004c: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x43004Cu;
    SET_GPR_U32(ctx, 31, 0x430054u);
    ctx->pc = 0x430050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43004Cu;
    // 0x430050: 0x24840628  addiu       $a0, $a0, 0x628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x43004Cu, 0x430054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430054u;
label_430054:
    // 0x430054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x430054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430058: 0xa2420065  sb          $v0, 0x65($s2)
    ctx->pc = 0x430058u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 2));
label_43005c:
    // 0x43005c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43005cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x430060: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x430060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x430064: 0x24c6e320  addiu       $a2, $a2, -0x1CE0
    ctx->pc = 0x430064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959904));
    // 0x430068: 0x24a5e318  addiu       $a1, $a1, -0x1CE8
    ctx->pc = 0x430068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959896));
    // 0x43006c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x43006cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x430070: 0xc105c9e  jal         func_417278
    ctx->pc = 0x430070u;
    SET_GPR_U32(ctx, 31, 0x430078u);
    ctx->pc = 0x430074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430070u;
    // 0x430074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x430070u, 0x430078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430078u;
label_430078:
    // 0x430078: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x43007c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x43007cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x430080: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430080u;
    SET_GPR_U32(ctx, 31, 0x430088u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430080u, 0x430088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430088u;
label_430088:
    // 0x430088: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x430088u;
    SET_GPR_U32(ctx, 31, 0x430090u);
    ctx->pc = 0x43008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430088u;
    // 0x43008c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x430088u, 0x430090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430090u;
label_430090:
    // 0x430090: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x430090u;
    SET_GPR_U32(ctx, 31, 0x430098u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x430090u, 0x430098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430098u;
label_430098:
    // 0x430098: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x430098u;
    SET_GPR_U32(ctx, 31, 0x4300A0u);
    ctx->pc = 0x43009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430098u;
    // 0x43009c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x430098u, 0x4300A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300A0u;
label_4300a0:
    // 0x4300a0: 0xc6400040  lwc1        $f0, 0x40($s2)
    ctx->pc = 0x4300a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4300a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x4300a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4300a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4300a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4300ac: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4300acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4300b0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4300b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4300b4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4300b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4300b8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4300b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4300bc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4300bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4300c0: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4300C0u;
    SET_GPR_U32(ctx, 31, 0x4300C8u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4300C0u, 0x4300C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300C8u;
label_4300c8:
    // 0x4300c8: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x4300C8u;
    SET_GPR_U32(ctx, 31, 0x4300D0u);
    ctx->pc = 0x4300CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300C8u;
    // 0x4300cc: 0xc64c0044  lwc1        $f12, 0x44($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x4300C8u, 0x4300D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300D0u;
label_4300d0:
    // 0x4300d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4300d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4300d4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4300D4u;
    SET_GPR_U32(ctx, 31, 0x4300DCu);
    ctx->pc = 0x4300D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300D4u;
    // 0x4300d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4300D4u, 0x4300DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300DCu;
label_4300dc:
    // 0x4300dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4300dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4300e0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4300E0u;
    SET_GPR_U32(ctx, 31, 0x4300E8u);
    ctx->pc = 0x4300E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300E0u;
    // 0x4300e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4300E0u, 0x4300E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300E8u;
label_4300e8:
    // 0x4300e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4300e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4300ec: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4300ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4300f0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x4300f0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x4300f4: 0xc163214  jal         func_58C850
    ctx->pc = 0x4300F4u;
    SET_GPR_U32(ctx, 31, 0x4300FCu);
    ctx->pc = 0x4300F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4300F4u;
    // 0x4300f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x4300F4u, 0x4300FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4300FCu;
label_4300fc:
    // 0x4300fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4300fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x430100: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x430100u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x430104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430108: 0xc163214  jal         func_58C850
    ctx->pc = 0x430108u;
    SET_GPR_U32(ctx, 31, 0x430110u);
    ctx->pc = 0x43010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430108u;
    // 0x43010c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x430108u, 0x430110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430110u;
label_430110:
    // 0x430110: 0xc163352  jal         func_58CD48
    ctx->pc = 0x430110u;
    SET_GPR_U32(ctx, 31, 0x430118u);
    ctx->pc = 0x430114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430110u;
    // 0x430114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x430110u, 0x430118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430118u;
label_430118:
    // 0x430118: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x430118u;
    {
        const bool branch_taken_0x430118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430118u;
        // 0x43011c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430118) {
            ctx->pc = 0x430124u;
            goto label_430124;
        }
    }
    ctx->pc = 0x430120u;
label_430120:
    // 0x430120: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x430120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_430124:
    // 0x430124: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x430124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x430128: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x430128u;
    {
        const bool branch_taken_0x430128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430128u;
        // 0x43012c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430128) {
            ctx->pc = 0x430148u;
            goto label_430148;
        }
    }
    ctx->pc = 0x430130u;
    // 0x430130: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430130u;
    SET_GPR_U32(ctx, 31, 0x430138u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430130u, 0x430138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430138u;
label_430138:
    // 0x430138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43013c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x43013cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x430140: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x430140u;
    {
        const bool branch_taken_0x430140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430140) {
            ctx->pc = 0x430144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430140u;
            // 0x430144: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x430120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430120;
        }
    }
    ctx->pc = 0x430148u;
label_430148:
    // 0x430148: 0x26823d70  addiu       $v0, $s4, 0x3D70
    ctx->pc = 0x430148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 15728));
    // 0x43014c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x43014cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x430150: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x430150u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x430154: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x430154u;
    {
        const bool branch_taken_0x430154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x430158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430154u;
        // 0x430158: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430154) {
            ctx->pc = 0x430184u;
            goto label_430184;
        }
    }
    ctx->pc = 0x43015Cu;
    // 0x43015c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x43015cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430160: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x430160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x430164: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x430164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43016c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43016cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430170: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x430170u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x430174: 0xc105b96  jal         func_416E58
    ctx->pc = 0x430174u;
    SET_GPR_U32(ctx, 31, 0x43017Cu);
    ctx->pc = 0x430178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430174u;
    // 0x430178: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x430174u, 0x43017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43017Cu;
label_43017c:
    // 0x43017c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x43017Cu;
    {
        const bool branch_taken_0x43017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43017Cu;
        // 0x430180: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43017c) {
            ctx->pc = 0x4301ACu;
            goto label_4301ac;
        }
    }
    ctx->pc = 0x430184u;
label_430184:
    // 0x430184: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430188: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x430188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x43018c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x43018cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430194: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x430194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x430198: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x430198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x43019c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43019cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4301a0: 0xc105b96  jal         func_416E58
    ctx->pc = 0x4301A0u;
    SET_GPR_U32(ctx, 31, 0x4301A8u);
    ctx->pc = 0x4301A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301A0u;
    // 0x4301a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x4301A0u, 0x4301A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301A8u;
label_4301a8:
    // 0x4301a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4301a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4301ac:
    // 0x4301ac: 0x26903d70  addiu       $s0, $s4, 0x3D70
    ctx->pc = 0x4301acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 15728));
    // 0x4301b0: 0xa6220b9a  sh          $v0, 0xB9A($s1)
    ctx->pc = 0x4301b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x4301b4: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x4301b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x4301b8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4301B8u;
    SET_GPR_U32(ctx, 31, 0x4301C0u);
    ctx->pc = 0x4301BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301B8u;
    // 0x4301bc: 0xa6220b9e  sh          $v0, 0xB9E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4301B8u, 0x4301C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301C0u;
label_4301c0:
    // 0x4301c0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4301c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4301c4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4301C4u;
    SET_GPR_U32(ctx, 31, 0x4301CCu);
    ctx->pc = 0x4301C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301C4u;
    // 0x4301c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4301C4u, 0x4301CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301CCu;
label_4301cc:
    // 0x4301cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4301ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4301d0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4301D0u;
    SET_GPR_U32(ctx, 31, 0x4301D8u);
    ctx->pc = 0x4301D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301D0u;
    // 0x4301d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4301D0u, 0x4301D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301D8u;
label_4301d8:
    // 0x4301d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4301d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4301dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4301DCu;
    {
        const bool branch_taken_0x4301dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4301dc) {
            ctx->pc = 0x4301ECu;
            goto label_4301ec;
        }
    }
    ctx->pc = 0x4301E4u;
    // 0x4301e4: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4301E4u;
    SET_GPR_U32(ctx, 31, 0x4301ECu);
    ctx->pc = 0x4301E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301E4u;
    // 0x4301e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4301E4u, 0x4301ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301ECu;
label_4301ec:
    // 0x4301ec: 0xc14b026  jal         func_52C098
    ctx->pc = 0x4301ECu;
    SET_GPR_U32(ctx, 31, 0x4301F4u);
    ctx->pc = 0x4301F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301ECu;
    // 0x4301f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x4301ECu, 0x4301F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4301F4u;
label_4301f4:
    // 0x4301f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4301f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4301f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4301F8u;
    SET_GPR_U32(ctx, 31, 0x430200u);
    ctx->pc = 0x4301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4301F8u;
    // 0x4301fc: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4301F8u, 0x430200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430200u;
label_430200:
    // 0x430200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430204: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x430204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430208: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x430208u;
    SET_GPR_U32(ctx, 31, 0x430210u);
    ctx->pc = 0x43020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430208u;
    // 0x43020c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x430208u, 0x430210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430210u;
label_430210:
    // 0x430210: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x430210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x430214: 0xae803d70  sw          $zero, 0x3D70($s4)
    ctx->pc = 0x430214u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 15728), GPR_U32(ctx, 0));
    // 0x430218: 0xa2000062  sb          $zero, 0x62($s0)
    ctx->pc = 0x430218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x43021c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x43021cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x430220: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x430220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x430224: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x430224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x430228: 0xc10be28  jal         func_42F8A0
    ctx->pc = 0x430228u;
    SET_GPR_U32(ctx, 31, 0x430230u);
    ctx->pc = 0x43022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430228u;
    // 0x43022c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F8A0u, 0x430228u, 0x430230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430230u;
label_430230:
    // 0x430230: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x430230u;
    SET_GPR_U32(ctx, 31, 0x430238u);
    ctx->pc = 0x430234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430230u;
    // 0x430234: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x430230u, 0x430238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430238u;
label_430238:
    // 0x430238: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430238u;
    SET_GPR_U32(ctx, 31, 0x430240u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430238u, 0x430240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430240u;
label_430240:
    // 0x430240: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x430240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x430244: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x430244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x430248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43024c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x43024Cu;
    SET_GPR_U32(ctx, 31, 0x430254u);
    ctx->pc = 0x430250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43024Cu;
    // 0x430250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x43024Cu, 0x430254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430254u;
label_430254:
    // 0x430254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430258: 0x12130007  beq         $s0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x430258u;
    {
        const bool branch_taken_0x430258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x43025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430258u;
        // 0x43025c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430258) {
            ctx->pc = 0x430278u;
            goto label_430278;
        }
    }
    ctx->pc = 0x430260u;
    // 0x430260: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x430260u;
    SET_GPR_U32(ctx, 31, 0x430268u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x430260u, 0x430268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430268u;
label_430268:
    // 0x430268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x430268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43026c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43026cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430270: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x430270u;
    SET_GPR_U32(ctx, 31, 0x430278u);
    ctx->pc = 0x430274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430270u;
    // 0x430274: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x430270u, 0x430278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430278u;
label_430278:
    // 0x430278: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x430278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x43027c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x43027Cu;
    {
        const bool branch_taken_0x43027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x430280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43027Cu;
        // 0x430280: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43027c) {
            ctx->pc = 0x430238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430238;
        }
    }
    ctx->pc = 0x430284u;
    // 0x430284: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x430284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x430288: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x430288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43028c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x43028cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x430290: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x430290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x430294: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x430294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430298: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x430298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x43029c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x43029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4302a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4302A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4302A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4302A0u;
        // 0x4302a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4302A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4302A8u;
    // 0x4302a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4302A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4302A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4302B0u;
    // 0x4302b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4302b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4302b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4302b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4302b8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x4302B8u;
    SET_GPR_U32(ctx, 31, 0x4302C0u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x4302B8u, 0x4302C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4302C0u;
label_4302c0:
    // 0x4302c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4302c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4302c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4302C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4302C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4302C4u;
        // 0x4302c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4302C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4302CCu;
    // 0x4302cc: 0x0  nop
    ctx->pc = 0x4302ccu;
    // NOP
    // 0x4302d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4302d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4302d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4302d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4302d8: 0xc10be04  jal         func_42F810
    ctx->pc = 0x4302D8u;
    SET_GPR_U32(ctx, 31, 0x4302E0u);
    ctx->pc = 0x42F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F810u, 0x4302D8u, 0x4302E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4302E0u;
label_4302e0:
    // 0x4302e0: 0xc154994  jal         func_552650
    ctx->pc = 0x4302E0u;
    SET_GPR_U32(ctx, 31, 0x4302E8u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x4302E0u, 0x4302E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4302E8u;
label_4302e8:
    // 0x4302e8: 0xc154890  jal         func_552240
    ctx->pc = 0x4302E8u;
    SET_GPR_U32(ctx, 31, 0x4302F0u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4302E8u, 0x4302F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4302F0u;
label_4302f0:
    // 0x4302f0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4302F0u;
    SET_GPR_U32(ctx, 31, 0x4302F8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4302F0u, 0x4302F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4302F8u;
label_4302f8:
    // 0x4302f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4302f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4302fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4302FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4302FCu;
        // 0x430300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4302FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430304u;
    // 0x430304: 0x0  nop
    ctx->pc = 0x430304u;
    // NOP
    // 0x430308: 0x3e00008  jr          $ra
    ctx->pc = 0x430308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430310u;
    // 0x430310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x430310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x430314: 0x3c0142b5  lui         $at, 0x42B5
    ctx->pc = 0x430314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17077 << 16));
    // 0x430318: 0x3421d174  ori         $at, $at, 0xD174
    ctx->pc = 0x430318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53620);
    // 0x43031c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43031cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430320: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x430320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x430324: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430328: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x430328u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x43032c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x430330: 0x26503d70  addiu       $s0, $s2, 0x3D70
    ctx->pc = 0x430330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 15728));
    // 0x430334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x430334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430338: 0xc60c0048  lwc1        $f12, 0x48($s0)
    ctx->pc = 0x430338u;
    { uint32_t bits = FAST_READ32(0x943DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43033c: 0xc10f994  jal         func_43E650
    ctx->pc = 0x43033Cu;
    SET_GPR_U32(ctx, 31, 0x430344u);
    ctx->pc = 0x430340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43033Cu;
    // 0x430340: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x43033Cu, 0x430344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430344u;
label_430344:
    // 0x430344: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x430344u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x430348: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430348u;
    SET_GPR_U32(ctx, 31, 0x430350u);
    ctx->pc = 0x43034Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430348u;
    // 0x43034c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430348u, 0x430350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430350u;
label_430350:
    // 0x430350: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x430350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430354: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430358: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x430358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x43035c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x43035cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x430360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x430364: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x430364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x430368: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x430368u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43036c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x43036Cu;
    {
        const bool branch_taken_0x43036c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x430370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43036Cu;
        // 0x430370: 0xe601003c  swc1        $f1, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43036c) {
            ctx->pc = 0x430448u;
            goto label_430448;
        }
    }
    ctx->pc = 0x430374u;
    // 0x430374: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x430374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x430378: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x430378u;
    {
        const bool branch_taken_0x430378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430378u;
        // 0x43037c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430378) {
            ctx->pc = 0x430390u;
            goto label_430390;
        }
    }
    ctx->pc = 0x430380u;
    // 0x430380: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x430380u;
    {
        const bool branch_taken_0x430380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x430380) {
            ctx->pc = 0x4303ACu;
            goto label_4303ac;
        }
    }
    ctx->pc = 0x430388u;
    // 0x430388: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x430388u;
    {
        const bool branch_taken_0x430388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430388) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430390u;
label_430390:
    // 0x430390: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x430390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x430394: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x430394u;
    {
        const bool branch_taken_0x430394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x430398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430394u;
        // 0x430398: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430394) {
            ctx->pc = 0x4304F0u;
            goto label_4304f0;
        }
    }
    ctx->pc = 0x43039Cu;
    // 0x43039c: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x43039Cu;
    {
        const bool branch_taken_0x43039c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x43039c) {
            ctx->pc = 0x430540u;
            goto label_430540;
        }
    }
    ctx->pc = 0x4303A4u;
    // 0x4303a4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x4303A4u;
    {
        const bool branch_taken_0x4303a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4303a4) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4303ACu;
label_4303ac:
    // 0x4303ac: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4303ACu;
    SET_GPR_U32(ctx, 31, 0x4303B4u);
    ctx->pc = 0x4303B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303ACu;
    // 0x4303b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4303ACu, 0x4303B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303B4u;
label_4303b4:
    // 0x4303b4: 0xc10c20e  jal         func_430838
    ctx->pc = 0x4303B4u;
    SET_GPR_U32(ctx, 31, 0x4303BCu);
    ctx->pc = 0x4303B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303B4u;
    // 0x4303b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430838u, 0x4303B4u, 0x4303BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303BCu;
label_4303bc:
    // 0x4303bc: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x4303bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4303c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4303c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4303c4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4303c4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4303c8: 0xc6020044  lwc1        $f2, 0x44($s0)
    ctx->pc = 0x4303c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4303cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4303ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4303d0: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x4303d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x4303d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4303d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4303d8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x4303d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4303dc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4303dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4303e0: 0x0  nop
    ctx->pc = 0x4303e0u;
    // NOP
    // 0x4303e4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4303E4u;
    {
        const bool branch_taken_0x4303e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4303e4) {
            ctx->pc = 0x4303E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4303E4u;
            // 0x4303e8: 0xc601004c  lwc1        $f1, 0x4C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4303F8u;
            goto label_4303f8;
        }
    }
    ctx->pc = 0x4303ECu;
    // 0x4303ec: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x4303ECu;
    SET_GPR_U32(ctx, 31, 0x4303F4u);
    ctx->pc = 0x4303F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303ECu;
    // 0x4303f0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x4303ECu, 0x4303F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303F4u;
label_4303f4:
    // 0x4303f4: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x4303f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4303f8:
    // 0x4303f8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4303f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4303fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4303fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430400: 0x0  nop
    ctx->pc = 0x430400u;
    // NOP
    // 0x430404: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x430404u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430408: 0x0  nop
    ctx->pc = 0x430408u;
    // NOP
    // 0x43040c: 0x45000063  bc1f        . + 4 + (0x63 << 2)
    ctx->pc = 0x43040Cu;
    {
        const bool branch_taken_0x43040c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x430410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43040Cu;
        // 0x430410: 0xc7815820  lwc1        $f1, 0x5820($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43040c) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430414u;
    // 0x430414: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x430414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430418: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x430418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x43041c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x43041cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x430420: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x430420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x430424: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x430424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x430428: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x430428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x43042c: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x43042cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x430430: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x430430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430434: 0x0  nop
    ctx->pc = 0x430434u;
    // NOP
    // 0x430438: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x430438u;
    {
        const bool branch_taken_0x430438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430438u;
        // 0x43043c: 0xe6000048  swc1        $f0, 0x48($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x430438) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430440u;
    // 0x430440: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x430440u;
    {
        const bool branch_taken_0x430440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430440u;
        // 0x430444: 0xae00005c  sw          $zero, 0x5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430440) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430448u;
label_430448:
    // 0x430448: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x430448u;
    SET_GPR_U32(ctx, 31, 0x430450u);
    ctx->pc = 0x43044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430448u;
    // 0x43044c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x430448u, 0x430450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430450u;
label_430450:
    // 0x430450: 0xc10c20e  jal         func_430838
    ctx->pc = 0x430450u;
    SET_GPR_U32(ctx, 31, 0x430458u);
    ctx->pc = 0x430454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430450u;
    // 0x430454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430838u, 0x430450u, 0x430458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430458u;
label_430458:
    // 0x430458: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x430458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43045c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x43045cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x430460: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x430460u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430464: 0xc6020040  lwc1        $f2, 0x40($s0)
    ctx->pc = 0x430464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x430468: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x430468u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x43046c: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x43046cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x430470: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x430470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x430474: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x430474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430478: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x430478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43047c: 0x0  nop
    ctx->pc = 0x43047cu;
    // NOP
    // 0x430480: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x430480u;
    {
        const bool branch_taken_0x430480 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x430484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430480u;
        // 0x430484: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430480) {
            ctx->pc = 0x4304E0u;
            goto label_4304e0;
        }
    }
    ctx->pc = 0x430488u;
    // 0x430488: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x430488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43048c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43048cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x430490: 0xa2030062  sb          $v1, 0x62($s0)
    ctx->pc = 0x430490u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x430494: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x430494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x430498: 0x24a5e310  addiu       $a1, $a1, -0x1CF0
    ctx->pc = 0x430498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959888));
    // 0x43049c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x43049cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4304a0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4304A0u;
    SET_GPR_U32(ctx, 31, 0x4304A8u);
    ctx->pc = 0x4304A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304A0u;
    // 0x4304a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4304A0u, 0x4304A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304A8u;
label_4304a8:
    // 0x4304a8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x4304A8u;
    SET_GPR_U32(ctx, 31, 0x4304B0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x4304A8u, 0x4304B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304B0u;
label_4304b0:
    // 0x4304b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4304b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4304b4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4304B4u;
    {
        const bool branch_taken_0x4304b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4304b4) {
            ctx->pc = 0x4304CCu;
            goto label_4304cc;
        }
    }
    ctx->pc = 0x4304BCu;
    // 0x4304bc: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4304BCu;
    SET_GPR_U32(ctx, 31, 0x4304C4u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4304BCu, 0x4304C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304C4u;
label_4304c4:
    // 0x4304c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4304C4u;
    {
        const bool branch_taken_0x4304c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304c4) {
            ctx->pc = 0x4304E0u;
            goto label_4304e0;
        }
    }
    ctx->pc = 0x4304CCu;
label_4304cc:
    // 0x4304cc: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x4304CCu;
    SET_GPR_U32(ctx, 31, 0x4304D4u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x4304CCu, 0x4304D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304D4u;
label_4304d4:
    // 0x4304d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4304d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4304d8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4304D8u;
    SET_GPR_U32(ctx, 31, 0x4304E0u);
    ctx->pc = 0x4304DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304D8u;
    // 0x4304dc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4304D8u, 0x4304E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304E0u;
label_4304e0:
    // 0x4304e0: 0xc10be40  jal         func_42F900
    ctx->pc = 0x4304E0u;
    SET_GPR_U32(ctx, 31, 0x4304E8u);
    ctx->pc = 0x4304E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304E0u;
    // 0x4304e4: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F900u, 0x4304E0u, 0x4304E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304E8u;
label_4304e8:
    // 0x4304e8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4304E8u;
    {
        const bool branch_taken_0x4304e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304e8) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4304F0u;
label_4304f0:
    // 0x4304f0: 0x8e443d70  lw          $a0, 0x3D70($s2)
    ctx->pc = 0x4304f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15728)));
    // 0x4304f4: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4304F4u;
    {
        const bool branch_taken_0x4304f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304f4) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4304FCu;
    // 0x4304fc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4304fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x430500: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x430500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x430504: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x430504u;
    {
        const bool branch_taken_0x430504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430504) {
            ctx->pc = 0x430530u;
            goto label_430530;
        }
    }
    ctx->pc = 0x43050Cu;
    // 0x43050c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x43050cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430510: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x430510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x430514: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x430514u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x430518: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43051c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x43051cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x430520: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x430520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430524: 0x0  nop
    ctx->pc = 0x430524u;
    // NOP
    // 0x430528: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x430528u;
    {
        const bool branch_taken_0x430528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430528) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430530u;
label_430530:
    // 0x430530: 0xc10bf06  jal         func_42FC18
    ctx->pc = 0x430530u;
    SET_GPR_U32(ctx, 31, 0x430538u);
    ctx->pc = 0x42FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42FC18u, 0x430530u, 0x430538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430538u;
label_430538:
    // 0x430538: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x430538u;
    {
        const bool branch_taken_0x430538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430538u;
        // 0x43053c: 0xae403d70  sw          $zero, 0x3D70($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 15728), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430538) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430540u;
label_430540:
    // 0x430540: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x430540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x430544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430548: 0x0  nop
    ctx->pc = 0x430548u;
    // NOP
    // 0x43054c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x43054cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430550: 0x0  nop
    ctx->pc = 0x430550u;
    // NOP
    // 0x430554: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x430554u;
    {
        const bool branch_taken_0x430554 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430554) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x43055Cu;
    // 0x43055c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x43055cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x430560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x430560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x430564: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x430564u;
    SET_GPR_U32(ctx, 31, 0x43056Cu);
    ctx->pc = 0x430568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430564u;
    // 0x430568: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x430564u, 0x43056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43056Cu;
label_43056c:
    // 0x43056c: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x43056Cu;
    SET_GPR_U32(ctx, 31, 0x430574u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x43056Cu, 0x430574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430574u;
label_430574:
    // 0x430574: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x430574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430578: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x430578u;
    {
        const bool branch_taken_0x430578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x430578) {
            ctx->pc = 0x430590u;
            goto label_430590;
        }
    }
    ctx->pc = 0x430580u;
    // 0x430580: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x430580u;
    SET_GPR_U32(ctx, 31, 0x430588u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x430580u, 0x430588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430588u;
label_430588:
    // 0x430588: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x430588u;
    {
        const bool branch_taken_0x430588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430588) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430590u;
label_430590:
    // 0x430590: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430594: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x430594u;
    SET_GPR_U32(ctx, 31, 0x43059Cu);
    ctx->pc = 0x430598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430594u;
    // 0x430598: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x430594u, 0x43059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43059Cu;
label_43059c:
    // 0x43059c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x43059Cu;
    SET_GPR_U32(ctx, 31, 0x4305A4u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x43059Cu, 0x4305A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305A4u;
label_4305a4:
    // 0x4305a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4305a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4305a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4305a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4305ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4305acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4305b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4305b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4305b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4305B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4305B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4305B4u;
        // 0x4305b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4305B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4305BCu;
    // 0x4305bc: 0x0  nop
    ctx->pc = 0x4305bcu;
    // NOP
    // 0x4305c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4305c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4305c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4305c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4305c8: 0xc10bd8c  jal         func_42F630
    ctx->pc = 0x4305C8u;
    SET_GPR_U32(ctx, 31, 0x4305D0u);
    ctx->pc = 0x42F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F630u, 0x4305C8u, 0x4305D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305D0u;
label_4305d0:
    // 0x4305d0: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x4305D0u;
    SET_GPR_U32(ctx, 31, 0x4305D8u);
    ctx->pc = 0x4305D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4305D0u;
    // 0x4305d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x4305D0u, 0x4305D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305D8u;
label_4305d8:
    // 0x4305d8: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x4305D8u;
    SET_GPR_U32(ctx, 31, 0x4305E0u);
    ctx->pc = 0x4305DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4305D8u;
    // 0x4305dc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x4305D8u, 0x4305E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305E0u;
label_4305e0:
    // 0x4305e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4305e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4305e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4305E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4305E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4305E4u;
        // 0x4305e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4305E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4305ECu;
    // 0x4305ec: 0x0  nop
    ctx->pc = 0x4305ecu;
    // NOP
    // 0x4305f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4305F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4305F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4305F8u;
    // 0x4305f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4305f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4305fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4305fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430600: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x430600u;
    SET_GPR_U32(ctx, 31, 0x430608u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x430600u, 0x430608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430608u;
label_430608:
    // 0x430608: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x430608u;
    {
        const bool branch_taken_0x430608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430608u;
        // 0x43060c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430608) {
            ctx->pc = 0x43061Cu;
            goto label_43061c;
        }
    }
    ctx->pc = 0x430610u;
    // 0x430610: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x430610u;
    SET_GPR_U32(ctx, 31, 0x430618u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x430610u, 0x430618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430618u;
label_430618:
    // 0x430618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43061c:
    // 0x43061c: 0x3e00008  jr          $ra
    ctx->pc = 0x43061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43061Cu;
        // 0x430620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43061Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430624u;
    // 0x430624: 0x0  nop
    ctx->pc = 0x430624u;
    // NOP
    // 0x430628: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x430628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43062c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43062cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430630: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430634: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x430634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x430638: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x430638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43063c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x43063cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x430640: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x430640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430644: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x430644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x430648: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x430648u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x43064c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43064cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430650: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x430650u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x430654: 0x0  nop
    ctx->pc = 0x430654u;
    // NOP
label_430658:
    // 0x430658: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x430658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x43065c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43065Cu;
    {
        const bool branch_taken_0x43065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43065Cu;
        // 0x430660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43065c) {
            ctx->pc = 0x43067Cu;
            goto label_43067c;
        }
    }
    ctx->pc = 0x430664u;
    // 0x430664: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430664u;
    SET_GPR_U32(ctx, 31, 0x43066Cu);
    ctx->pc = 0x430668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430664u;
    // 0x430668: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430664u, 0x43066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43066Cu;
label_43066c:
    // 0x43066c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43066cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430670: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x430670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x430674: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x430674u;
    {
        const bool branch_taken_0x430674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430674) {
            ctx->pc = 0x430678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430674u;
            // 0x430678: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x430658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430658;
        }
    }
    ctx->pc = 0x43067Cu;
label_43067c:
    // 0x43067c: 0x26233d70  addiu       $v1, $s1, 0x3D70
    ctx->pc = 0x43067cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
    // 0x430680: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x430680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x430684: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x430684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x430688: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x430688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x43068c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x43068Cu;
    {
        const bool branch_taken_0x43068c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43068Cu;
        // 0x430690: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43068c) {
            ctx->pc = 0x430728u;
            goto label_430728;
        }
    }
    ctx->pc = 0x430694u;
    // 0x430694: 0x1642000c  bne         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x430694u;
    {
        const bool branch_taken_0x430694 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x430698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430694u;
        // 0x430698: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430694) {
            ctx->pc = 0x4306C8u;
            goto label_4306c8;
        }
    }
    ctx->pc = 0x43069Cu;
    // 0x43069c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43069Cu;
    {
        const bool branch_taken_0x43069c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4306A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43069Cu;
        // 0x4306a0: 0x26243d70  addiu       $a0, $s1, 0x3D70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43069c) {
            ctx->pc = 0x4306D4u;
            goto label_4306d4;
        }
    }
    ctx->pc = 0x4306A4u;
    // 0x4306a4: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x4306a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4306a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4306a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4306ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4306acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4306b0: 0xc4212f8c  lwc1        $f1, 0x2F8C($at)
    ctx->pc = 0x4306b0u;
    { uint32_t bits = FAST_READ32(0x912F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4306b4: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x4306b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x4306b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4306b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4306bc: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x4306bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x4306c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4306C0u;
    {
        const bool branch_taken_0x4306c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4306C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4306C0u;
        // 0x4306c4: 0xe4600048  swc1        $f0, 0x48($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4306c0) {
            ctx->pc = 0x4306D4u;
            goto label_4306d4;
        }
    }
    ctx->pc = 0x4306C8u;
label_4306c8:
    // 0x4306c8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4306C8u;
    {
        const bool branch_taken_0x4306c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4306c8) {
            ctx->pc = 0x4306CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4306C8u;
            // 0x4306cc: 0xac60005c  sw          $zero, 0x5C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4306D0u;
            goto label_4306d0;
        }
    }
    ctx->pc = 0x4306D0u;
label_4306d0:
    // 0x4306d0: 0x26243d70  addiu       $a0, $s1, 0x3D70
    ctx->pc = 0x4306d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
label_4306d4:
    // 0x4306d4: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x4306d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x4306d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4306d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4306dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4306dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4306e0: 0xc4810048  lwc1        $f1, 0x48($a0)
    ctx->pc = 0x4306e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4306e4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4306e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4306e8: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4306e8u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4306ec: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4306ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4306f0: 0x0  nop
    ctx->pc = 0x4306f0u;
    // NOP
    // 0x4306f4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4306F4u;
    {
        const bool branch_taken_0x4306f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4306F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4306F4u;
        // 0x4306f8: 0xe4810048  swc1        $f1, 0x48($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4306f4) {
            ctx->pc = 0x430728u;
            goto label_430728;
        }
    }
    ctx->pc = 0x4306FCu;
    // 0x4306fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4306fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430700: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x430700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x430704: 0xa0c20214  sb          $v0, 0x214($a2)
    ctx->pc = 0x430704u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x430708: 0xacc3020c  sw          $v1, 0x20C($a2)
    ctx->pc = 0x430708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 524), GPR_U32(ctx, 3));
    // 0x43070c: 0xa0c20215  sb          $v0, 0x215($a2)
    ctx->pc = 0x43070cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x430710: 0xacc30210  sw          $v1, 0x210($a2)
    ctx->pc = 0x430710u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 528), GPR_U32(ctx, 3));
    // 0x430714: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43071c: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x43071cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430720: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x430720u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x430724: 0xe4c00208  swc1        $f0, 0x208($a2)
    ctx->pc = 0x430724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 520), bits); }
label_430728:
    // 0x430728: 0x26223d70  addiu       $v0, $s1, 0x3D70
    ctx->pc = 0x430728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
    // 0x43072c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43072cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x430730: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x430730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x430734: 0x1464003a  bne         $v1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x430734u;
    {
        const bool branch_taken_0x430734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x430738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430734u;
        // 0x430738: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430734) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x43073Cu;
    // 0x43073c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x43073cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430740: 0x2643fffe  addiu       $v1, $s2, -0x2
    ctx->pc = 0x430740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x430744: 0x2c620036  sltiu       $v0, $v1, 0x36
    ctx->pc = 0x430744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)54) ? 1 : 0);
    // 0x430748: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x430748u;
    {
        const bool branch_taken_0x430748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430748u;
        // 0x43074c: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430748) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x430750u;
    // 0x430750: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x430750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x430754: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x430754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x430758: 0x24428490  addiu       $v0, $v0, -0x7B70
    ctx->pc = 0x430758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935696));
    // 0x43075c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43075cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x430760: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x430760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x430764: 0x800008  jr          $a0
    ctx->pc = 0x430764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43076Cu: goto label_43076c;
            case 0x43077Cu: goto label_43077c;
            case 0x43078Cu: goto label_43078c;
            case 0x43079Cu: goto label_43079c;
            case 0x4307ACu: goto label_4307ac;
            case 0x4307B4u: goto label_4307b4;
            case 0x4307BCu: goto label_4307bc;
            case 0x43081Cu: goto label_43081c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430764u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43076Cu;
label_43076c:
    // 0x43076c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430770: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x430770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430774: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x430774u;
    {
        const bool branch_taken_0x430774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430774) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43077Cu;
label_43077c:
    // 0x43077c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x43077cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x430780: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x430780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430784: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x430784u;
    {
        const bool branch_taken_0x430784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430784) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43078Cu;
label_43078c:
    // 0x43078c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x43078cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x430790: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x430790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430794: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x430794u;
    {
        const bool branch_taken_0x430794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430794) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43079Cu;
label_43079c:
    // 0x43079c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43079cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4307a0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4307a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4307a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4307A4u;
    {
        const bool branch_taken_0x4307a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4307a4) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307ACu;
label_4307ac:
    // 0x4307ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4307ACu;
    {
        const bool branch_taken_0x4307ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307ACu;
        // 0x4307b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307ac) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307B4u;
label_4307b4:
    // 0x4307b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4307B4u;
    {
        const bool branch_taken_0x4307b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307B4u;
        // 0x4307b8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307b4) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307BCu;
label_4307bc:
    // 0x4307bc: 0xc10beec  jal         func_42FBB0
    ctx->pc = 0x4307BCu;
    SET_GPR_U32(ctx, 31, 0x4307C4u);
    ctx->pc = 0x4307C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4307BCu;
    // 0x4307c0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42FBB0u, 0x4307BCu, 0x4307C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4307C4u;
label_4307c4:
    // 0x4307c4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4307C4u;
    {
        const bool branch_taken_0x4307c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307C4u;
        // 0x4307c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307c4) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x4307CCu;
label_4307cc:
    // 0x4307cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4307ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4307d0: 0x0  nop
    ctx->pc = 0x4307d0u;
    // NOP
    // 0x4307d4: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x4307d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4307d8: 0x0  nop
    ctx->pc = 0x4307d8u;
    // NOP
    // 0x4307dc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4307DCu;
    {
        const bool branch_taken_0x4307dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4307dc) {
            ctx->pc = 0x4307E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4307DCu;
            // 0x4307e0: 0x46006b47  neg.s       $f13, $f13 (Delay Slot)
            ctx->f[13] = FPU_NEG_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4307F8u;
            goto label_4307f8;
        }
    }
    ctx->pc = 0x4307E4u;
    // 0x4307e4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x4307e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4307e8: 0x0  nop
    ctx->pc = 0x4307e8u;
    // NOP
    // 0x4307ec: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x4307ECu;
    {
        const bool branch_taken_0x4307ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4307F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307ECu;
        // 0x4307f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307ec) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x4307F4u;
    // 0x4307f4: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x4307f4u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_4307f8:
    // 0x4307f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4307f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4307fc: 0xc4202f94  lwc1        $f0, 0x2F94($at)
    ctx->pc = 0x4307fcu;
    { uint32_t bits = FAST_READ32(0x912F94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430800: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x430800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x430804: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x430808: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x430808u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x43080c: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x43080cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x430810: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x430810u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x430814: 0xc10be58  jal         func_42F960
    ctx->pc = 0x430814u;
    SET_GPR_U32(ctx, 31, 0x43081Cu);
    ctx->pc = 0x430818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430814u;
    // 0x430818: 0x46016b42  mul.s       $f13, $f13, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F960u, 0x430814u, 0x43081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43081Cu;
label_43081c:
    // 0x43081c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43081cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_430820:
    // 0x430820: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x430820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430824: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x430824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x430828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43082c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x43082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x430830: 0x3e00008  jr          $ra
    ctx->pc = 0x430830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430830u;
        // 0x430834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430838u;
}
