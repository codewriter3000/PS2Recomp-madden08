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

// Function: FUN_006ed608
// Address: 0x6ed608 - 0x6ed908
void FUN_006ed608_0x6ed608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ed608_0x6ed608");
#endif

    switch (ctx->pc) {
        case 0x6ed670u: goto label_6ed670;
        case 0x6ed680u: goto label_6ed680;
        case 0x6ed6c8u: goto label_6ed6c8;
        case 0x6ed6dcu: goto label_6ed6dc;
        case 0x6ed720u: goto label_6ed720;
        case 0x6ed728u: goto label_6ed728;
        case 0x6ed738u: goto label_6ed738;
        case 0x6ed780u: goto label_6ed780;
        case 0x6ed790u: goto label_6ed790;
        case 0x6ed7e0u: goto label_6ed7e0;
        case 0x6ed7ecu: goto label_6ed7ec;
        case 0x6ed7f8u: goto label_6ed7f8;
        case 0x6ed804u: goto label_6ed804;
        case 0x6ed810u: goto label_6ed810;
        case 0x6ed85cu: goto label_6ed85c;
        case 0x6ed8c4u: goto label_6ed8c4;
        case 0x6ed8d4u: goto label_6ed8d4;
        default: break;
    }

    ctx->pc = 0x6ed608u;

    // 0x6ed608: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x6ed608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x6ed60c: 0xafa600e8  sw          $a2, 0xE8($sp)
    ctx->pc = 0x6ed60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 6));
    // 0x6ed610: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x6ed610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x6ed614: 0x24c20004  addiu       $v0, $a2, 0x4
    ctx->pc = 0x6ed614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6ed618: 0xafa400e0  sw          $a0, 0xE0($sp)
    ctx->pc = 0x6ed618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 4));
    // 0x6ed61c: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x6ed61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x6ed620: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x6ed620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ed624: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x6ed624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x6ed628: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6ed628u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed62c: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x6ed62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x6ed630: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x6ed630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x6ed634: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x6ed634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x6ed638: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x6ed638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x6ed63c: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x6ed63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x6ed640: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x6ed640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x6ed644: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x6ed644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x6ed648: 0xe7b401c0  swc1        $f20, 0x1C0($sp)
    ctx->pc = 0x6ed648u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x6ed64c: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x6ed64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x6ed650: 0xafa500e4  sw          $a1, 0xE4($sp)
    ctx->pc = 0x6ed650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 5));
    // 0x6ed654: 0x8c431564  lw          $v1, 0x1564($v0)
    ctx->pc = 0x6ed654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5476)));
    // 0x6ed658: 0xafa4010c  sw          $a0, 0x10C($sp)
    ctx->pc = 0x6ed658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
    // 0x6ed65c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6ED65Cu;
    {
        const bool branch_taken_0x6ed65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED65Cu;
        // 0x6ed660: 0xafa300f0  sw          $v1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed65c) {
            ctx->pc = 0x6ED6B4u;
            goto label_6ed6b4;
        }
    }
    ctx->pc = 0x6ED664u;
    // 0x6ed664: 0x24d10006  addiu       $s1, $a2, 0x6
    ctx->pc = 0x6ed664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x6ed668: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x6ed668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6ed66c: 0x0  nop
    ctx->pc = 0x6ed66cu;
    // NOP
label_6ed670:
    // 0x6ed670: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6ed670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ed674: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6ed674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed678: 0xc1bb55a  jal         func_6ED568
    ctx->pc = 0x6ED678u;
    SET_GPR_U32(ctx, 31, 0x6ED680u);
    ctx->pc = 0x6ED67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED678u;
    // 0x6ed67c: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED568u, 0x6ED678u, 0x6ED680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED680u;
label_6ed680:
    // 0x6ed680: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x6ed680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6ed684: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x6ed684u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ed688: 0x8ca41564  lw          $a0, 0x1564($a1)
    ctx->pc = 0x6ed688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5476)));
    // 0x6ed68c: 0x2631000a  addiu       $s1, $s1, 0xA
    ctx->pc = 0x6ed68cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x6ed690: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6ed690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6ed694: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x6ed694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x6ed698: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x6ed698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ed69c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6ed69cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ed6a0: 0x283100a  movz        $v0, $s4, $v1
    ctx->pc = 0x6ed6a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 20));
    // 0x6ed6a4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6ed6a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6ed6a8: 0x284202b  sltu        $a0, $s4, $a0
    ctx->pc = 0x6ed6a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6ed6ac: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6ED6ACu;
    {
        const bool branch_taken_0x6ed6ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED6ACu;
        // 0x6ed6b0: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed6ac) {
            ctx->pc = 0x6ED670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed670;
        }
    }
    ctx->pc = 0x6ED6B4u;
label_6ed6b4:
    // 0x6ed6b4: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x6ed6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6ed6b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ed6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed6bc: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x6ed6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x6ed6c0: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x6ed6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x6ed6c4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6ed6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_6ed6c8:
    // 0x6ed6c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ed6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed6cc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x6ed6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ed6d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6ed6d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed6d4: 0xc1bb4fa  jal         func_6ED3E8
    ctx->pc = 0x6ED6D4u;
    SET_GPR_U32(ctx, 31, 0x6ED6DCu);
    ctx->pc = 0x6ED6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED6D4u;
    // 0x6ed6d8: 0x8fa700e8  lw          $a3, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED3E8u, 0x6ED6D4u, 0x6ED6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED6DCu;
label_6ed6dc:
    // 0x6ed6dc: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x6ed6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6ed6e0: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x6ed6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ed6e4: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x6ed6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x6ed6e8: 0x8c821564  lw          $v0, 0x1564($a0)
    ctx->pc = 0x6ed6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5476)));
    // 0x6ed6ec: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x6ED6ECu;
    {
        const bool branch_taken_0x6ed6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED6ECu;
        // 0x6ed6f0: 0xafa50110  sw          $a1, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed6ec) {
            ctx->pc = 0x6ED8A8u;
            goto label_6ed8a8;
        }
    }
    ctx->pc = 0x6ED6F4u;
    // 0x6ed6f4: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6ed6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ed6f8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6ed6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6ed6fc: 0x2031018  mult        $v0, $s0, $v1
    ctx->pc = 0x6ed6fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ed700: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x6ed700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x6ed704: 0x8fb50040  lw          $s5, 0x40($sp)
    ctx->pc = 0x6ed704u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ed708: 0x3c013780  lui         $at, 0x3780
    ctx->pc = 0x6ed708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14208 << 16));
    // 0x6ed70c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6ed70cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6ed710: 0xafa40104  sw          $a0, 0x104($sp)
    ctx->pc = 0x6ed710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 4));
    // 0x6ed714: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x6ed714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x6ed718: 0xa2b021  addu        $s6, $a1, $v0
    ctx->pc = 0x6ed718u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6ed71c: 0x0  nop
    ctx->pc = 0x6ed71cu;
    // NOP
label_6ed720:
    // 0x6ed720: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6ed720u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed724: 0x0  nop
    ctx->pc = 0x6ed724u;
    // NOP
label_6ed728:
    // 0x6ed728: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x6ed728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6ed72c: 0x8c461564  lw          $a2, 0x1564($v0)
    ctx->pc = 0x6ed72cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5476)));
    // 0x6ed730: 0x269e0001  addiu       $fp, $s4, 0x1
    ctx->pc = 0x6ed730u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6ed734: 0x92c40025  lbu         $a0, 0x25($s6)
    ctx->pc = 0x6ed734u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 37)));
label_6ed738:
    // 0x6ed738: 0x2e6102b  sltu        $v0, $s7, $a2
    ctx->pc = 0x6ed738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6ed73c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6ED73Cu;
    {
        const bool branch_taken_0x6ed73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED73Cu;
        // 0x6ed740: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed73c) {
            ctx->pc = 0x6ED778u;
            goto label_6ed778;
        }
    }
    ctx->pc = 0x6ED744u;
    // 0x6ed744: 0x96c5001a  lhu         $a1, 0x1A($s6)
    ctx->pc = 0x6ed744u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 26)));
    // 0x6ed748: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ED748u;
    {
        const bool branch_taken_0x6ed748 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x6ED74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED748u;
        // 0x6ed74c: 0x8fa300f4  lw          $v1, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed748) {
            ctx->pc = 0x6ED768u;
            goto label_6ed768;
        }
    }
    ctx->pc = 0x6ED750u;
    // 0x6ed750: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6ed750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6ed754: 0x600013  mtlo        $v1
    ctx->pc = 0x6ed754u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6ed758: 0x72e21000  madd        $v0, $s7, $v0
    ctx->pc = 0x6ed758u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ed75c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6ed75cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ed760: 0x54a3fff5  bnel        $a1, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6ED760u;
    {
        const bool branch_taken_0x6ed760 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x6ed760) {
            ctx->pc = 0x6ED764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ED760u;
            // 0x6ed764: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ED738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed738;
        }
    }
    ctx->pc = 0x6ED768u;
label_6ed768:
    // 0x6ed768: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x6ed768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x6ed76c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x6ed76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x6ed770: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6ed770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6ed774: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x6ed774u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ed778:
    // 0x6ed778: 0xc1bcdbe  jal         func_6F36F8
    ctx->pc = 0x6ED778u;
    SET_GPR_U32(ctx, 31, 0x6ED780u);
    ctx->pc = 0x6ED77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED778u;
    // 0x6ed77c: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36F8u, 0x6ED778u, 0x6ED780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED780u;
label_6ed780:
    // 0x6ed780: 0x92c40026  lbu         $a0, 0x26($s6)
    ctx->pc = 0x6ed780u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 38)));
    // 0x6ed784: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ed784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6ed788: 0xc1bcdbe  jal         func_6F36F8
    ctx->pc = 0x6ED788u;
    SET_GPR_U32(ctx, 31, 0x6ED790u);
    ctx->pc = 0x6ED78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED788u;
    // 0x6ed78c: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36F8u, 0x6ED788u, 0x6ED790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED790u;
label_6ed790:
    // 0x6ed790: 0xc6c10010  lwc1        $f1, 0x10($s6)
    ctx->pc = 0x6ed790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ed794: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6ed794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6ed798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ed798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6ed79c: 0xc6c00014  lwc1        $f0, 0x14($s6)
    ctx->pc = 0x6ed79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ed7a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6ed7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6ed7a4: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x6ed7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x6ed7a8: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x6ed7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x6ed7ac: 0x3c054754  lui         $a1, 0x4754
    ctx->pc = 0x6ed7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18260 << 16));
    // 0x6ed7b0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x6ed7b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x6ed7b4: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6ed7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6ed7b8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6ed7b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6ed7bc: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6ed7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6ed7c0: 0x24060fff  addiu       $a2, $zero, 0xFFF
    ctx->pc = 0x6ed7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x6ed7c4: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ed7c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6ed7c8: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x6ed7c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x6ed7cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ed7ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6ed7d0: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x6ed7d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x6ed7d4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x6ed7d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6ed7d8: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED7D8u;
    SET_GPR_U32(ctx, 31, 0x6ED7E0u);
    ctx->pc = 0x6ED7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED7D8u;
    // 0x6ed7dc: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED7D8u, 0x6ED7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED7E0u;
label_6ed7e0:
    // 0x6ed7e0: 0xc6cc0000  lwc1        $f12, 0x0($s6)
    ctx->pc = 0x6ed7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6ed7e4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6ED7E4u;
    SET_GPR_U32(ctx, 31, 0x6ED7ECu);
    ctx->pc = 0x6ED7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED7E4u;
    // 0x6ed7e8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6ED7E4u, 0x6ED7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED7ECu;
label_6ed7ec:
    // 0x6ed7ec: 0xc6cc0004  lwc1        $f12, 0x4($s6)
    ctx->pc = 0x6ed7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6ed7f0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6ED7F0u;
    SET_GPR_U32(ctx, 31, 0x6ED7F8u);
    ctx->pc = 0x6ED7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED7F0u;
    // 0x6ed7f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6ED7F0u, 0x6ED7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED7F8u;
label_6ed7f8:
    // 0x6ed7f8: 0xc6cc0008  lwc1        $f12, 0x8($s6)
    ctx->pc = 0x6ed7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6ed7fc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6ED7FCu;
    SET_GPR_U32(ctx, 31, 0x6ED804u);
    ctx->pc = 0x6ED800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED7FCu;
    // 0x6ed800: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6ED7FCu, 0x6ED804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED804u;
label_6ed804:
    // 0x6ed804: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x6ed804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x6ed808: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6ED808u;
    SET_GPR_U32(ctx, 31, 0x6ED810u);
    ctx->pc = 0x6ED80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED808u;
    // 0x6ed80c: 0xc6cc000c  lwc1        $f12, 0xC($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6ED808u, 0x6ED810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED810u;
label_6ed810:
    // 0x6ed810: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x6ed810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x6ed814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed818: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x6ed818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x6ed81c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x6ed81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed820: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x6ed820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ed824: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6ed824u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed828: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x6ed828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x6ed82c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x6ed82cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed830: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6ed830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6ed834: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x6ed834u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed838: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6ed838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6ed83c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6ed83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6ed840: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6ed840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6ed844: 0x2465f518  addiu       $a1, $v1, -0xAE8
    ctx->pc = 0x6ed844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964504));
    // 0x6ed848: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed84c: 0x96c2001e  lhu         $v0, 0x1E($s6)
    ctx->pc = 0x6ed84cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 30)));
    // 0x6ed850: 0x8fa800ec  lw          $t0, 0xEC($sp)
    ctx->pc = 0x6ed850u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x6ed854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED854u;
    SET_GPR_U32(ctx, 31, 0x6ED85Cu);
    ctx->pc = 0x6ED858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED854u;
    // 0x6ed858: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED854u, 0x6ED85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED85Cu;
label_6ed85c:
    // 0x6ed85c: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x6ed85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x6ed860: 0x8c831564  lw          $v1, 0x1564($a0)
    ctx->pc = 0x6ed860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5476)));
    // 0x6ed864: 0x3c3182b  sltu        $v1, $fp, $v1
    ctx->pc = 0x6ed864u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6ed868: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6ED868u;
    {
        const bool branch_taken_0x6ed868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED868u;
        // 0x6ed86c: 0x240201e4  addiu       $v0, $zero, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed868) {
            ctx->pc = 0x6ED8A8u;
            goto label_6ed8a8;
        }
    }
    ctx->pc = 0x6ED870u;
    // 0x6ed870: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x6ed870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x6ed874: 0x3c21018  mult        $v0, $fp, $v0
    ctx->pc = 0x6ed874u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ed878: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x6ed878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x6ed87c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x6ed87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6ed880: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x6ed880u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ed884: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x6ed884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6ed888: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x6ed888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x6ed88c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6ed88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ed890: 0x13c0ffa3  beqz        $fp, . + 4 + (-0x5D << 2)
    ctx->pc = 0x6ED890u;
    {
        const bool branch_taken_0x6ed890 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED890u;
        // 0x6ed894: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed890) {
            ctx->pc = 0x6ED720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed720;
        }
    }
    ctx->pc = 0x6ED898u;
    // 0x6ed898: 0x96c2001a  lhu         $v0, 0x1A($s6)
    ctx->pc = 0x6ed898u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 26)));
    // 0x6ed89c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6ed89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ed8a0: 0x1444ffa1  bne         $v0, $a0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x6ED8A0u;
    {
        const bool branch_taken_0x6ed8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6ED8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED8A0u;
        // 0x6ed8a4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed8a0) {
            ctx->pc = 0x6ED728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed728;
        }
    }
    ctx->pc = 0x6ED8A8u;
label_6ed8a8:
    // 0x6ed8a8: 0x8fb00110  lw          $s0, 0x110($sp)
    ctx->pc = 0x6ed8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ed8ac: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x6ed8acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed8b0: 0x1440ff85  bnez        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x6ED8B0u;
    {
        const bool branch_taken_0x6ed8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED8B0u;
        // 0x6ed8b4: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed8b0) {
            ctx->pc = 0x6ED6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed6c8;
        }
    }
    ctx->pc = 0x6ED8B8u;
    // 0x6ed8b8: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x6ed8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6ed8bc: 0xc1bb430  jal         func_6ED0C0
    ctx->pc = 0x6ED8BCu;
    SET_GPR_U32(ctx, 31, 0x6ED8C4u);
    ctx->pc = 0x6ED8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED8BCu;
    // 0x6ed8c0: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED0C0u, 0x6ED8BCu, 0x6ED8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED8C4u;
label_6ed8c4:
    // 0x6ed8c4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6ed8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ed8c8: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x6ed8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ed8cc: 0xc1bb4aa  jal         func_6ED2A8
    ctx->pc = 0x6ED8CCu;
    SET_GPR_U32(ctx, 31, 0x6ED8D4u);
    ctx->pc = 0x6ED8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED8CCu;
    // 0x6ed8d0: 0x8fa6010c  lw          $a2, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED2A8u, 0x6ED8CCu, 0x6ED8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED8D4u;
label_6ed8d4:
    // 0x6ed8d4: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x6ed8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6ed8d8: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x6ed8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6ed8dc: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x6ed8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6ed8e0: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x6ed8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6ed8e4: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x6ed8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6ed8e8: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x6ed8e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6ed8ec: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x6ed8ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6ed8f0: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x6ed8f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6ed8f4: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x6ed8f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6ed8f8: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x6ed8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ed8fc: 0xc7b401c0  lwc1        $f20, 0x1C0($sp)
    ctx->pc = 0x6ed8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6ed900: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED900u;
        // 0x6ed904: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED908u;
}
