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

// Function: sub_0052F9E8
// Address: 0x52f9e8 - 0x52fba0
void sub_0052F9E8_0x52f9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F9E8_0x52f9e8");
#endif

    switch (ctx->pc) {
        case 0x52fa14u: goto label_52fa14;
        case 0x52fa88u: goto label_52fa88;
        case 0x52faa4u: goto label_52faa4;
        case 0x52fab4u: goto label_52fab4;
        case 0x52fabcu: goto label_52fabc;
        case 0x52fac4u: goto label_52fac4;
        case 0x52fb24u: goto label_52fb24;
        case 0x52fb34u: goto label_52fb34;
        case 0x52fb6cu: goto label_52fb6c;
        case 0x52fb84u: goto label_52fb84;
        default: break;
    }

    ctx->pc = 0x52f9e8u;

label_52f9e8:
    // 0x52f9e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x52f9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x52f9ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x52f9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x52f9f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52f9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52f9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52f9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f9f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x52f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x52f9fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x52f9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x52fa00: 0x924200e5  lbu         $v0, 0xE5($s2)
    ctx->pc = 0x52fa00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 229)));
    // 0x52fa04: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x52FA04u;
    {
        const bool branch_taken_0x52fa04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FA04u;
        // 0x52fa08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fa04) {
            ctx->pc = 0x52FAC8u;
            goto label_52fac8;
        }
    }
    ctx->pc = 0x52FA0Cu;
    // 0x52fa0c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52FA0Cu;
    SET_GPR_U32(ctx, 31, 0x52FA14u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52FA0Cu, 0x52FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FA14u;
label_52fa14:
    // 0x52fa14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52fa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52fa18: 0x54430024  bnel        $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x52FA18u;
    {
        const bool branch_taken_0x52fa18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52fa18) {
            ctx->pc = 0x52FA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52FA18u;
            // 0x52fa1c: 0xa24000e5  sb          $zero, 0xE5($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 229), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52FAACu;
            goto label_52faac;
        }
    }
    ctx->pc = 0x52FA20u;
    // 0x52fa20: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52fa24: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x52fa24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52fa28: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52fa28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52fa2c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x52fa2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x52fa30: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x52fa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52fa34: 0x2610c970  addiu       $s0, $s0, -0x3690
    ctx->pc = 0x52fa34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953328));
    // 0x52fa38: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x52fa38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52fa3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fa40: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52fa40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52fa44: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x52fa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x52fa48: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52fa4c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x52fa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52fa50: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x52fa50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x52fa54: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x52fa54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52fa58: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52fa58u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52fa5c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x52fa5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52fa60: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x52fa60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x52fa64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x52fa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52fa68: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x52fa68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52fa6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x52fa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52fa70: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x52fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x52fa74: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52fa74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52fa78: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x52fa78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x52fa7c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52fa7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52fa80: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52FA80u;
    SET_GPR_U32(ctx, 31, 0x52FA88u);
    ctx->pc = 0x52FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FA80u;
    // 0x52fa84: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52FA80u, 0x52FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FA88u;
label_52fa88:
    // 0x52fa88: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52fa8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fa90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52fa90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fa94: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x52fa94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x52fa98: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x52fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x52fa9c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52FA9Cu;
    SET_GPR_U32(ctx, 31, 0x52FAA4u);
    ctx->pc = 0x52FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FA9Cu;
    // 0x52faa0: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52FA9Cu, 0x52FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FAA4u;
label_52faa4:
    // 0x52faa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x52FAA4u;
    {
        const bool branch_taken_0x52faa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FAA4u;
        // 0x52faa8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52faa4) {
            ctx->pc = 0x52FAC8u;
            goto label_52fac8;
        }
    }
    ctx->pc = 0x52FAACu;
label_52faac:
    // 0x52faac: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52FAACu;
    SET_GPR_U32(ctx, 31, 0x52FAB4u);
    ctx->pc = 0x52FAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FAACu;
    // 0x52fab0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52FAACu, 0x52FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FAB4u;
label_52fab4:
    // 0x52fab4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52FAB4u;
    SET_GPR_U32(ctx, 31, 0x52FABCu);
    ctx->pc = 0x52FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FAB4u;
    // 0x52fab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52FAB4u, 0x52FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FABCu;
label_52fabc:
    // 0x52fabc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52FABCu;
    SET_GPR_U32(ctx, 31, 0x52FAC4u);
    ctx->pc = 0x52FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FABCu;
    // 0x52fac0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52FABCu, 0x52FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FAC4u;
label_52fac4:
    // 0x52fac4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x52fac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_52fac8:
    // 0x52fac8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x52fac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52facc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x52faccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52fad0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52fad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52fad4: 0x3e00008  jr          $ra
    ctx->pc = 0x52FAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FAD4u;
        // 0x52fad8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FADCu;
    // 0x52fadc: 0x0  nop
    ctx->pc = 0x52fadcu;
    // NOP
    // 0x52fae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52fae4: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52fae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52fae8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52faec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52faf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52faf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52faf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52faf8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x52FAF8u;
    {
        const bool branch_taken_0x52faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FAF8u;
        // 0x52fafc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52faf8) {
            ctx->pc = 0x52FB84u;
            goto label_52fb84;
        }
    }
    ctx->pc = 0x52FB00u;
    // 0x52fb00: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52fb04: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52fb08: 0x24422b10  addiu       $v0, $v0, 0x2B10
    ctx->pc = 0x52fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11024));
    // 0x52fb0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52fb10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52fb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52fb14: 0x800008  jr          $a0
    ctx->pc = 0x52FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52FB1Cu: goto label_52fb1c;
            case 0x52FB2Cu: goto label_52fb2c;
            case 0x52FB3Cu: goto label_52fb3c;
            case 0x52FB4Cu: goto label_52fb4c;
            case 0x52FB84u: goto label_52fb84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FB14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52FB1Cu;
label_52fb1c:
    // 0x52fb1c: 0xc14be7a  jal         func_52F9E8
    ctx->pc = 0x52FB1Cu;
    SET_GPR_U32(ctx, 31, 0x52FB24u);
    ctx->pc = 0x52FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB1Cu;
    // 0x52fb20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F9E8u;
    goto label_52f9e8;
    ctx->pc = 0x52FB24u;
label_52fb24:
    // 0x52fb24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x52FB24u;
    {
        const bool branch_taken_0x52fb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB24u;
        // 0x52fb28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb24) {
            ctx->pc = 0x52FB88u;
            goto label_52fb88;
        }
    }
    ctx->pc = 0x52FB2Cu;
label_52fb2c:
    // 0x52fb2c: 0xc14bee8  jal         func_52FBA0
    ctx->pc = 0x52FB2Cu;
    SET_GPR_U32(ctx, 31, 0x52FB34u);
    ctx->pc = 0x52FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB2Cu;
    // 0x52fb30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FBA0u, 0x52FB2Cu, 0x52FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB34u;
label_52fb34:
    // 0x52fb34: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52FB34u;
    {
        const bool branch_taken_0x52fb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB34u;
        // 0x52fb38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb34) {
            ctx->pc = 0x52FB88u;
            goto label_52fb88;
        }
    }
    ctx->pc = 0x52FB3Cu;
label_52fb3c:
    // 0x52fb3c: 0x924200e5  lbu         $v0, 0xE5($s2)
    ctx->pc = 0x52fb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 229)));
    // 0x52fb40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x52fb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x52fb44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52FB44u;
    {
        const bool branch_taken_0x52fb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB44u;
        // 0x52fb48: 0xa24200e5  sb          $v0, 0xE5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 229), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb44) {
            ctx->pc = 0x52FB84u;
            goto label_52fb84;
        }
    }
    ctx->pc = 0x52FB4Cu;
label_52fb4c:
    // 0x52fb4c: 0x24b1fffa  addiu       $s1, $a1, -0x6
    ctx->pc = 0x52fb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x52fb50: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x52fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52fb54: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x52fb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x52fb58: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52fb58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52fb5c: 0x2610caa8  addiu       $s0, $s0, -0x3558
    ctx->pc = 0x52fb5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953640));
    // 0x52fb60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fb64: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52FB64u;
    SET_GPR_U32(ctx, 31, 0x52FB6Cu);
    ctx->pc = 0x52FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB64u;
    // 0x52fb68: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52FB64u, 0x52FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB6Cu;
label_52fb6c:
    // 0x52fb6c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x52fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x52fb70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fb74: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x52fb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52fb78: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x52fb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x52fb7c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52FB7Cu;
    SET_GPR_U32(ctx, 31, 0x52FB84u);
    ctx->pc = 0x52FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB7Cu;
    // 0x52fb80: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52FB7Cu, 0x52FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB84u;
label_52fb84:
    // 0x52fb84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52fb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52fb88:
    // 0x52fb88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52fb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52fb8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52fb8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52fb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52fb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52fb94: 0x3e00008  jr          $ra
    ctx->pc = 0x52FB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB94u;
        // 0x52fb98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FB9Cu;
    // 0x52fb9c: 0x0  nop
    ctx->pc = 0x52fb9cu;
    // NOP
}
