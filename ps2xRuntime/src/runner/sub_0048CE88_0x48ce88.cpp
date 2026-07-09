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

// Function: sub_0048CE88
// Address: 0x48ce88 - 0x48d1c8
void sub_0048CE88_0x48ce88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048CE88_0x48ce88");
#endif

    switch (ctx->pc) {
        case 0x48ceb0u: goto label_48ceb0;
        case 0x48cef8u: goto label_48cef8;
        case 0x48cf00u: goto label_48cf00;
        case 0x48cf08u: goto label_48cf08;
        case 0x48cf10u: goto label_48cf10;
        case 0x48cf1cu: goto label_48cf1c;
        case 0x48cf58u: goto label_48cf58;
        case 0x48cfc4u: goto label_48cfc4;
        case 0x48cfdcu: goto label_48cfdc;
        case 0x48d06cu: goto label_48d06c;
        case 0x48d094u: goto label_48d094;
        case 0x48d0a8u: goto label_48d0a8;
        case 0x48d0bcu: goto label_48d0bc;
        case 0x48d0ccu: goto label_48d0cc;
        case 0x48d0d8u: goto label_48d0d8;
        case 0x48d0e8u: goto label_48d0e8;
        case 0x48d0f8u: goto label_48d0f8;
        case 0x48d110u: goto label_48d110;
        case 0x48d124u: goto label_48d124;
        case 0x48d130u: goto label_48d130;
        default: break;
    }

    ctx->pc = 0x48ce88u;

    // 0x48ce88: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x48ce88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x48ce8c: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x48ce8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x48ce90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x48ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x48ce94: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x48ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x48ce98: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x48ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x48ce9c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x48ce9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x48cea0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x48cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x48cea4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x48cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x48cea8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48CEA8u;
    SET_GPR_U32(ctx, 31, 0x48CEB0u);
    ctx->pc = 0x48CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CEA8u;
    // 0x48ceac: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48CEA8u, 0x48CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CEB0u;
label_48ceb0:
    // 0x48ceb0: 0x3c0142be  lui         $at, 0x42BE
    ctx->pc = 0x48ceb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17086 << 16));
    // 0x48ceb4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x48ceb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x48ceb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x48ceb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cebc: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x48cebcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x48cec0: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x48CEC0u;
    {
        const bool branch_taken_0x48cec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CEC0u;
        // 0x48cec4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cec0) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48CEC8u;
    // 0x48cec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x48cec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x48cecc: 0x2442d2b0  addiu       $v0, $v0, -0x2D50
    ctx->pc = 0x48ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955696));
    // 0x48ced0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48ced0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48ced4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48ced4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48ced8: 0x800008  jr          $a0
    ctx->pc = 0x48CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x48CEE0u: goto label_48cee0;
            case 0x48CEF0u: goto label_48cef0;
            case 0x48D030u: goto label_48d030;
            case 0x48D138u: goto label_48d138;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CED8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x48CEE0u;
label_48cee0:
    // 0x48cee0: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x48cee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x48cee4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x48cee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x48cee8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x48CEE8u;
    {
        const bool branch_taken_0x48cee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cee8) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48CEF0u;
label_48cef0:
    // 0x48cef0: 0xc126888  jal         func_49A220
    ctx->pc = 0x48CEF0u;
    SET_GPR_U32(ctx, 31, 0x48CEF8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x48CEF0u, 0x48CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CEF8u;
label_48cef8:
    // 0x48cef8: 0xc12688a  jal         func_49A228
    ctx->pc = 0x48CEF8u;
    SET_GPR_U32(ctx, 31, 0x48CF00u);
    ctx->pc = 0x48CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CEF8u;
    // 0x48cefc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x48CEF8u, 0x48CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CF00u;
label_48cf00:
    // 0x48cf00: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x48CF00u;
    SET_GPR_U32(ctx, 31, 0x48CF08u);
    ctx->pc = 0x48CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CF00u;
    // 0x48cf04: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x48CF00u, 0x48CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CF08u;
label_48cf08:
    // 0x48cf08: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x48CF08u;
    SET_GPR_U32(ctx, 31, 0x48CF10u);
    ctx->pc = 0x48CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CF08u;
    // 0x48cf0c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x48CF08u, 0x48CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CF10u;
label_48cf10:
    // 0x48cf10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48cf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cf14: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x48CF14u;
    SET_GPR_U32(ctx, 31, 0x48CF1Cu);
    ctx->pc = 0x48CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CF14u;
    // 0x48cf18: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x48CF14u, 0x48CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CF1Cu;
label_48cf1c:
    // 0x48cf1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48cf20: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x48CF20u;
    {
        const bool branch_taken_0x48cf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x48CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CF20u;
        // 0x48cf24: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cf20) {
            ctx->pc = 0x48CFB4u;
            goto label_48cfb4;
        }
    }
    ctx->pc = 0x48CF28u;
    // 0x48cf28: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x48CF28u;
    {
        const bool branch_taken_0x48cf28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CF28u;
        // 0x48cf2c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cf28) {
            ctx->pc = 0x48CFB4u;
            goto label_48cfb4;
        }
    }
    ctx->pc = 0x48CF30u;
    // 0x48cf30: 0x12220020  beq         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x48CF30u;
    {
        const bool branch_taken_0x48cf30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x48CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CF30u;
        // 0x48cf34: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cf30) {
            ctx->pc = 0x48CFB4u;
            goto label_48cfb4;
        }
    }
    ctx->pc = 0x48CF38u;
    // 0x48cf38: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x48CF38u;
    {
        const bool branch_taken_0x48cf38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x48CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CF38u;
        // 0x48cf3c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cf38) {
            ctx->pc = 0x48CFB0u;
            goto label_48cfb0;
        }
    }
    ctx->pc = 0x48CF40u;
    // 0x48cf40: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x48cf40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cf44: 0x24a5d120  addiu       $a1, $a1, -0x2EE0
    ctx->pc = 0x48cf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955296));
    // 0x48cf48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x48cf48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cf4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cf50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48CF50u;
    SET_GPR_U32(ctx, 31, 0x48CF58u);
    ctx->pc = 0x48CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CF50u;
    // 0x48cf54: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48CF50u, 0x48CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CF58u;
label_48cf58:
    // 0x48cf58: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x48cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48cf5c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48CF5Cu;
    {
        const bool branch_taken_0x48cf5c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CF5Cu;
        // 0x48cf60: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cf5c) {
            ctx->pc = 0x48CF78u;
            goto label_48cf78;
        }
    }
    ctx->pc = 0x48CF64u;
    // 0x48cf64: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x48cf64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48cf68: 0x0  nop
    ctx->pc = 0x48cf68u;
    // NOP
    // 0x48cf6c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x48cf6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x48cf70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48CF70u;
    {
        const bool branch_taken_0x48cf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cf70) {
            ctx->pc = 0x48CF90u;
            goto label_48cf90;
        }
    }
    ctx->pc = 0x48CF78u;
label_48cf78:
    // 0x48cf78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48cf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48cf7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48cf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48cf80: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x48cf80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48cf84: 0x0  nop
    ctx->pc = 0x48cf84u;
    // NOP
    // 0x48cf88: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x48cf88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x48cf8c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x48cf8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_48cf90:
    // 0x48cf90: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x48cf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x48cf94: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48cf94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48cf98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cf98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cf9c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x48cf9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x48cfa0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48cfa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48cfa4: 0x46001542  mul.s       $f21, $f2, $f0
    ctx->pc = 0x48cfa4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x48cfa8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x48CFA8u;
    {
        const bool branch_taken_0x48cfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CFA8u;
        // 0x48cfac: 0x4601ad42  mul.s       $f21, $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cfa8) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48CFB0u;
label_48cfb0:
    // 0x48cfb0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48cfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_48cfb4:
    // 0x48cfb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48cfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cfb8: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x48cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x48cfbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48CFBCu;
    SET_GPR_U32(ctx, 31, 0x48CFC4u);
    ctx->pc = 0x48CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CFBCu;
    // 0x48cfc0: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48CFBCu, 0x48CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CFC4u;
label_48cfc4:
    // 0x48cfc4: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x48cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x48cfc8: 0x16230013  bne         $s1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x48CFC8u;
    {
        const bool branch_taken_0x48cfc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x48CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CFC8u;
        // 0x48cfcc: 0x2622ffce  addiu       $v0, $s1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cfc8) {
            ctx->pc = 0x48D018u;
            goto label_48d018;
        }
    }
    ctx->pc = 0x48CFD0u;
    // 0x48cfd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48cfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cfd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48CFD4u;
    SET_GPR_U32(ctx, 31, 0x48CFDCu);
    ctx->pc = 0x48CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48CFD4u;
    // 0x48cfd8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48CFD4u, 0x48CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CFDCu;
label_48cfdc:
    // 0x48cfdc: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x48cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x48cfe0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48CFE0u;
    {
        const bool branch_taken_0x48cfe0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CFE0u;
        // 0x48cfe4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cfe0) {
            ctx->pc = 0x48CFFCu;
            goto label_48cffc;
        }
    }
    ctx->pc = 0x48CFE8u;
    // 0x48cfe8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x48cfe8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x48cfec: 0x0  nop
    ctx->pc = 0x48cfecu;
    // NOP
    // 0x48cff0: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x48cff0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x48cff4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x48CFF4u;
    {
        const bool branch_taken_0x48cff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cff4) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48CFFCu;
label_48cffc:
    // 0x48cffc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48d000: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d004: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x48d004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x48d008: 0x0  nop
    ctx->pc = 0x48d008u;
    // NOP
    // 0x48d00c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x48d00cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x48d010: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x48D010u;
    {
        const bool branch_taken_0x48d010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D010u;
        // 0x48d014: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d010) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48D018u;
label_48d018:
    // 0x48d018: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x48d018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x48d01c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48D01Cu;
    {
        const bool branch_taken_0x48d01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D01Cu;
        // 0x48d020: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d01c) {
            ctx->pc = 0x48D030u;
            goto label_48d030;
        }
    }
    ctx->pc = 0x48D024u;
    // 0x48d024: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48d024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48d028: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48D028u;
    {
        const bool branch_taken_0x48d028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x48D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D028u;
        // 0x48d02c: 0x3c10008b  lui         $s0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d028) {
            ctx->pc = 0x48D040u;
            goto label_48d040;
        }
    }
    ctx->pc = 0x48D030u;
label_48d030:
    // 0x48d030: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x48d030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x48d034: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x48d034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x48d038: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x48D038u;
    {
        const bool branch_taken_0x48d038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d038) {
            ctx->pc = 0x48D138u;
            goto label_48d138;
        }
    }
    ctx->pc = 0x48D040u;
label_48d040:
    // 0x48d040: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x48d040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x48d044: 0x2610d1f8  addiu       $s0, $s0, -0x2E08
    ctx->pc = 0x48d044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955512));
    // 0x48d048: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x48d048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x48d04c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x48d04cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x48d050: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x48d050u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x48d054: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x48d054u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x48d058: 0x27ab002c  addiu       $t3, $sp, 0x2C
    ctx->pc = 0x48d058u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x48d05c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x48d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x48d060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48d060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48D064u;
    SET_GPR_U32(ctx, 31, 0x48D06Cu);
    ctx->pc = 0x48D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D064u;
    // 0x48d068: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48D064u, 0x48D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D06Cu;
label_48d06c:
    // 0x48d06c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x48d06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x48d070: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x48d070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x48d074: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x48d074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x48d078: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x48d078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x48d07c: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x48d07cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x48d080: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x48d080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x48d084: 0x27ab0044  addiu       $t3, $sp, 0x44
    ctx->pc = 0x48d084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x48d088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48d088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48D08Cu;
    SET_GPR_U32(ctx, 31, 0x48D094u);
    ctx->pc = 0x48D090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D08Cu;
    // 0x48d090: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48D08Cu, 0x48D094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D094u;
label_48d094:
    // 0x48d094: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48d094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48d098: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x48d098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x48d09c: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x48d09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x48d0a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48D0A0u;
    SET_GPR_U32(ctx, 31, 0x48D0A8u);
    ctx->pc = 0x48D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0A0u;
    // 0x48d0a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48D0A0u, 0x48D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0A8u;
label_48d0a8:
    // 0x48d0a8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x48d0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x48d0ac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x48d0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d0b0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x48d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x48d0b4: 0xc123234  jal         func_48C8D0
    ctx->pc = 0x48D0B4u;
    SET_GPR_U32(ctx, 31, 0x48D0BCu);
    ctx->pc = 0x48D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0B4u;
    // 0x48d0b8: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C8D0u, 0x48D0B4u, 0x48D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0BCu;
label_48d0bc:
    // 0x48d0bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48d0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d0c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x48d0c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x48d0c4: 0xc1232dc  jal         func_48CB70
    ctx->pc = 0x48D0C4u;
    SET_GPR_U32(ctx, 31, 0x48D0CCu);
    ctx->pc = 0x48D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0C4u;
    // 0x48d0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CB70u, 0x48D0C4u, 0x48D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0CCu;
label_48d0cc:
    // 0x48d0cc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x48d0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x48d0d0: 0xc1232fc  jal         func_48CBF0
    ctx->pc = 0x48D0D0u;
    SET_GPR_U32(ctx, 31, 0x48D0D8u);
    ctx->pc = 0x48D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0D0u;
    // 0x48d0d4: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CBF0u, 0x48D0D0u, 0x48D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0D8u;
label_48d0d8:
    // 0x48d0d8: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x48d0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x48d0dc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d0dcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d0e0: 0xc123310  jal         func_48CC40
    ctx->pc = 0x48D0E0u;
    SET_GPR_U32(ctx, 31, 0x48D0E8u);
    ctx->pc = 0x48D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0E0u;
    // 0x48d0e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CC40u, 0x48D0E0u, 0x48D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0E8u;
label_48d0e8:
    // 0x48d0e8: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x48d0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x48d0ec: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d0ecu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d0f0: 0xc123310  jal         func_48CC40
    ctx->pc = 0x48D0F0u;
    SET_GPR_U32(ctx, 31, 0x48D0F8u);
    ctx->pc = 0x48D0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D0F0u;
    // 0x48d0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CC40u, 0x48D0F0u, 0x48D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D0F8u;
label_48d0f8:
    // 0x48d0f8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x48d0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x48d0fc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d0fcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d100: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x48d100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x48d104: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x48d104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x48d108: 0xc123334  jal         func_48CCD0
    ctx->pc = 0x48D108u;
    SET_GPR_U32(ctx, 31, 0x48D110u);
    ctx->pc = 0x48D10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D108u;
    // 0x48d10c: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CCD0u, 0x48D108u, 0x48D110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D110u;
label_48d110:
    // 0x48d110: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x48d110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48d114: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d114u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d118: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x48d118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x48d11c: 0xc12329a  jal         func_48CA68
    ctx->pc = 0x48D11Cu;
    SET_GPR_U32(ctx, 31, 0x48D124u);
    ctx->pc = 0x48D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D11Cu;
    // 0x48d120: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CA68u, 0x48D11Cu, 0x48D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D124u;
label_48d124:
    // 0x48d124: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d124u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d128: 0xc123344  jal         func_48CD10
    ctx->pc = 0x48D128u;
    SET_GPR_U32(ctx, 31, 0x48D130u);
    ctx->pc = 0x48D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D128u;
    // 0x48d12c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CD10u, 0x48D128u, 0x48D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D130u;
label_48d130:
    // 0x48d130: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48d130u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x48d134: 0x4614ad42  mul.s       $f21, $f21, $f20
    ctx->pc = 0x48d134u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_48d138:
    // 0x48d138: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x48d138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x48d13c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d140: 0x0  nop
    ctx->pc = 0x48d140u;
    // NOP
    // 0x48d144: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x48d144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d148: 0x0  nop
    ctx->pc = 0x48d148u;
    // NOP
    // 0x48d14c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48D14Cu;
    {
        const bool branch_taken_0x48d14c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d14c) {
            ctx->pc = 0x48D150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D14Cu;
            // 0x48d150: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D154u;
            goto label_48d154;
        }
    }
    ctx->pc = 0x48D154u;
label_48d154:
    // 0x48d154: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x48d154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x48d158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d15c: 0x0  nop
    ctx->pc = 0x48d15cu;
    // NOP
    // 0x48d160: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x48d160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48d164: 0x0  nop
    ctx->pc = 0x48d164u;
    // NOP
    // 0x48d168: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48D168u;
    {
        const bool branch_taken_0x48d168 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48d168) {
            ctx->pc = 0x48D16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D168u;
            // 0x48d16c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D170u;
            goto label_48d170;
        }
    }
    ctx->pc = 0x48D170u;
label_48d170:
    // 0x48d170: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x48d170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x48d174: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48d174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48d178: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48d178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d17c: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48d17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x48d180: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x48d180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x48d184: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x48d184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x48d188: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x48d188u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x48d18c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x48d18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x48d190: 0xa38389d8  sb          $v1, -0x7628($gp)
    ctx->pc = 0x48d190u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 3));
    // 0x48d194: 0xa38389db  sb          $v1, -0x7625($gp)
    ctx->pc = 0x48d194u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937051), (uint8_t)GPR_U32(ctx, 3));
    // 0x48d198: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48d198u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x48d19c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x48d19cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x48d1a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x48d1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x48d1a4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x48d1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x48d1a8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x48d1a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48d1ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x48d1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48d1b0: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x48d1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x48d1b4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x48d1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48d1b8: 0xa38289d9  sb          $v0, -0x7627($gp)
    ctx->pc = 0x48d1b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937049), (uint8_t)GPR_U32(ctx, 2));
    // 0x48d1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x48D1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D1BCu;
        // 0x48d1c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D1C4u;
    // 0x48d1c4: 0x0  nop
    ctx->pc = 0x48d1c4u;
    // NOP
}
