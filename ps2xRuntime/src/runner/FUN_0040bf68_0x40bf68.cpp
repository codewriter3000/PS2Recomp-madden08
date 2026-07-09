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

// Function: FUN_0040bf68
// Address: 0x40bf68 - 0x40c088
void FUN_0040bf68_0x40bf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040bf68_0x40bf68");
#endif

    switch (ctx->pc) {
        case 0x40bfb8u: goto label_40bfb8;
        case 0x40bfc4u: goto label_40bfc4;
        case 0x40bfd0u: goto label_40bfd0;
        case 0x40bff0u: goto label_40bff0;
        case 0x40c000u: goto label_40c000;
        case 0x40c038u: goto label_40c038;
        default: break;
    }

    ctx->pc = 0x40bf68u;

    // 0x40bf68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x40bf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x40bf6c: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x40bf6cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x40bf70: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x40bf70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x40bf74: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x40bf74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x40bf78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x40bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x40bf7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x40bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x40bf80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x40bf80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bf84: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x40bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x40bf88: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x40bf88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40bf8c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x40bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x40bf90: 0x3c140004  lui         $s4, 0x4
    ctx->pc = 0x40bf90u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4 << 16));
    // 0x40bf94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x40bf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x40bf98: 0x2415fffe  addiu       $s5, $zero, -0x2
    ctx->pc = 0x40bf98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x40bf9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x40bf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x40bfa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40bfa4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40bfa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40bfa8: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x40bfa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x40bfac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x40bfacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x40bfb0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x40bfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x40bfb4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x40bfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_40bfb8:
    // 0x40bfb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40bfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bfbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40BFBCu;
    SET_GPR_U32(ctx, 31, 0x40BFC4u);
    ctx->pc = 0x40BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BFBCu;
    // 0x40bfc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40BFBCu, 0x40BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BFC4u;
label_40bfc4:
    // 0x40bfc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40bfc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bfc8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x40BFC8u;
    SET_GPR_U32(ctx, 31, 0x40BFD0u);
    ctx->pc = 0x40BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BFC8u;
    // 0x40bfcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x40BFC8u, 0x40BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BFD0u;
label_40bfd0:
    // 0x40bfd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40bfd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bfd4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x40BFD4u;
    {
        const bool branch_taken_0x40bfd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BFD4u;
        // 0x40bfd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bfd4) {
            ctx->pc = 0x40C000u;
            goto label_40c000;
        }
    }
    ctx->pc = 0x40BFDCu;
    // 0x40bfdc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40bfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bfe0: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x40bfe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x40bfe4: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x40bfe4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x40bfe8: 0xc14755a  jal         func_51D568
    ctx->pc = 0x40BFE8u;
    SET_GPR_U32(ctx, 31, 0x40BFF0u);
    ctx->pc = 0x40BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BFE8u;
    // 0x40bfec: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x40BFE8u, 0x40BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BFF0u;
label_40bff0:
    // 0x40bff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40bff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bff4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x40bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40bff8: 0xc147406  jal         func_51D018
    ctx->pc = 0x40BFF8u;
    SET_GPR_U32(ctx, 31, 0x40C000u);
    ctx->pc = 0x40BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BFF8u;
    // 0x40bffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x40BFF8u, 0x40C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C000u;
label_40c000:
    // 0x40c000: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x40c000u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c004: 0x0  nop
    ctx->pc = 0x40c004u;
    // NOP
    // 0x40c008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x40c008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x40c00c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x40c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x40c010: 0xe63501b0  swc1        $f21, 0x1B0($s1)
    ctx->pc = 0x40c010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x40c014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c018: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x40c018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x40c01c: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x40c01cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x40c020: 0xe62001b4  swc1        $f0, 0x1B4($s1)
    ctx->pc = 0x40c020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x40c024: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x40c024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x40c028: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x40c028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x40c02c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x40c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x40c030: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x40C030u;
    SET_GPR_U32(ctx, 31, 0x40C038u);
    ctx->pc = 0x40C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C030u;
    // 0x40c034: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x40C030u, 0x40C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C038u;
label_40c038:
    // 0x40c038: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x40c038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x40c03c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x40c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c040: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x40c040u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x40c044: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x40c044u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x40c048: 0x741825  or          $v1, $v1, $s4
    ctx->pc = 0x40c048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 20));
    // 0x40c04c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x40c04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x40c050: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x40C050u;
    {
        const bool branch_taken_0x40c050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C050u;
        // 0x40c054: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c050) {
            ctx->pc = 0x40BFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40bfb8;
        }
    }
    ctx->pc = 0x40C058u;
    // 0x40c058: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x40c058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40c05c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x40c05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40c060: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x40c060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40c064: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x40c064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40c068: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x40c068u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40c06c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x40c06cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40c070: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40c070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40c074: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x40c074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x40c078: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x40c078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x40c07c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x40c07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x40c080: 0x3e00008  jr          $ra
    ctx->pc = 0x40C080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C080u;
        // 0x40c084: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40C088u;
}
