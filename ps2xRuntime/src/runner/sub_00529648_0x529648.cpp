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

// Function: sub_00529648
// Address: 0x529648 - 0x529780
void sub_00529648_0x529648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529648_0x529648");
#endif

    switch (ctx->pc) {
        case 0x52965cu: goto label_52965c;
        case 0x529684u: goto label_529684;
        case 0x529760u: goto label_529760;
        case 0x529770u: goto label_529770;
        default: break;
    }

    ctx->pc = 0x529648u;

    // 0x529648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x529648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52964c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x529650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529654: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x529654u;
    SET_GPR_U32(ctx, 31, 0x52965Cu);
    ctx->pc = 0x529658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529654u;
    // 0x529658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x529654u, 0x52965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52965Cu;
label_52965c:
    // 0x52965c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52965Cu;
    {
        const bool branch_taken_0x52965c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52965c) {
            ctx->pc = 0x52967Cu;
            goto label_52967c;
        }
    }
    ctx->pc = 0x529664u;
    // 0x529664: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x529664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529668: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x529668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52966c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52966cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x529670: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x529670u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x529674: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x529674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x529678: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x529678u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_52967c:
    // 0x52967c: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x52967Cu;
    SET_GPR_U32(ctx, 31, 0x529684u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x52967Cu, 0x529684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529684u;
label_529684:
    // 0x529684: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x529684u;
    {
        const bool branch_taken_0x529684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x529684) {
            ctx->pc = 0x529688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529684u;
            // 0x529688: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5296A8u;
            goto label_5296a8;
        }
    }
    ctx->pc = 0x52968Cu;
    // 0x52968c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x52968cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529690: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x529690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x529694: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x529694u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x529698: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x529698u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52969c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x52969cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5296a0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5296a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5296a4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5296a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5296a8:
    // 0x5296a8: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x5296a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x5296ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5296acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5296b0: 0x0  nop
    ctx->pc = 0x5296b0u;
    // NOP
    // 0x5296b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5296b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5296b8: 0x0  nop
    ctx->pc = 0x5296b8u;
    // NOP
    // 0x5296bc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5296BCu;
    {
        const bool branch_taken_0x5296bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5296bc) {
            ctx->pc = 0x5296C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5296BCu;
            // 0x5296c0: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5296D8u;
            goto label_5296d8;
        }
    }
    ctx->pc = 0x5296C4u;
    // 0x5296c4: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x5296c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x5296c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5296c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5296cc: 0x0  nop
    ctx->pc = 0x5296ccu;
    // NOP
    // 0x5296d0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5296d0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5296d4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5296d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5296d8:
    // 0x5296d8: 0x3c01c282  lui         $at, 0xC282
    ctx->pc = 0x5296d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49794 << 16));
    // 0x5296dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5296dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5296e0: 0x0  nop
    ctx->pc = 0x5296e0u;
    // NOP
    // 0x5296e4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5296e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5296e8: 0x0  nop
    ctx->pc = 0x5296e8u;
    // NOP
    // 0x5296ec: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5296ECu;
    {
        const bool branch_taken_0x5296ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5296F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5296ECu;
        // 0x5296f0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5296ec) {
            ctx->pc = 0x529704u;
            goto label_529704;
        }
    }
    ctx->pc = 0x5296F4u;
    // 0x5296f4: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x5296f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x5296f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5296f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5296fc: 0x0  nop
    ctx->pc = 0x5296fcu;
    // NOP
    // 0x529700: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x529700u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_529704:
    // 0x529704: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x529704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529708: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x529708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52970c: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x52970cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x529710: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x529710u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x529714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529718: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x529718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x52971c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52971cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529720: 0x3e00008  jr          $ra
    ctx->pc = 0x529720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529720u;
        // 0x529724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529728u;
    // 0x529728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x529728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52972c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52972cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529730: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x529730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x529734: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x529734u;
    {
        const bool branch_taken_0x529734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529734u;
        // 0x529738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529734) {
            ctx->pc = 0x529770u;
            goto label_529770;
        }
    }
    ctx->pc = 0x52973Cu;
    // 0x52973c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52973cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x529740: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x529740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x529744: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x529744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
    // 0x529748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x529748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52974c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52974cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x529750: 0x800008  jr          $a0
    ctx->pc = 0x529750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x529758u: goto label_529758;
            case 0x529768u: goto label_529768;
            case 0x529770u: goto label_529770;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529750u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x529758u;
label_529758:
    // 0x529758: 0xc149eac  jal         func_527AB0
    ctx->pc = 0x529758u;
    SET_GPR_U32(ctx, 31, 0x529760u);
    ctx->pc = 0x52975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529758u;
    // 0x52975c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x527AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527AB0u, 0x529758u, 0x529760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529760u;
label_529760:
    // 0x529760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x529760u;
    {
        const bool branch_taken_0x529760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529760u;
        // 0x529764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529760) {
            ctx->pc = 0x529774u;
            goto label_529774;
        }
    }
    ctx->pc = 0x529768u;
label_529768:
    // 0x529768: 0xc149e78  jal         func_5279E0
    ctx->pc = 0x529768u;
    SET_GPR_U32(ctx, 31, 0x529770u);
    ctx->pc = 0x52976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529768u;
    // 0x52976c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5279E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5279E0u, 0x529768u, 0x529770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529770u;
label_529770:
    // 0x529770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_529774:
    // 0x529774: 0x3e00008  jr          $ra
    ctx->pc = 0x529774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529774u;
        // 0x529778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52977Cu;
    // 0x52977c: 0x0  nop
    ctx->pc = 0x52977cu;
    // NOP
}
