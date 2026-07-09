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

// Function: sub_007CF6F0
// Address: 0x7cf6f0 - 0x7cf828
void sub_007CF6F0_0x7cf6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF6F0_0x7cf6f0");
#endif

    switch (ctx->pc) {
        case 0x7cf730u: goto label_7cf730;
        case 0x7cf7a4u: goto label_7cf7a4;
        case 0x7cf7ecu: goto label_7cf7ec;
        default: break;
    }

    ctx->pc = 0x7cf6f0u;

    // 0x7cf6f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cf6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cf6f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cf6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cf6f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cf6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cf6fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cf6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf700: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cf700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cf704: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cf704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf70c: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x7cf70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x7cf710: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CF710u;
    {
        const bool branch_taken_0x7cf710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF710u;
        // 0x7cf714: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf710) {
            ctx->pc = 0x7CF738u;
            goto label_7cf738;
        }
    }
    ctx->pc = 0x7CF718u;
    // 0x7cf718: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x7cf718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x7cf71c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CF71Cu;
    {
        const bool branch_taken_0x7cf71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF71Cu;
        // 0x7cf720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf71c) {
            ctx->pc = 0x7CF738u;
            goto label_7cf738;
        }
    }
    ctx->pc = 0x7CF724u;
    // 0x7cf724: 0xc64c0048  lwc1        $f12, 0x48($s2)
    ctx->pc = 0x7cf724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7cf728: 0xc1f4460  jal         func_7D1180
    ctx->pc = 0x7CF728u;
    SET_GPR_U32(ctx, 31, 0x7CF730u);
    ctx->pc = 0x7CF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF728u;
    // 0x7cf72c: 0x92460039  lbu         $a2, 0x39($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 57)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1180u, 0x7CF728u, 0x7CF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF730u;
label_7cf730:
    // 0x7cf730: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CF730u;
    {
        const bool branch_taken_0x7cf730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF730u;
        // 0x7cf734: 0xa2420039  sb          $v0, 0x39($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 57), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf730) {
            ctx->pc = 0x7CF750u;
            goto label_7cf750;
        }
    }
    ctx->pc = 0x7CF738u;
label_7cf738:
    // 0x7cf738: 0xc600007c  lwc1        $f0, 0x7C($s0)
    ctx->pc = 0x7cf738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cf73c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x7cf73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7cf740: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x7cf740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cf744: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x7cf744u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7cf748: 0xc6000084  lwc1        $f0, 0x84($s0)
    ctx->pc = 0x7cf748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cf74c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x7cf74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_7cf750:
    // 0x7cf750: 0xc6030088  lwc1        $f3, 0x88($s0)
    ctx->pc = 0x7cf750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7cf754: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7cf754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7cf758: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7cf758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7cf75c: 0xe623000c  swc1        $f3, 0xC($s1)
    ctx->pc = 0x7cf75cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x7cf760: 0xc60100ec  lwc1        $f1, 0xEC($s0)
    ctx->pc = 0x7cf760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cf764: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x7cf764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x7cf768: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7CF768u;
    {
        const bool branch_taken_0x7cf768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF768u;
        // 0x7cf76c: 0x46016081  sub.s       $f2, $f12, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf768) {
            ctx->pc = 0x7CF800u;
            goto label_7cf800;
        }
    }
    ctx->pc = 0x7CF770u;
    // 0x7cf770: 0xc6400048  lwc1        $f0, 0x48($s2)
    ctx->pc = 0x7cf770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cf774: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7cf774u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7cf778: 0x0  nop
    ctx->pc = 0x7cf778u;
    // NOP
    // 0x7cf77c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x7CF77Cu;
    {
        const bool branch_taken_0x7cf77c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7CF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF77Cu;
        // 0x7cf780: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf77c) {
            ctx->pc = 0x7CF7B8u;
            goto label_7cf7b8;
        }
    }
    ctx->pc = 0x7CF784u;
    // 0x7cf784: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x7cf784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7cf788: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CF788u;
    {
        const bool branch_taken_0x7cf788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cf788) {
            ctx->pc = 0x7CF78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF788u;
            // 0x7cf78c: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF7ACu;
            goto label_7cf7ac;
        }
    }
    ctx->pc = 0x7CF790u;
    // 0x7cf790: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x7cf790u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7cf794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cf794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf798: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x7cf798u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[2];
    // 0x7cf79c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CF79Cu;
    SET_GPR_U32(ctx, 31, 0x7CF7A4u);
    ctx->pc = 0x7CF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF79Cu;
    // 0x7cf7a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CF79Cu, 0x7CF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF7A4u;
label_7cf7a4:
    // 0x7cf7a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CF7A4u;
    {
        const bool branch_taken_0x7cf7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF7A4u;
        // 0x7cf7a8: 0xc64c0048  lwc1        $f12, 0x48($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf7a4) {
            ctx->pc = 0x7CF7BCu;
            goto label_7cf7bc;
        }
    }
    ctx->pc = 0x7CF7ACu;
label_7cf7ac:
    // 0x7cf7ac: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x7cf7acu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x7cf7b0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x7cf7b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7cf7b4: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x7cf7b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_7cf7b8:
    // 0x7cf7b8: 0xc64c0048  lwc1        $f12, 0x48($s2)
    ctx->pc = 0x7cf7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7cf7bc:
    // 0x7cf7bc: 0xc60100e8  lwc1        $f1, 0xE8($s0)
    ctx->pc = 0x7cf7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cf7c0: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x7cf7c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7cf7c4: 0x0  nop
    ctx->pc = 0x7cf7c4u;
    // NOP
    // 0x7cf7c8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x7CF7C8u;
    {
        const bool branch_taken_0x7cf7c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7CF7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF7C8u;
        // 0x7cf7cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf7c8) {
            ctx->pc = 0x7CF800u;
            goto label_7cf800;
        }
    }
    ctx->pc = 0x7CF7D0u;
    // 0x7cf7d0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x7cf7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7cf7d4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CF7D4u;
    {
        const bool branch_taken_0x7cf7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cf7d4) {
            ctx->pc = 0x7CF7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF7D4u;
            // 0x7cf7d8: 0xc620000c  lwc1        $f0, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF7F4u;
            goto label_7cf7f4;
        }
    }
    ctx->pc = 0x7CF7DCu;
    // 0x7cf7dc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x7cf7dcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x7cf7e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cf7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf7e4: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CF7E4u;
    SET_GPR_U32(ctx, 31, 0x7CF7ECu);
    ctx->pc = 0x7CF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF7E4u;
    // 0x7cf7e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CF7E4u, 0x7CF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF7ECu;
label_7cf7ec:
    // 0x7cf7ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CF7ECu;
    {
        const bool branch_taken_0x7cf7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF7ECu;
        // 0x7cf7f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf7ec) {
            ctx->pc = 0x7CF804u;
            goto label_7cf804;
        }
    }
    ctx->pc = 0x7CF7F4u;
label_7cf7f4:
    // 0x7cf7f4: 0x46016043  div.s       $f1, $f12, $f1
    ctx->pc = 0x7cf7f4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[1] = ctx->f[12] / ctx->f[1];
    // 0x7cf7f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7cf7f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7cf7fc: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x7cf7fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_7cf800:
    // 0x7cf800: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cf800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7cf804:
    // 0x7cf804: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cf804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf808: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cf808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf810: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF810u;
        // 0x7cf814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF818u;
    // 0x7cf818: 0xc4a0004c  lwc1        $f0, 0x4C($a1)
    ctx->pc = 0x7cf818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cf81c: 0x0  nop
    ctx->pc = 0x7cf81cu;
    // NOP
    // 0x7cf820: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7cf820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7cf824: 0x0  nop
    ctx->pc = 0x7cf824u;
    // NOP
}
