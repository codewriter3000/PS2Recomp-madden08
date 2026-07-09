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

// Function: sub_0052F708
// Address: 0x52f708 - 0x52f880
void sub_0052F708_0x52f708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F708_0x52f708");
#endif

    switch (ctx->pc) {
        case 0x52f7a0u: goto label_52f7a0;
        case 0x52f7acu: goto label_52f7ac;
        case 0x52f7b8u: goto label_52f7b8;
        case 0x52f7d4u: goto label_52f7d4;
        case 0x52f7e0u: goto label_52f7e0;
        case 0x52f7ecu: goto label_52f7ec;
        case 0x52f80cu: goto label_52f80c;
        case 0x52f824u: goto label_52f824;
        case 0x52f830u: goto label_52f830;
        case 0x52f83cu: goto label_52f83c;
        case 0x52f85cu: goto label_52f85c;
        default: break;
    }

    ctx->pc = 0x52f708u;

    // 0x52f708: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x52f708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f70c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52f70cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52f710: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x52f710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f714: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x52f714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x52f718: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x52f718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f71c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52f71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52f720: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52f724: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x52f724u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x52f728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52f72c: 0x2513c4d0  addiu       $s3, $t0, -0x3B30
    ctx->pc = 0x52f72cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952144));
    // 0x52f730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52f730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52f734: 0x2662000c  addiu       $v0, $s3, 0xC
    ctx->pc = 0x52f734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x52f738: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x52f738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x52f73c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x52f73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52f740: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x52f740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f744: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f748: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x52f748u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x52f74c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x52f74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f750: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x52f750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x52f754: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x52f754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f758: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x52f758u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x52f75c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x52f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x52f760: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x52f760u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x52f764: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x52f764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x52f768: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x52f768u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x52f76c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x52f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x52f770: 0x10e60028  beq         $a3, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x52F770u;
    {
        const bool branch_taken_0x52f770 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x52F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F770u;
        // 0x52f774: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f770) {
            ctx->pc = 0x52F814u;
            goto label_52f814;
        }
    }
    ctx->pc = 0x52F778u;
    // 0x52f778: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x52F778u;
    {
        const bool branch_taken_0x52f778 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F778u;
        // 0x52f77c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f778) {
            ctx->pc = 0x52F790u;
            goto label_52f790;
        }
    }
    ctx->pc = 0x52F780u;
    // 0x52f780: 0x50e20011  beql        $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x52F780u;
    {
        const bool branch_taken_0x52f780 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x52f780) {
            ctx->pc = 0x52F784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F780u;
            // 0x52f784: 0xc66c0038  lwc1        $f12, 0x38($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F7C8u;
            goto label_52f7c8;
        }
    }
    ctx->pc = 0x52F788u;
    // 0x52f788: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x52F788u;
    {
        const bool branch_taken_0x52f788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F788u;
        // 0x52f78c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f788) {
            ctx->pc = 0x52F860u;
            goto label_52f860;
        }
    }
    ctx->pc = 0x52F790u;
label_52f790:
    // 0x52f790: 0xc50cc4d0  lwc1        $f12, -0x3B30($t0)
    ctx->pc = 0x52f790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294952144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f794: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x52f794u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x52f798: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F798u;
    SET_GPR_U32(ctx, 31, 0x52F7A0u);
    ctx->pc = 0x52F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F798u;
    // 0x52f79c: 0x261029a8  addiu       $s0, $s0, 0x29A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F798u, 0x52F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7A0u;
label_52f7a0:
    // 0x52f7a0: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x52f7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f7a4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F7A4u;
    SET_GPR_U32(ctx, 31, 0x52F7ACu);
    ctx->pc = 0x52F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F7A4u;
    // 0x52f7a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F7A4u, 0x52F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7ACu;
label_52f7ac:
    // 0x52f7ac: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x52f7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f7b0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F7B0u;
    SET_GPR_U32(ctx, 31, 0x52F7B8u);
    ctx->pc = 0x52F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F7B0u;
    // 0x52f7b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F7B0u, 0x52F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7B8u;
label_52f7b8:
    // 0x52f7b8: 0x8e6a0014  lw          $t2, 0x14($s3)
    ctx->pc = 0x52f7b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x52f7bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f7c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x52F7C0u;
    {
        const bool branch_taken_0x52f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F7C0u;
        // 0x52f7c4: 0x8e69000c  lw          $t1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f7c0) {
            ctx->pc = 0x52F7F8u;
            goto label_52f7f8;
        }
    }
    ctx->pc = 0x52F7C8u;
label_52f7c8:
    // 0x52f7c8: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x52f7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x52f7cc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F7CCu;
    SET_GPR_U32(ctx, 31, 0x52F7D4u);
    ctx->pc = 0x52F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F7CCu;
    // 0x52f7d0: 0x26102a08  addiu       $s0, $s0, 0x2A08 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F7CCu, 0x52F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7D4u;
label_52f7d4:
    // 0x52f7d4: 0xc66c003c  lwc1        $f12, 0x3C($s3)
    ctx->pc = 0x52f7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f7d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F7D8u;
    SET_GPR_U32(ctx, 31, 0x52F7E0u);
    ctx->pc = 0x52F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F7D8u;
    // 0x52f7dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F7D8u, 0x52F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7E0u;
label_52f7e0:
    // 0x52f7e0: 0xc66c0040  lwc1        $f12, 0x40($s3)
    ctx->pc = 0x52f7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f7e4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F7E4u;
    SET_GPR_U32(ctx, 31, 0x52F7ECu);
    ctx->pc = 0x52F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F7E4u;
    // 0x52f7e8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F7E4u, 0x52F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F7ECu;
label_52f7ec:
    // 0x52f7ec: 0x8e6a004c  lw          $t2, 0x4C($s3)
    ctx->pc = 0x52f7ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x52f7f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52f7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f7f4: 0x8e690044  lw          $t1, 0x44($s3)
    ctx->pc = 0x52f7f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_52f7f8:
    // 0x52f7f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x52f7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f7fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x52f7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f800: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x52f800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x52F804u;
    SET_GPR_U32(ctx, 31, 0x52F80Cu);
    ctx->pc = 0x52F808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F804u;
    // 0x52f808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x52F804u, 0x52F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F80Cu;
label_52f80c:
    // 0x52f80c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52F80Cu;
    {
        const bool branch_taken_0x52f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F80Cu;
        // 0x52f810: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f80c) {
            ctx->pc = 0x52F860u;
            goto label_52f860;
        }
    }
    ctx->pc = 0x52F814u;
label_52f814:
    // 0x52f814: 0xc66c001c  lwc1        $f12, 0x1C($s3)
    ctx->pc = 0x52f814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f818: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x52f818u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x52f81c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F81Cu;
    SET_GPR_U32(ctx, 31, 0x52F824u);
    ctx->pc = 0x52F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F81Cu;
    // 0x52f820: 0x26102a68  addiu       $s0, $s0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F81Cu, 0x52F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F824u;
label_52f824:
    // 0x52f824: 0xc66c0020  lwc1        $f12, 0x20($s3)
    ctx->pc = 0x52f824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f828: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F828u;
    SET_GPR_U32(ctx, 31, 0x52F830u);
    ctx->pc = 0x52F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F828u;
    // 0x52f82c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F828u, 0x52F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F830u;
label_52f830:
    // 0x52f830: 0xc66c0024  lwc1        $f12, 0x24($s3)
    ctx->pc = 0x52f830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52f834: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52F834u;
    SET_GPR_U32(ctx, 31, 0x52F83Cu);
    ctx->pc = 0x52F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F834u;
    // 0x52f838: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52F834u, 0x52F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F83Cu;
label_52f83c:
    // 0x52f83c: 0x8e6a0030  lw          $t2, 0x30($s3)
    ctx->pc = 0x52f83cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x52f840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52f840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f844: 0x8e690028  lw          $t1, 0x28($s3)
    ctx->pc = 0x52f844u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x52f848: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x52f848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f84c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x52f84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f850: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x52f850u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x52F854u;
    SET_GPR_U32(ctx, 31, 0x52F85Cu);
    ctx->pc = 0x52F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F854u;
    // 0x52f858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x52F854u, 0x52F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F85Cu;
label_52f85c:
    // 0x52f85c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52f85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52f860:
    // 0x52f860: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52f860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52f864: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52f864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52f868: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x52f868u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52f86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52f86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52f870: 0x3e00008  jr          $ra
    ctx->pc = 0x52F870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F870u;
        // 0x52f874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F878u;
    // 0x52f878: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52f878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52f87c: 0x0  nop
    ctx->pc = 0x52f87cu;
    // NOP
}
