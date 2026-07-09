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

// Function: sub_0055BDF8
// Address: 0x55bdf8 - 0x55bf28
void sub_0055BDF8_0x55bdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055BDF8_0x55bdf8");
#endif

    switch (ctx->pc) {
        case 0x55be18u: goto label_55be18;
        case 0x55be20u: goto label_55be20;
        case 0x55be34u: goto label_55be34;
        case 0x55be40u: goto label_55be40;
        case 0x55be4cu: goto label_55be4c;
        case 0x55be78u: goto label_55be78;
        case 0x55be80u: goto label_55be80;
        case 0x55be94u: goto label_55be94;
        case 0x55be9cu: goto label_55be9c;
        case 0x55bea4u: goto label_55bea4;
        case 0x55beacu: goto label_55beac;
        case 0x55beb4u: goto label_55beb4;
        case 0x55bec4u: goto label_55bec4;
        case 0x55beccu: goto label_55becc;
        case 0x55befcu: goto label_55befc;
        case 0x55bf08u: goto label_55bf08;
        default: break;
    }

    ctx->pc = 0x55bdf8u;

    // 0x55bdf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55bdfc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x55bdfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x55be00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55be04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55be04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55be08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55be08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55be0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55be0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55be10: 0xc14fb52  jal         func_53ED48
    ctx->pc = 0x55BE10u;
    SET_GPR_U32(ctx, 31, 0x55BE18u);
    ctx->pc = 0x55BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE10u;
    // 0x55be14: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53ED48u, 0x55BE10u, 0x55BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE18u;
label_55be18:
    // 0x55be18: 0xc14fb6e  jal         func_53EDB8
    ctx->pc = 0x55BE18u;
    SET_GPR_U32(ctx, 31, 0x55BE20u);
    ctx->pc = 0x55BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE18u;
    // 0x55be1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53EDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EDB8u, 0x55BE18u, 0x55BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE20u;
label_55be20:
    // 0x55be20: 0x93828ff0  lbu         $v0, -0x7010($gp)
    ctx->pc = 0x55be20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938608)));
    // 0x55be24: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x55BE24u;
    {
        const bool branch_taken_0x55be24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55be24) {
            ctx->pc = 0x55BEACu;
            goto label_55beac;
        }
    }
    ctx->pc = 0x55BE2Cu;
    // 0x55be2c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55BE2Cu;
    SET_GPR_U32(ctx, 31, 0x55BE34u);
    ctx->pc = 0x55BE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE2Cu;
    // 0x55be30: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55BE2Cu, 0x55BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE34u;
label_55be34:
    // 0x55be34: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x55be34u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x55be38: 0xc1531e2  jal         func_54C788
    ctx->pc = 0x55BE38u;
    SET_GPR_U32(ctx, 31, 0x55BE40u);
    ctx->pc = 0x55BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE38u;
    // 0x55be3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C788u, 0x55BE38u, 0x55BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE40u;
label_55be40:
    // 0x55be40: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x55be40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55be44: 0xc152b30  jal         func_54ACC0
    ctx->pc = 0x55BE44u;
    SET_GPR_U32(ctx, 31, 0x55BE4Cu);
    ctx->pc = 0x55BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE44u;
    // 0x55be48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54ACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54ACC0u, 0x55BE44u, 0x55BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE4Cu;
label_55be4c:
    // 0x55be4c: 0x16120006  bne         $s0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x55BE4Cu;
    {
        const bool branch_taken_0x55be4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x55BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BE4Cu;
        // 0x55be50: 0xc7808ff4  lwc1        $f0, -0x700C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294938612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x55be4c) {
            ctx->pc = 0x55BE68u;
            goto label_55be68;
        }
    }
    ctx->pc = 0x55BE54u;
    // 0x55be54: 0x93828ff1  lbu         $v0, -0x700F($gp)
    ctx->pc = 0x55be54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938609)));
    // 0x55be58: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x55be58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x55be5c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x55be5cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55be60: 0xe7808ff4  swc1        $f0, -0x700C($gp)
    ctx->pc = 0x55be60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294938612), bits); }
    // 0x55be64: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x55be64u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_55be68:
    // 0x55be68: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55BE68u;
    {
        const bool branch_taken_0x55be68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x55be68) {
            ctx->pc = 0x55BE84u;
            goto label_55be84;
        }
    }
    ctx->pc = 0x55BE70u;
    // 0x55be70: 0xc1531fe  jal         func_54C7F8
    ctx->pc = 0x55BE70u;
    SET_GPR_U32(ctx, 31, 0x55BE78u);
    ctx->pc = 0x55BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE70u;
    // 0x55be74: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C7F8u, 0x55BE70u, 0x55BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE78u;
label_55be78:
    // 0x55be78: 0xc152b52  jal         func_54AD48
    ctx->pc = 0x55BE78u;
    SET_GPR_U32(ctx, 31, 0x55BE80u);
    ctx->pc = 0x55BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE78u;
    // 0x55be7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AD48u, 0x55BE78u, 0x55BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE80u;
label_55be80:
    // 0x55be80: 0xaf808ff4  sw          $zero, -0x700C($gp)
    ctx->pc = 0x55be80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938612), GPR_U32(ctx, 0));
label_55be84:
    // 0x55be84: 0x12120009  beq         $s0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x55BE84u;
    {
        const bool branch_taken_0x55be84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x55be84) {
            ctx->pc = 0x55BEACu;
            goto label_55beac;
        }
    }
    ctx->pc = 0x55BE8Cu;
    // 0x55be8c: 0xc14ecec  jal         func_53B3B0
    ctx->pc = 0x55BE8Cu;
    SET_GPR_U32(ctx, 31, 0x55BE94u);
    ctx->pc = 0x55BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE8Cu;
    // 0x55be90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B3B0u, 0x55BE8Cu, 0x55BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE94u;
label_55be94:
    // 0x55be94: 0xc124ca6  jal         func_493298
    ctx->pc = 0x55BE94u;
    SET_GPR_U32(ctx, 31, 0x55BE9Cu);
    ctx->pc = 0x55BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE94u;
    // 0x55be98: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x493298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493298u, 0x55BE94u, 0x55BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BE9Cu;
label_55be9c:
    // 0x55be9c: 0xc15278c  jal         func_549E30
    ctx->pc = 0x55BE9Cu;
    SET_GPR_U32(ctx, 31, 0x55BEA4u);
    ctx->pc = 0x55BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BE9Cu;
    // 0x55bea0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x549E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549E30u, 0x55BE9Cu, 0x55BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BEA4u;
label_55bea4:
    // 0x55bea4: 0xc14ed94  jal         func_53B650
    ctx->pc = 0x55BEA4u;
    SET_GPR_U32(ctx, 31, 0x55BEACu);
    ctx->pc = 0x55BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BEA4u;
    // 0x55bea8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B650u, 0x55BEA4u, 0x55BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BEACu;
label_55beac:
    // 0x55beac: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55BEACu;
    SET_GPR_U32(ctx, 31, 0x55BEB4u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55BEACu, 0x55BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BEB4u;
label_55beb4:
    // 0x55beb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55BEB4u;
    {
        const bool branch_taken_0x55beb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BEB4u;
        // 0x55beb8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55beb4) {
            ctx->pc = 0x55BF00u;
            goto label_55bf00;
        }
    }
    ctx->pc = 0x55BEBCu;
    // 0x55bebc: 0xc14e852  jal         func_53A148
    ctx->pc = 0x55BEBCu;
    SET_GPR_U32(ctx, 31, 0x55BEC4u);
    ctx->pc = 0x55BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BEBCu;
    // 0x55bec0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A148u, 0x55BEBCu, 0x55BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BEC4u;
label_55bec4:
    // 0x55bec4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55BEC4u;
    SET_GPR_U32(ctx, 31, 0x55BECCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55BEC4u, 0x55BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BECCu;
label_55becc:
    // 0x55becc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55beccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55bed0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55BED0u;
    {
        const bool branch_taken_0x55bed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BED0u;
        // 0x55bed4: 0xc7808ff4  lwc1        $f0, -0x700C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294938612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bed0) {
            ctx->pc = 0x55BEECu;
            goto label_55beec;
        }
    }
    ctx->pc = 0x55BED8u;
    // 0x55bed8: 0x93828ff1  lbu         $v0, -0x700F($gp)
    ctx->pc = 0x55bed8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938609)));
    // 0x55bedc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x55bedcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x55bee0: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x55bee0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55bee4: 0xe7808ff4  swc1        $f0, -0x700C($gp)
    ctx->pc = 0x55bee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294938612), bits); }
    // 0x55bee8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x55bee8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_55beec:
    // 0x55beec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55BEECu;
    {
        const bool branch_taken_0x55beec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x55beec) {
            ctx->pc = 0x55BF00u;
            goto label_55bf00;
        }
    }
    ctx->pc = 0x55BEF4u;
    // 0x55bef4: 0xc14e868  jal         func_53A1A0
    ctx->pc = 0x55BEF4u;
    SET_GPR_U32(ctx, 31, 0x55BEFCu);
    ctx->pc = 0x55BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BEF4u;
    // 0x55bef8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A1A0u, 0x55BEF4u, 0x55BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BEFCu;
label_55befc:
    // 0x55befc: 0xaf808ff4  sw          $zero, -0x700C($gp)
    ctx->pc = 0x55befcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938612), GPR_U32(ctx, 0));
label_55bf00:
    // 0x55bf00: 0xc1eae62  jal         func_7AB988
    ctx->pc = 0x55BF00u;
    SET_GPR_U32(ctx, 31, 0x55BF08u);
    ctx->pc = 0x7AB988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB988u, 0x55BF00u, 0x55BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF08u;
label_55bf08:
    // 0x55bf08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55bf08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55bf0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55bf0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55bf10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55bf10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55bf14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bf18: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x55bf18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bf1c: 0x3e00008  jr          $ra
    ctx->pc = 0x55BF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BF1Cu;
        // 0x55bf20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BF24u;
    // 0x55bf24: 0x0  nop
    ctx->pc = 0x55bf24u;
    // NOP
}
