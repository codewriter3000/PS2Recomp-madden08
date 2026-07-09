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

// Function: sub_0051EF50
// Address: 0x51ef50 - 0x51f390
void sub_0051EF50_0x51ef50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051EF50_0x51ef50");
#endif

    switch (ctx->pc) {
        case 0x51efd0u: goto label_51efd0;
        case 0x51eff8u: goto label_51eff8;
        case 0x51f004u: goto label_51f004;
        case 0x51f01cu: goto label_51f01c;
        case 0x51f048u: goto label_51f048;
        case 0x51f064u: goto label_51f064;
        case 0x51f078u: goto label_51f078;
        case 0x51f0c4u: goto label_51f0c4;
        case 0x51f0d8u: goto label_51f0d8;
        case 0x51f0e8u: goto label_51f0e8;
        case 0x51f0f4u: goto label_51f0f4;
        case 0x51f128u: goto label_51f128;
        case 0x51f144u: goto label_51f144;
        case 0x51f18cu: goto label_51f18c;
        case 0x51f19cu: goto label_51f19c;
        case 0x51f1ecu: goto label_51f1ec;
        case 0x51f200u: goto label_51f200;
        case 0x51f210u: goto label_51f210;
        case 0x51f21cu: goto label_51f21c;
        case 0x51f22cu: goto label_51f22c;
        case 0x51f250u: goto label_51f250;
        case 0x51f260u: goto label_51f260;
        case 0x51f278u: goto label_51f278;
        case 0x51f284u: goto label_51f284;
        case 0x51f294u: goto label_51f294;
        case 0x51f29cu: goto label_51f29c;
        case 0x51f2b8u: goto label_51f2b8;
        case 0x51f2d0u: goto label_51f2d0;
        case 0x51f2d8u: goto label_51f2d8;
        case 0x51f2e8u: goto label_51f2e8;
        case 0x51f304u: goto label_51f304;
        case 0x51f338u: goto label_51f338;
        case 0x51f344u: goto label_51f344;
        default: break;
    }

    ctx->pc = 0x51ef50u;

    // 0x51ef50: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x51ef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x51ef54: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x51ef54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x51ef58: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x51ef58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x51ef5c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x51ef5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ef60: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x51ef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x51ef64: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x51ef64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x51ef68: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x51ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x51ef6c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x51ef6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x51ef70: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x51ef70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x51ef74: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x51ef74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x51ef78: 0x8e8300d4  lw          $v1, 0xD4($s4)
    ctx->pc = 0x51ef78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x51ef7c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x51ef7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x51ef80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51EF80u;
    {
        const bool branch_taken_0x51ef80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EF80u;
        // 0x51ef84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ef80) {
            ctx->pc = 0x51EF98u;
            goto label_51ef98;
        }
    }
    ctx->pc = 0x51EF88u;
    // 0x51ef88: 0x5c600007  bgtzl       $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x51EF88u;
    {
        const bool branch_taken_0x51ef88 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x51ef88) {
            ctx->pc = 0x51EF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51EF88u;
            // 0x51ef8c: 0xc6810054  lwc1        $f1, 0x54($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51EFA8u;
            goto label_51efa8;
        }
    }
    ctx->pc = 0x51EF90u;
    // 0x51ef90: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x51EF90u;
    {
        const bool branch_taken_0x51ef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51ef90) {
            ctx->pc = 0x51F234u;
            goto label_51f234;
        }
    }
    ctx->pc = 0x51EF98u;
label_51ef98:
    // 0x51ef98: 0x50620059  beql        $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x51EF98u;
    {
        const bool branch_taken_0x51ef98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x51ef98) {
            ctx->pc = 0x51EF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51EF98u;
            // 0x51ef9c: 0xc6820058  lwc1        $f2, 0x58($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F100u;
            goto label_51f100;
        }
    }
    ctx->pc = 0x51EFA0u;
    // 0x51efa0: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x51EFA0u;
    {
        const bool branch_taken_0x51efa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51efa0) {
            ctx->pc = 0x51F234u;
            goto label_51f234;
        }
    }
    ctx->pc = 0x51EFA8u;
label_51efa8:
    // 0x51efa8: 0x26900018  addiu       $s0, $s4, 0x18
    ctx->pc = 0x51efa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x51efac: 0xc6820058  lwc1        $f2, 0x58($s4)
    ctx->pc = 0x51efacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51efb0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x51efb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51efb4: 0xc680005c  lwc1        $f0, 0x5C($s4)
    ctx->pc = 0x51efb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51efb8: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x51efb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x51efbc: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x51efbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x51efc0: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x51efc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51efc4: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x51efc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x51efc8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51EFC8u;
    SET_GPR_U32(ctx, 31, 0x51EFD0u);
    ctx->pc = 0x51EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EFC8u;
    // 0x51efcc: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51EFC8u, 0x51EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EFD0u;
label_51efd0:
    // 0x51efd0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x51efd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x51efd4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x51efd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x51efd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51efdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x51efdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51efe0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x51efe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51efe4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51efe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51efe8: 0x23023  negu        $a2, $v0
    ctx->pc = 0x51efe8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x51efec: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x51efecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x51eff0: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x51EFF0u;
    SET_GPR_U32(ctx, 31, 0x51EFF8u);
    ctx->pc = 0x51EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EFF0u;
    // 0x51eff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x51EFF0u, 0x51EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EFF8u;
label_51eff8:
    // 0x51eff8: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x51eff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51effc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51EFFCu;
    SET_GPR_U32(ctx, 31, 0x51F004u);
    ctx->pc = 0x51F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EFFCu;
    // 0x51f000: 0xc7ad0054  lwc1        $f13, 0x54($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51EFFCu, 0x51F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F004u;
label_51f004:
    // 0x51f004: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x51f004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x51f008: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x51f008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f00c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x51f00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x51f010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f014: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F014u;
    SET_GPR_U32(ctx, 31, 0x51F01Cu);
    ctx->pc = 0x51F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F014u;
    // 0x51f018: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F014u, 0x51F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F01Cu;
label_51f01c:
    // 0x51f01c: 0x8e8300d4  lw          $v1, 0xD4($s4)
    ctx->pc = 0x51f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x51f020: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51f020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51f024: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x51F024u;
    {
        const bool branch_taken_0x51f024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F024u;
        // 0x51f028: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f024) {
            ctx->pc = 0x51F050u;
            goto label_51f050;
        }
    }
    ctx->pc = 0x51F02Cu;
    // 0x51f02c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x51f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51f030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x51f034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f038: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x51f038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x51f03c: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x51f03cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x51f040: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F040u;
    SET_GPR_U32(ctx, 31, 0x51F048u);
    ctx->pc = 0x51F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F040u;
    // 0x51f044: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F040u, 0x51F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F048u;
label_51f048:
    // 0x51f048: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x51F048u;
    {
        const bool branch_taken_0x51f048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F048u;
        // 0x51f04c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f048) {
            ctx->pc = 0x51F06Cu;
            goto label_51f06c;
        }
    }
    ctx->pc = 0x51F050u;
label_51f050:
    // 0x51f050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51f050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f058: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x51f058u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x51f05c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F05Cu;
    SET_GPR_U32(ctx, 31, 0x51F064u);
    ctx->pc = 0x51F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F05Cu;
    // 0x51f060: 0x3c070040  lui         $a3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F05Cu, 0x51F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F064u;
label_51f064:
    // 0x51f064: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x51f064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f068: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x51f068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_51f06c:
    // 0x51f06c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f070: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F070u;
    SET_GPR_U32(ctx, 31, 0x51F078u);
    ctx->pc = 0x51F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F070u;
    // 0x51f074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F070u, 0x51F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F078u;
label_51f078:
    // 0x51f078: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x51f078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f07c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x51f07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x51f080: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51f080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51f084: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f088: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51f088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x51f08c: 0x8e8200dc  lw          $v0, 0xDC($s4)
    ctx->pc = 0x51f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 220)));
    // 0x51f090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51f090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f094: 0x8e8600d8  lw          $a2, 0xD8($s4)
    ctx->pc = 0x51f094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 216)));
    // 0x51f098: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51f098u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51f09c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51f09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51f0a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51f0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51f0a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51f0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f0a8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x51f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x51f0ac: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x51f0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x51f0b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51f0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51f0b4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x51f0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x51f0b8: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x51f0b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x51f0bc: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51F0BCu;
    SET_GPR_U32(ctx, 31, 0x51F0C4u);
    ctx->pc = 0x51F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F0BCu;
    // 0x51f0c0: 0xae8200dc  sw          $v0, 0xDC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51F0BCu, 0x51F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F0C4u;
label_51f0c4:
    // 0x51f0c4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x51f0c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51f0c8: 0x8e8600dc  lw          $a2, 0xDC($s4)
    ctx->pc = 0x51f0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 220)));
    // 0x51f0cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51f0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f0d0: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x51F0D0u;
    SET_GPR_U32(ctx, 31, 0x51F0D8u);
    ctx->pc = 0x51F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F0D0u;
    // 0x51f0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x51F0D0u, 0x51F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F0D8u;
label_51f0d8:
    // 0x51f0d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f0dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f0e0: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F0E0u;
    SET_GPR_U32(ctx, 31, 0x51F0E8u);
    ctx->pc = 0x51F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F0E0u;
    // 0x51f0e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F0E0u, 0x51F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F0E8u;
label_51f0e8:
    // 0x51f0e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51f0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f0ec: 0xc1f4ba2  jal         func_7D2E88
    ctx->pc = 0x51F0ECu;
    SET_GPR_U32(ctx, 31, 0x51F0F4u);
    ctx->pc = 0x51F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F0ECu;
    // 0x51f0f0: 0x26850034  addiu       $a1, $s4, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2E88u, 0x51F0ECu, 0x51F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F0F4u;
label_51f0f4:
    // 0x51f0f4: 0x26840060  addiu       $a0, $s4, 0x60
    ctx->pc = 0x51f0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x51f0f8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x51F0F8u;
    {
        const bool branch_taken_0x51f0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F0F8u;
        // 0x51f0fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f0f8) {
            ctx->pc = 0x51F224u;
            goto label_51f224;
        }
    }
    ctx->pc = 0x51F100u;
label_51f100:
    // 0x51f100: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x51f100u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x51f104: 0xc6810054  lwc1        $f1, 0x54($s4)
    ctx->pc = 0x51f104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f108: 0x26920018  addiu       $s2, $s4, 0x18
    ctx->pc = 0x51f108u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x51f10c: 0xc680005c  lwc1        $f0, 0x5C($s4)
    ctx->pc = 0x51f10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f110: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x51f110u;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x51f114: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x51f114u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x51f118: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x51f118u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51f11c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x51f11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x51f120: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51F120u;
    SET_GPR_U32(ctx, 31, 0x51F128u);
    ctx->pc = 0x51F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F120u;
    // 0x51f124: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51F120u, 0x51F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F128u;
label_51f128:
    // 0x51f128: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x51f128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x51f12c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51f12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f130: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x51f130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x51f134: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51f134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51f138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f13c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F13Cu;
    SET_GPR_U32(ctx, 31, 0x51F144u);
    ctx->pc = 0x51F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F13Cu;
    // 0x51f140: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F13Cu, 0x51F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F144u;
label_51f144:
    // 0x51f144: 0x3c0148e3  lui         $at, 0x48E3
    ctx->pc = 0x51f144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18659 << 16));
    // 0x51f148: 0x34218e20  ori         $at, $at, 0x8E20
    ctx->pc = 0x51f148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36384);
    // 0x51f14c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f150: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x51f150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f154: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x51f154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f158: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51f158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51f15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f160: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51f160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51f164: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x51f164u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51f168: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x51f168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x51f16c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x51f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x51f170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x51f170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f174: 0x0  nop
    ctx->pc = 0x51f174u;
    // NOP
    // 0x51f178: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51f178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51f17c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x51f17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51f180: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x51f180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x51f184: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51F184u;
    SET_GPR_U32(ctx, 31, 0x51F18Cu);
    ctx->pc = 0x51F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F184u;
    // 0x51f188: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51F184u, 0x51F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F18Cu;
label_51f18c:
    // 0x51f18c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x51f18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f190: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51f190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f194: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F194u;
    SET_GPR_U32(ctx, 31, 0x51F19Cu);
    ctx->pc = 0x51F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F194u;
    // 0x51f198: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F194u, 0x51F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F19Cu;
label_51f19c:
    // 0x51f19c: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x51f19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f1a0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x51f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x51f1a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51f1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51f1a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f1ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51f1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x51f1b0: 0x8e8200dc  lw          $v0, 0xDC($s4)
    ctx->pc = 0x51f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 220)));
    // 0x51f1b4: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x51f1b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x51f1b8: 0x8e8500d8  lw          $a1, 0xD8($s4)
    ctx->pc = 0x51f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 216)));
    // 0x51f1bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51f1bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51f1c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51f1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51f1c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51f1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51f1c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f1cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x51f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x51f1d0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x51f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x51f1d4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51f1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51f1d8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x51f1d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51f1dc: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x51f1dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x51f1e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51f1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f1e4: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51F1E4u;
    SET_GPR_U32(ctx, 31, 0x51F1ECu);
    ctx->pc = 0x51F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F1E4u;
    // 0x51f1e8: 0xae8200dc  sw          $v0, 0xDC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51F1E4u, 0x51F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F1ECu;
label_51f1ec:
    // 0x51f1ec: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x51f1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51f1f0: 0x8e8600dc  lw          $a2, 0xDC($s4)
    ctx->pc = 0x51f1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 220)));
    // 0x51f1f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51f1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f1f8: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x51F1F8u;
    SET_GPR_U32(ctx, 31, 0x51F200u);
    ctx->pc = 0x51F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F1F8u;
    // 0x51f1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x51F1F8u, 0x51F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F200u;
label_51f200:
    // 0x51f200: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f204: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51f204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f208: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F208u;
    SET_GPR_U32(ctx, 31, 0x51F210u);
    ctx->pc = 0x51F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F208u;
    // 0x51f20c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F208u, 0x51F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F210u;
label_51f210:
    // 0x51f210: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f214: 0xc1f4ba2  jal         func_7D2E88
    ctx->pc = 0x51F214u;
    SET_GPR_U32(ctx, 31, 0x51F21Cu);
    ctx->pc = 0x51F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F214u;
    // 0x51f218: 0x26850034  addiu       $a1, $s4, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2E88u, 0x51F214u, 0x51F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F21Cu;
label_51f21c:
    // 0x51f21c: 0x26840060  addiu       $a0, $s4, 0x60
    ctx->pc = 0x51f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x51f220: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51f220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_51f224:
    // 0x51f224: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F224u;
    SET_GPR_U32(ctx, 31, 0x51F22Cu);
    ctx->pc = 0x51F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F224u;
    // 0x51f228: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F224u, 0x51F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F22Cu;
label_51f22c:
    // 0x51f22c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x51F22Cu;
    {
        const bool branch_taken_0x51f22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F22Cu;
        // 0x51f230: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f22c) {
            ctx->pc = 0x51F368u;
            goto label_51f368;
        }
    }
    ctx->pc = 0x51F234u;
label_51f234:
    // 0x51f234: 0x3c013e9d  lui         $at, 0x3E9D
    ctx->pc = 0x51f234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16029 << 16));
    // 0x51f238: 0x3421036a  ori         $at, $at, 0x36A
    ctx->pc = 0x51f238u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)874);
    // 0x51f23c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f23cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f240: 0x26900088  addiu       $s0, $s4, 0x88
    ctx->pc = 0x51f240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 136));
    // 0x51f244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f248: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F248u;
    SET_GPR_U32(ctx, 31, 0x51F250u);
    ctx->pc = 0x51F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F248u;
    // 0x51f24c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F248u, 0x51F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F250u;
label_51f250:
    // 0x51f250: 0x26910060  addiu       $s1, $s4, 0x60
    ctx->pc = 0x51f250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x51f254: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51f254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f258: 0xc147bb8  jal         func_51EEE0
    ctx->pc = 0x51F258u;
    SET_GPR_U32(ctx, 31, 0x51F260u);
    ctx->pc = 0x51F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F258u;
    // 0x51f25c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EEE0u, 0x51F258u, 0x51F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F260u;
label_51f260:
    // 0x51f260: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51f260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51f264: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51f264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51f268: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51f268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f26c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51f26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f270: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F270u;
    SET_GPR_U32(ctx, 31, 0x51F278u);
    ctx->pc = 0x51F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F270u;
    // 0x51f274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F270u, 0x51F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F278u;
label_51f278:
    // 0x51f278: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x51f278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51f27c: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51F27Cu;
    SET_GPR_U32(ctx, 31, 0x51F284u);
    ctx->pc = 0x51F280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F27Cu;
    // 0x51f280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51F27Cu, 0x51F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F284u;
label_51f284:
    // 0x51f284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f288: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51f288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f28c: 0xc1f4b60  jal         func_7D2D80
    ctx->pc = 0x51F28Cu;
    SET_GPR_U32(ctx, 31, 0x51F294u);
    ctx->pc = 0x51F290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F28Cu;
    // 0x51f290: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2D80u, 0x51F28Cu, 0x51F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F294u;
label_51f294:
    // 0x51f294: 0xc1f4b1a  jal         func_7D2C68
    ctx->pc = 0x51F294u;
    SET_GPR_U32(ctx, 31, 0x51F29Cu);
    ctx->pc = 0x51F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F294u;
    // 0x51f298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C68u, 0x51F294u, 0x51F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F29Cu;
label_51f29c:
    // 0x51f29c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51f29cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51f2a0: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x51f2a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f2a4: 0x0  nop
    ctx->pc = 0x51f2a4u;
    // NOP
    // 0x51f2a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x51F2A8u;
    {
        const bool branch_taken_0x51f2a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f2a8) {
            ctx->pc = 0x51F2D0u;
            goto label_51f2d0;
        }
    }
    ctx->pc = 0x51F2B0u;
    // 0x51f2b0: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51F2B0u;
    SET_GPR_U32(ctx, 31, 0x51F2B8u);
    ctx->pc = 0x51F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F2B0u;
    // 0x51f2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51F2B0u, 0x51F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F2B8u;
label_51f2b8:
    // 0x51f2b8: 0x4615a301  sub.s       $f12, $f20, $f21
    ctx->pc = 0x51f2b8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x51f2bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f2c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51f2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f2c4: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x51f2c4u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x51f2c8: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x51F2C8u;
    SET_GPR_U32(ctx, 31, 0x51F2D0u);
    ctx->pc = 0x51F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F2C8u;
    // 0x51f2cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x51F2C8u, 0x51F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F2D0u;
label_51f2d0:
    // 0x51f2d0: 0xc147abe  jal         func_51EAF8
    ctx->pc = 0x51F2D0u;
    SET_GPR_U32(ctx, 31, 0x51F2D8u);
    ctx->pc = 0x51F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F2D0u;
    // 0x51f2d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EAF8u, 0x51F2D0u, 0x51F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F2D8u;
label_51f2d8:
    // 0x51f2d8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x51F2D8u;
    {
        const bool branch_taken_0x51f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51f2d8) {
            ctx->pc = 0x51F2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51F2D8u;
            // 0x51f2dc: 0xc6830018  lwc1        $f3, 0x18($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F308u;
            goto label_51f308;
        }
    }
    ctx->pc = 0x51F2E0u;
    // 0x51f2e0: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51F2E0u;
    SET_GPR_U32(ctx, 31, 0x51F2E8u);
    ctx->pc = 0x51F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F2E0u;
    // 0x51f2e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51F2E0u, 0x51F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F2E8u;
label_51f2e8:
    // 0x51f2e8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x51f2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x51f2ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51f2ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51f2f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f2f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f2f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f2f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f2fc: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x51F2FCu;
    SET_GPR_U32(ctx, 31, 0x51F304u);
    ctx->pc = 0x51F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F2FCu;
    // 0x51f300: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x51F2FCu, 0x51F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F304u;
label_51f304:
    // 0x51f304: 0xc6830018  lwc1        $f3, 0x18($s4)
    ctx->pc = 0x51f304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_51f308:
    // 0x51f308: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x51f308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f30c: 0xc682001c  lwc1        $f2, 0x1C($s4)
    ctx->pc = 0x51f30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f310: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51f310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f314: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x51f314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f31c: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x51f31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f320: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51f320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f324: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x51f324u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51f328: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x51f328u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51f32c: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x51f32cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x51f330: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51F330u;
    SET_GPR_U32(ctx, 31, 0x51F338u);
    ctx->pc = 0x51F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F330u;
    // 0x51f334: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51F330u, 0x51F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F338u;
label_51f338:
    // 0x51f338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f33c: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x51F33Cu;
    SET_GPR_U32(ctx, 31, 0x51F344u);
    ctx->pc = 0x51F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F33Cu;
    // 0x51f340: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x51F33Cu, 0x51F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F344u;
label_51f344:
    // 0x51f344: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x51f344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f348: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x51f348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f34c: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x51f34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51f350: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x51f350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f354: 0xe6810018  swc1        $f1, 0x18($s4)
    ctx->pc = 0x51f354u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x51f358: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x51f358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
    // 0x51f35c: 0xe682001c  swc1        $f2, 0x1C($s4)
    ctx->pc = 0x51f35cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x51f360: 0xe6830020  swc1        $f3, 0x20($s4)
    ctx->pc = 0x51f360u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    // 0x51f364: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x51f364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_51f368:
    // 0x51f368: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x51f368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51f36c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x51f36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51f370: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x51f370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51f374: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x51f374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51f378: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x51f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51f37c: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x51f37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51f380: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x51f380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f384: 0x3e00008  jr          $ra
    ctx->pc = 0x51F384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F384u;
        // 0x51f388: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F38Cu;
    // 0x51f38c: 0x0  nop
    ctx->pc = 0x51f38cu;
    // NOP
}
