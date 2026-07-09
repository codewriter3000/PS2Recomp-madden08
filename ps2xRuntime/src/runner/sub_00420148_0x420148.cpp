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

// Function: sub_00420148
// Address: 0x420148 - 0x420348
void sub_00420148_0x420148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00420148_0x420148");
#endif

    switch (ctx->pc) {
        case 0x4201a8u: goto label_4201a8;
        case 0x4201b0u: goto label_4201b0;
        case 0x4201c4u: goto label_4201c4;
        case 0x420228u: goto label_420228;
        case 0x42023cu: goto label_42023c;
        case 0x4202bcu: goto label_4202bc;
        case 0x4202c8u: goto label_4202c8;
        case 0x4202d4u: goto label_4202d4;
        case 0x4202e0u: goto label_4202e0;
        case 0x4202ecu: goto label_4202ec;
        case 0x4202fcu: goto label_4202fc;
        default: break;
    }

    ctx->pc = 0x420148u;

    // 0x420148: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x420148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42014c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42014cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x420150: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x420150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x420154: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x420154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x420158: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x420158u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42015c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x42015cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x420160: 0x24633938  addiu       $v1, $v1, 0x3938
    ctx->pc = 0x420160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14648));
    // 0x420164: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x420164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x420168: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x420168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x42016c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x42016cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x420170: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x420170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x420174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x420174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x420178: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x420178u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x42017c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x42017cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943944u));
    // 0x420180: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x420180u;
    {
        const bool branch_taken_0x420180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420180u;
        // 0x420184: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420180) {
            ctx->pc = 0x420200u;
            goto label_420200;
        }
    }
    ctx->pc = 0x420188u;
    // 0x420188: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x420188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42018c: 0xa060001d  sb          $zero, 0x1D($v1)
    ctx->pc = 0x42018cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x420190: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x420190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420194: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x420194u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x420198: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x420198u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42019c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x42019cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4201a0: 0x26500023  addiu       $s0, $s2, 0x23
    ctx->pc = 0x4201a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 35));
    // 0x4201a4: 0x0  nop
    ctx->pc = 0x4201a4u;
    // NOP
label_4201a8:
    // 0x4201a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4201A8u;
    SET_GPR_U32(ctx, 31, 0x4201B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4201A8u, 0x4201B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4201B0u;
label_4201b0:
    // 0x4201b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4201b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4201b4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x4201b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x4201b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4201b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4201bc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4201BCu;
    SET_GPR_U32(ctx, 31, 0x4201C4u);
    ctx->pc = 0x4201C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4201BCu;
    // 0x4201c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4201BCu, 0x4201C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4201C4u;
label_4201c4:
    // 0x4201c4: 0x10550008  beq         $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x4201C4u;
    {
        const bool branch_taken_0x4201c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x4201C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4201C4u;
        // 0x4201c8: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4201c4) {
            ctx->pc = 0x4201E8u;
            goto label_4201e8;
        }
    }
    ctx->pc = 0x4201CCu;
    // 0x4201cc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4201CCu;
    {
        const bool branch_taken_0x4201cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4201cc) {
            ctx->pc = 0x4201D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4201CCu;
            // 0x4201d0: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4201ECu;
            goto label_4201ec;
        }
    }
    ctx->pc = 0x4201D4u;
    // 0x4201d4: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x4201d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x4201d8: 0x9242001d  lbu         $v0, 0x1D($s2)
    ctx->pc = 0x4201d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x4201dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4201dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4201e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4201E0u;
    {
        const bool branch_taken_0x4201e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4201E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4201E0u;
        // 0x4201e4: 0xa242001d  sb          $v0, 0x1D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4201e0) {
            ctx->pc = 0x4201ECu;
            goto label_4201ec;
        }
    }
    ctx->pc = 0x4201E8u;
label_4201e8:
    // 0x4201e8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x4201e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_4201ec:
    // 0x4201ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4201ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4201f0: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x4201f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4201f4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4201F4u;
    {
        const bool branch_taken_0x4201f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4201F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4201F4u;
        // 0x4201f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4201f4) {
            ctx->pc = 0x4201A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4201a8;
        }
    }
    ctx->pc = 0x4201FCu;
    // 0x4201fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4201fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_420200:
    // 0x420200: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x420200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x420204: 0x24523938  addiu       $s2, $v0, 0x3938
    ctx->pc = 0x420204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420208: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x420208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x42020c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x42020cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x420210: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x420210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x420214: 0x24759118  addiu       $s5, $v1, -0x6EE8
    ctx->pc = 0x420214u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938904));
    // 0x420218: 0x26540023  addiu       $s4, $s2, 0x23
    ctx->pc = 0x420218u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 35));
    // 0x42021c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42021cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420220: 0x241301e0  addiu       $s3, $zero, 0x1E0
    ctx->pc = 0x420220u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x420224: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x420224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_420228:
    // 0x420228: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x420228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42022c: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x42022Cu;
    {
        const bool branch_taken_0x42022c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x420230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42022Cu;
        // 0x420230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42022c) {
            ctx->pc = 0x4202F4u;
            goto label_4202f4;
        }
    }
    ctx->pc = 0x420234u;
    // 0x420234: 0xc1059ca  jal         func_416728
    ctx->pc = 0x420234u;
    SET_GPR_U32(ctx, 31, 0x42023Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x420234u, 0x42023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42023Cu;
label_42023c:
    // 0x42023c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x42023cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x420240: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x420240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x420244: 0x538018  mult        $s0, $v0, $s3
    ctx->pc = 0x420244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x420248: 0x642818  mult        $a1, $v1, $a0
    ctx->pc = 0x420248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x42024c: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x42024cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x420250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x420250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420254: 0xb51821  addu        $v1, $a1, $s5
    ctx->pc = 0x420254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x420258: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x420258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42025c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x42025cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x420260: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x420260u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x420264: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x420264u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x420268: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x420268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x42026c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x42026cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420270: 0x0  nop
    ctx->pc = 0x420270u;
    // NOP
    // 0x420274: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x420274u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x420278: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x420278u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42027c: 0x0  nop
    ctx->pc = 0x42027cu;
    // NOP
    // 0x420280: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x420280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x420284: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x420284u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x420288: 0x0  nop
    ctx->pc = 0x420288u;
    // NOP
    // 0x42028c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x42028cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x420290: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x420290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x420294: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x420294u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x420298: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x420298u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x42029c: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42029cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x4202a0: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x4202a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4202a4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4202a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4202a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4202a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4202ac: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4202acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4202b0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4202b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4202b4: 0xc10d666  jal         func_435998
    ctx->pc = 0x4202B4u;
    SET_GPR_U32(ctx, 31, 0x4202BCu);
    ctx->pc = 0x4202B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202B4u;
    // 0x4202b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435998u, 0x4202B4u, 0x4202BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202BCu;
label_4202bc:
    // 0x4202bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4202bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4202c0: 0xc10d672  jal         func_4359C8
    ctx->pc = 0x4202C0u;
    SET_GPR_U32(ctx, 31, 0x4202C8u);
    ctx->pc = 0x4202C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202C0u;
    // 0x4202c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4359C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4359C8u, 0x4202C0u, 0x4202C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202C8u;
label_4202c8:
    // 0x4202c8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4202c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4202cc: 0xc10d67e  jal         func_4359F8
    ctx->pc = 0x4202CCu;
    SET_GPR_U32(ctx, 31, 0x4202D4u);
    ctx->pc = 0x4202D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202CCu;
    // 0x4202d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4359F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4359F8u, 0x4202CCu, 0x4202D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202D4u;
label_4202d4:
    // 0x4202d4: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x4202d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4202d8: 0xc10d684  jal         func_435A10
    ctx->pc = 0x4202D8u;
    SET_GPR_U32(ctx, 31, 0x4202E0u);
    ctx->pc = 0x4202DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202D8u;
    // 0x4202dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A10u, 0x4202D8u, 0x4202E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202E0u;
label_4202e0:
    // 0x4202e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4202e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4202e4: 0xc10d64c  jal         func_435930
    ctx->pc = 0x4202E4u;
    SET_GPR_U32(ctx, 31, 0x4202ECu);
    ctx->pc = 0x4202E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202E4u;
    // 0x4202e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435930u, 0x4202E4u, 0x4202ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202ECu;
label_4202ec:
    // 0x4202ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4202ECu;
    {
        const bool branch_taken_0x4202ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4202F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4202ECu;
        // 0x4202f0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4202ec) {
            ctx->pc = 0x420300u;
            goto label_420300;
        }
    }
    ctx->pc = 0x4202F4u;
label_4202f4:
    // 0x4202f4: 0xc10d64c  jal         func_435930
    ctx->pc = 0x4202F4u;
    SET_GPR_U32(ctx, 31, 0x4202FCu);
    ctx->pc = 0x4202F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4202F4u;
    // 0x4202f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435930u, 0x4202F4u, 0x4202FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4202FCu;
label_4202fc:
    // 0x4202fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4202fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_420300:
    // 0x420300: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x420300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x420304: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x420304u;
    {
        const bool branch_taken_0x420304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420304u;
        // 0x420308: 0x2341021  addu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420304) {
            ctx->pc = 0x420228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420228;
        }
    }
    ctx->pc = 0x42030Cu;
    // 0x42030c: 0x26c33938  addiu       $v1, $s6, 0x3938
    ctx->pc = 0x42030cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 14648));
    // 0x420310: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x420310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x420314: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x420314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x420318: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x420318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42031c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42031cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x420320: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x420320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x420324: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x420324u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x420328: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x420328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42032c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x42032cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420330: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x420330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x420334: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x420334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x420338: 0xa062001c  sb          $v0, 0x1C($v1)
    ctx->pc = 0x420338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x42033c: 0x3e00008  jr          $ra
    ctx->pc = 0x42033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42033Cu;
        // 0x420340: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42033Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420344u;
    // 0x420344: 0x0  nop
    ctx->pc = 0x420344u;
    // NOP
}
