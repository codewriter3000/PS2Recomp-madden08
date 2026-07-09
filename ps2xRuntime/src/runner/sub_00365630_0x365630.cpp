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

// Function: sub_00365630
// Address: 0x365630 - 0x3657e8
void sub_00365630_0x365630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00365630_0x365630");
#endif

    switch (ctx->pc) {
        case 0x365668u: goto label_365668;
        case 0x365690u: goto label_365690;
        case 0x3656a0u: goto label_3656a0;
        case 0x3656b4u: goto label_3656b4;
        case 0x365720u: goto label_365720;
        case 0x36572cu: goto label_36572c;
        case 0x365740u: goto label_365740;
        case 0x365788u: goto label_365788;
        case 0x365790u: goto label_365790;
        case 0x3657a4u: goto label_3657a4;
        case 0x3657b4u: goto label_3657b4;
        case 0x3657c0u: goto label_3657c0;
        case 0x3657ccu: goto label_3657cc;
        default: break;
    }

    ctx->pc = 0x365630u;

    // 0x365630: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x365630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x365634: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x365638: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x365638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36563c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36563cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x365640: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x365644: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x365644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365648: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x365648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x36564c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36564cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365650: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x365650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x365654: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x365654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365658: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x365658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x36565c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36565cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x365660: 0xc0dd8ea  jal         func_3763A8
    ctx->pc = 0x365660u;
    SET_GPR_U32(ctx, 31, 0x365668u);
    ctx->pc = 0x365664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365660u;
    // 0x365664: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3763A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3763A8u, 0x365660u, 0x365668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365668u;
label_365668:
    // 0x365668: 0x2614001c  addiu       $s4, $s0, 0x1C
    ctx->pc = 0x365668u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x36566c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36566cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x365670: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x365670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x365674: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x365674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x365678: 0x2442a818  addiu       $v0, $v0, -0x57E8
    ctx->pc = 0x365678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944792));
    // 0x36567c: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x36567cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x365680: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x365680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365684: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x365684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x365688: 0xc115cd0  jal         func_457340
    ctx->pc = 0x365688u;
    SET_GPR_U32(ctx, 31, 0x365690u);
    ctx->pc = 0x36568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365688u;
    // 0x36568c: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x365688u, 0x365690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365690u;
label_365690:
    // 0x365690: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x365690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x365694: 0x246359f0  addiu       $v1, $v1, 0x59F0
    ctx->pc = 0x365694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23024));
    // 0x365698: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x365698u;
    SET_GPR_U32(ctx, 31, 0x3656A0u);
    ctx->pc = 0x36569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365698u;
    // 0x36569c: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365698u, 0x3656A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3656A0u;
label_3656a0:
    // 0x3656a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3656a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3656a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3656a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3656a8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3656a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3656ac: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3656ACu;
    SET_GPR_U32(ctx, 31, 0x3656B4u);
    ctx->pc = 0x3656B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3656ACu;
    // 0x3656b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3656ACu, 0x3656B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3656B4u;
label_3656b4:
    // 0x3656b4: 0x6aa30007  ldl         $v1, 0x7($s5)
    ctx->pc = 0x3656b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3656b8: 0x6ea30000  ldr         $v1, 0x0($s5)
    ctx->pc = 0x3656b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3656bc: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x3656bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3656c0: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x3656c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3656c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3656c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3656c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3656c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3656cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3656ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3656d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3656d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3656d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3656d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3656d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3656d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3656dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3656dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3656e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3656e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3656e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3656E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3656E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3656E4u;
        // 0x3656e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3656E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3656ECu;
    // 0x3656ec: 0x0  nop
    ctx->pc = 0x3656ecu;
    // NOP
    // 0x3656f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3656f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3656f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3656f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3656f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3656f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3656fc: 0x2442a818  addiu       $v0, $v0, -0x57E8
    ctx->pc = 0x3656fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944792));
    // 0x365700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x365704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36570c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36570cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365710: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x365710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x365714: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x365714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x365718: 0xc119e6a  jal         func_4679A8
    ctx->pc = 0x365718u;
    SET_GPR_U32(ctx, 31, 0x365720u);
    ctx->pc = 0x36571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365718u;
    // 0x36571c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4679A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4679A8u, 0x365718u, 0x365720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365720u;
label_365720:
    // 0x365720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365724: 0xc0dd8f8  jal         func_3763E0
    ctx->pc = 0x365724u;
    SET_GPR_U32(ctx, 31, 0x36572Cu);
    ctx->pc = 0x365728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365724u;
    // 0x365728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3763E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3763E0u, 0x365724u, 0x36572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36572Cu;
label_36572c:
    // 0x36572c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36572cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x365730: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x365730u;
    {
        const bool branch_taken_0x365730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x365734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365730u;
        // 0x365734: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365730) {
            ctx->pc = 0x365744u;
            goto label_365744;
        }
    }
    ctx->pc = 0x365738u;
    // 0x365738: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x365738u;
    SET_GPR_U32(ctx, 31, 0x365740u);
    ctx->pc = 0x36573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365738u;
    // 0x36573c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x365738u, 0x365740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365740u;
label_365740:
    // 0x365740: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365744:
    // 0x365744: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x365748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36574c: 0x3e00008  jr          $ra
    ctx->pc = 0x36574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36574Cu;
        // 0x365750: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36574Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365754u;
    // 0x365754: 0x0  nop
    ctx->pc = 0x365754u;
    // NOP
    // 0x365758: 0x3e00008  jr          $ra
    ctx->pc = 0x365758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365758u;
        // 0x36575c: 0x2482001c  addiu       $v0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365760u;
    // 0x365760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x365760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x365764: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x365764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x365768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x365768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x36576c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36576cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365770: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x365770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x365774: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x365774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x365778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x36577c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x365780: 0xc117a02  jal         func_45E808
    ctx->pc = 0x365780u;
    SET_GPR_U32(ctx, 31, 0x365788u);
    ctx->pc = 0x365784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365780u;
    // 0x365784: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x365780u, 0x365788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365788u;
label_365788:
    // 0x365788: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x365788u;
    SET_GPR_U32(ctx, 31, 0x365790u);
    ctx->pc = 0x36578Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365788u;
    // 0x36578c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365788u, 0x365790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365790u;
label_365790:
    // 0x365790: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x365790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365794: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x365794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x365798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36579c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36579Cu;
    SET_GPR_U32(ctx, 31, 0x3657A4u);
    ctx->pc = 0x3657A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36579Cu;
    // 0x3657a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36579Cu, 0x3657A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657A4u;
label_3657a4:
    // 0x3657a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3657a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3657a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657ac: 0xc0d95fa  jal         func_3657E8
    ctx->pc = 0x3657ACu;
    SET_GPR_U32(ctx, 31, 0x3657B4u);
    ctx->pc = 0x3657B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657ACu;
    // 0x3657b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3657E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3657E8u, 0x3657ACu, 0x3657B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657B4u;
label_3657b4:
    // 0x3657b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3657b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657b8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3657B8u;
    SET_GPR_U32(ctx, 31, 0x3657C0u);
    ctx->pc = 0x3657BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657B8u;
    // 0x3657bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3657B8u, 0x3657C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657C0u;
label_3657c0:
    // 0x3657c0: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x3657c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x3657c4: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3657C4u;
    SET_GPR_U32(ctx, 31, 0x3657CCu);
    ctx->pc = 0x3657C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657C4u;
    // 0x3657c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3657C4u, 0x3657CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657CCu;
label_3657cc:
    // 0x3657cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3657ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3657d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3657d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3657d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3657d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3657d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3657d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3657dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3657dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3657e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3657E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3657E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3657E0u;
        // 0x3657e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3657E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3657E8u;
}
