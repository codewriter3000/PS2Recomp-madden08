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

// Function: FUN_007661e8
// Address: 0x7661e8 - 0x7663a8
void FUN_007661e8_0x7661e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007661e8_0x7661e8");
#endif

    switch (ctx->pc) {
        case 0x766238u: goto label_766238;
        case 0x7662fcu: goto label_7662fc;
        case 0x76634cu: goto label_76634c;
        case 0x766374u: goto label_766374;
        default: break;
    }

    ctx->pc = 0x7661e8u;

    // 0x7661e8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7661e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x7661ec: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x7661ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x7661f0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x7661f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x7661f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7661f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7661f8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x7661f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x7661fc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7661fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766200: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x766200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x766204: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x766204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766208: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x766208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x76620c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x76620cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766210: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x766210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x766214: 0x6ae03  sra         $s5, $a2, 24
    ctx->pc = 0x766214u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 6), 24));
    // 0x766218: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x766218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x76621c: 0x245789f0  addiu       $s7, $v0, -0x7610
    ctx->pc = 0x76621cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937072));
    // 0x766220: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x766220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x766224: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x766224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766228: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x766228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x76622c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x76622cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x766230: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x766230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x766234: 0x0  nop
    ctx->pc = 0x766234u;
    // NOP
label_766238:
    // 0x766238: 0x12350003  beq         $s1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x766238u;
    {
        const bool branch_taken_0x766238 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x76623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766238u;
        // 0x76623c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766238) {
            ctx->pc = 0x766248u;
            goto label_766248;
        }
    }
    ctx->pc = 0x766240u;
    // 0x766240: 0x56a20045  bnel        $s5, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x766240u;
    {
        const bool branch_taken_0x766240 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x766240) {
            ctx->pc = 0x766244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x766240u;
            // 0x766244: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x766358u;
            goto label_766358;
        }
    }
    ctx->pc = 0x766248u;
label_766248:
    // 0x766248: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x766248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x76624c: 0x26021cf0  addiu       $v0, $s0, 0x1CF0
    ctx->pc = 0x76624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7408));
    // 0x766250: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x766250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x766254: 0x513821  addu        $a3, $v0, $s1
    ctx->pc = 0x766254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x766258: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x766258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76625c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x76625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766260: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x766260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x766264: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x766264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766268: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x766268u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76626c: 0x2456b8f8  addiu       $s6, $v0, -0x4708
    ctx->pc = 0x76626cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949112));
    // 0x766270: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x766270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x766274: 0xc48319c0  lwc1        $f3, 0x19C0($a0)
    ctx->pc = 0x766274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 6592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x766278: 0xc4a019c8  lwc1        $f0, 0x19C8($a1)
    ctx->pc = 0x766278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76627c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x76627cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x766280: 0xc46119c4  lwc1        $f1, 0x19C4($v1)
    ctx->pc = 0x766280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x766284: 0xc4c219cc  lwc1        $f2, 0x19CC($a2)
    ctx->pc = 0x766284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 6604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x766288: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x766288u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x76628c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x76628cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x766290: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x766290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x766294: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x766294u;
    {
        const bool branch_taken_0x766294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x766298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766294u;
        // 0x766298: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x766294) {
            ctx->pc = 0x7662B0u;
            goto label_7662b0;
        }
    }
    ctx->pc = 0x76629Cu;
    // 0x76629c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x76629cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7662a0: 0x2783d200  addiu       $v1, $gp, -0x2E00
    ctx->pc = 0x7662a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955520));
    // 0x7662a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7662a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7662a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7662A8u;
    {
        const bool branch_taken_0x7662a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7662A8u;
        // 0x7662ac: 0x90520000  lbu         $s2, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7662a8) {
            ctx->pc = 0x7662B4u;
            goto label_7662b4;
        }
    }
    ctx->pc = 0x7662B0u;
label_7662b0:
    // 0x7662b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7662b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7662b4:
    // 0x7662b4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x7662b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7662b8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x7662b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7662bc: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x7662bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7662c0: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x7662c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7662c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7662c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7662c8: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x7662c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x7662cc: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x7662ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7662d0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x7662d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7662d4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7662d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7662d8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7662d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7662dc: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x7662dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7662e0: 0x1a200008  blez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7662E0u;
    {
        const bool branch_taken_0x7662e0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7662E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7662E0u;
        // 0x7662e4: 0xe7a30030  swc1        $f3, 0x30($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7662e0) {
            ctx->pc = 0x766304u;
            goto label_766304;
        }
    }
    ctx->pc = 0x7662E8u;
    // 0x7662e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7662e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7662ec: 0x15220006  bne         $t1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7662ECu;
    {
        const bool branch_taken_0x7662ec = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x7662F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7662ECu;
        // 0x7662f0: 0x2911021  addu        $v0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7662ec) {
            ctx->pc = 0x766308u;
            goto label_766308;
        }
    }
    ctx->pc = 0x7662F4u;
    // 0x7662f4: 0xc1d9578  jal         func_7655E0
    ctx->pc = 0x7662F4u;
    SET_GPR_U32(ctx, 31, 0x7662FCu);
    ctx->pc = 0x7662F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7662F4u;
    // 0x7662f8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7655E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7655E0u, 0x7662F4u, 0x7662FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7662FCu;
label_7662fc:
    // 0x7662fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7662fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766300: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x766300u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_766304:
    // 0x766304: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x766304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_766308:
    // 0x766308: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x766308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x76630c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x76630cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766310: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x766310u;
    {
        const bool branch_taken_0x766310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x766314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766310u;
        // 0x766314: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766310) {
            ctx->pc = 0x766324u;
            goto label_766324;
        }
    }
    ctx->pc = 0x766318u;
    // 0x766318: 0x92021d63  lbu         $v0, 0x1D63($s0)
    ctx->pc = 0x766318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7523)));
    // 0x76631c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x76631Cu;
    {
        const bool branch_taken_0x76631c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76631c) {
            ctx->pc = 0x766320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76631Cu;
            // 0x766320: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x766358u;
            goto label_766358;
        }
    }
    ctx->pc = 0x766324u;
label_766324:
    // 0x766324: 0x123140  sll         $a2, $s2, 5
    ctx->pc = 0x766324u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x766328: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x766328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76632c: 0xd73021  addu        $a2, $a2, $s7
    ctx->pc = 0x76632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x766330: 0xa3b30063  sb          $s3, 0x63($sp)
    ctx->pc = 0x766330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 99), (uint8_t)GPR_U32(ctx, 19));
    // 0x766334: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x766334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766338: 0xa3b30062  sb          $s3, 0x62($sp)
    ctx->pc = 0x766338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 19));
    // 0x76633c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x76633cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x766340: 0xa3b30061  sb          $s3, 0x61($sp)
    ctx->pc = 0x766340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 19));
    // 0x766344: 0xc1d9722  jal         func_765C88
    ctx->pc = 0x766344u;
    SET_GPR_U32(ctx, 31, 0x76634Cu);
    ctx->pc = 0x766348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766344u;
    // 0x766348: 0xa3b30060  sb          $s3, 0x60($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765C88u, 0x766344u, 0x76634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76634Cu;
label_76634c:
    // 0x76634c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x76634cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766350: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x766350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766354: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x766354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_766358:
    // 0x766358: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x766358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x76635c: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x76635Cu;
    {
        const bool branch_taken_0x76635c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x766360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76635Cu;
        // 0x766360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76635c) {
            ctx->pc = 0x766238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766238;
        }
    }
    ctx->pc = 0x766364u;
    // 0x766364: 0x15220005  bne         $t1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x766364u;
    {
        const bool branch_taken_0x766364 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x766368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766364u;
        // 0x766368: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766364) {
            ctx->pc = 0x76637Cu;
            goto label_76637c;
        }
    }
    ctx->pc = 0x76636Cu;
    // 0x76636c: 0xc1d9578  jal         func_7655E0
    ctx->pc = 0x76636Cu;
    SET_GPR_U32(ctx, 31, 0x766374u);
    ctx->pc = 0x766370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76636Cu;
    // 0x766370: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7655E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7655E0u, 0x76636Cu, 0x766374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766374u;
label_766374:
    // 0x766374: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x766374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766378: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x766378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_76637c:
    // 0x76637c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x76637cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766380: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x766380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x766384: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x766384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x766388: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x766388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x76638c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x76638cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x766390: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x766390u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x766394: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x766394u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x766398: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x766398u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76639c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x76639cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7663a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7663A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7663A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7663A0u;
        // 0x7663a4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7663A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7663A8u;
}
