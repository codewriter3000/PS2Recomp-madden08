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

// Function: FUN_004814a0
// Address: 0x4814a0 - 0x481610
void FUN_004814a0_0x4814a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004814a0_0x4814a0");
#endif

    switch (ctx->pc) {
        case 0x4814ccu: goto label_4814cc;
        case 0x48159cu: goto label_48159c;
        case 0x4815b4u: goto label_4815b4;
        case 0x4815d8u: goto label_4815d8;
        default: break;
    }

    ctx->pc = 0x4814a0u;

    // 0x4814a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4814a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4814a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4814a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4814a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4814a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4814ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4814acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4814b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4814b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4814b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4814b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4814b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4814b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4814bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4814bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4814c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4814c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4814c4: 0xc1204a2  jal         func_481288
    ctx->pc = 0x4814C4u;
    SET_GPR_U32(ctx, 31, 0x4814CCu);
    ctx->pc = 0x4814C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4814C4u;
    // 0x4814c8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x4814C4u, 0x4814CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4814CCu;
label_4814cc:
    // 0x4814cc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x4814CCu;
    {
        const bool branch_taken_0x4814cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4814D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4814CCu;
        // 0x4814d0: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4814cc) {
            ctx->pc = 0x4815F0u;
            goto label_4815f0;
        }
    }
    ctx->pc = 0x4814D4u;
    // 0x4814d4: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x4814d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4814d8: 0x24040f8c  addiu       $a0, $zero, 0xF8C
    ctx->pc = 0x4814d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x4814dc: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x4814dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4814e0: 0x84c37d76  lh          $v1, 0x7D76($a2)
    ctx->pc = 0x4814e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32118)));
    // 0x4814e4: 0x80c77d7c  lb          $a3, 0x7D7C($a2)
    ctx->pc = 0x4814e4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 32124)));
    // 0x4814e8: 0x642818  mult        $a1, $v1, $a0
    ctx->pc = 0x4814e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4814ec: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4814ECu;
    {
        const bool branch_taken_0x4814ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4814F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4814ECu;
        // 0x4814f0: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4814ec) {
            ctx->pc = 0x481508u;
            goto label_481508;
        }
    }
    ctx->pc = 0x4814F4u;
    // 0x4814f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4814f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4814f8: 0x10e20035  beq         $a3, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4814F8u;
    {
        const bool branch_taken_0x4814f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x4814f8) {
            ctx->pc = 0x4815D0u;
            goto label_4815d0;
        }
    }
    ctx->pc = 0x481500u;
    // 0x481500: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x481500u;
    {
        const bool branch_taken_0x481500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481500u;
        // 0x481504: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481500) {
            ctx->pc = 0x4815F4u;
            goto label_4815f4;
        }
    }
    ctx->pc = 0x481508u;
label_481508:
    // 0x481508: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x481508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x48150c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x48150Cu;
    {
        const bool branch_taken_0x48150c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48150c) {
            ctx->pc = 0x481510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48150Cu;
            // 0x481510: 0xa2000f68  sb          $zero, 0xF68($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 3944), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48154Cu;
            goto label_48154c;
        }
    }
    ctx->pc = 0x481514u;
    // 0x481514: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x481514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x481518: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x481518u;
    {
        const bool branch_taken_0x481518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x481518) {
            ctx->pc = 0x48151Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481518u;
            // 0x48151c: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481550u;
            goto label_481550;
        }
    }
    ctx->pc = 0x481520u;
    // 0x481520: 0x92020f68  lbu         $v0, 0xF68($s0)
    ctx->pc = 0x481520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3944)));
    // 0x481524: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x481524u;
    {
        const bool branch_taken_0x481524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x481524) {
            ctx->pc = 0x481528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481524u;
            // 0x481528: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481550u;
            goto label_481550;
        }
    }
    ctx->pc = 0x48152Cu;
    // 0x48152c: 0xc4c17d40  lwc1        $f1, 0x7D40($a2)
    ctx->pc = 0x48152cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x481530: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x481530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x481534: 0x0  nop
    ctx->pc = 0x481534u;
    // NOP
    // 0x481538: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x481538u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48153c: 0x0  nop
    ctx->pc = 0x48153cu;
    // NOP
    // 0x481540: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x481540u;
    {
        const bool branch_taken_0x481540 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x481544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481540u;
        // 0x481544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481540) {
            ctx->pc = 0x48154Cu;
            goto label_48154c;
        }
    }
    ctx->pc = 0x481548u;
    // 0x481548: 0xa2020f68  sb          $v0, 0xF68($s0)
    ctx->pc = 0x481548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3944), (uint8_t)GPR_U32(ctx, 2));
label_48154c:
    // 0x48154c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x48154cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_481550:
    // 0x481550: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x481550u;
    {
        const bool branch_taken_0x481550 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x481554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481550u;
        // 0x481554: 0xae060f58  sw          $a2, 0xF58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3928), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481550) {
            ctx->pc = 0x481574u;
            goto label_481574;
        }
    }
    ctx->pc = 0x481558u;
    // 0x481558: 0x92020f68  lbu         $v0, 0xF68($s0)
    ctx->pc = 0x481558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3944)));
    // 0x48155c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48155Cu;
    {
        const bool branch_taken_0x48155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48155Cu;
        // 0x481560: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48155c) {
            ctx->pc = 0x481574u;
            goto label_481574;
        }
    }
    ctx->pc = 0x481564u;
    // 0x481564: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x481564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481568: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x481568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48156c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x48156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x481570: 0xe4407d40  swc1        $f0, 0x7D40($v0)
    ctx->pc = 0x481570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32064), bits); }
label_481574:
    // 0x481574: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x481574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481578: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x481578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x48157c: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x48157cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x481580: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x481580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x481584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x481588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x481588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48158c: 0xc4407d40  lwc1        $f0, 0x7D40($v0)
    ctx->pc = 0x48158cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481590: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x481590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481594: 0xc11f492  jal         func_47D248
    ctx->pc = 0x481594u;
    SET_GPR_U32(ctx, 31, 0x48159Cu);
    ctx->pc = 0x481598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481594u;
    // 0x481598: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D248u, 0x481594u, 0x48159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48159Cu;
label_48159c:
    // 0x48159c: 0x92030f84  lbu         $v1, 0xF84($s0)
    ctx->pc = 0x48159cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3972)));
    // 0x4815a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4815a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4815a4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4815A4u;
    {
        const bool branch_taken_0x4815a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4815a4) {
            ctx->pc = 0x4815A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4815A4u;
            // 0x4815a8: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4815B8u;
            goto label_4815b8;
        }
    }
    ctx->pc = 0x4815ACu;
    // 0x4815ac: 0xc11fb12  jal         func_47EC48
    ctx->pc = 0x4815ACu;
    SET_GPR_U32(ctx, 31, 0x4815B4u);
    ctx->pc = 0x4815B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4815ACu;
    // 0x4815b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47EC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47EC48u, 0x4815ACu, 0x4815B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4815B4u;
label_4815b4:
    // 0x4815b4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4815b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4815b8:
    // 0x4815b8: 0xe6000f5c  swc1        $f0, 0xF5C($s0)
    ctx->pc = 0x4815b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3932), bits); }
    // 0x4815bc: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x4815bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4815c0: 0xe6010f60  swc1        $f1, 0xF60($s0)
    ctx->pc = 0x4815c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3936), bits); }
    // 0x4815c4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x4815c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4815c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4815C8u;
    {
        const bool branch_taken_0x4815c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4815CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4815C8u;
        // 0x4815cc: 0xe6000f64  swc1        $f0, 0xF64($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4815c8) {
            ctx->pc = 0x4815F0u;
            goto label_4815f0;
        }
    }
    ctx->pc = 0x4815D0u;
label_4815d0:
    // 0x4815d0: 0xc11f568  jal         func_47D5A0
    ctx->pc = 0x4815D0u;
    SET_GPR_U32(ctx, 31, 0x4815D8u);
    ctx->pc = 0x4815D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4815D0u;
    // 0x4815d4: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D5A0u, 0x4815D0u, 0x4815D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4815D8u;
label_4815d8:
    // 0x4815d8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4815d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4815dc: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x4815dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4815e0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x4815e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4815e4: 0xe4407d40  swc1        $f0, 0x7D40($v0)
    ctx->pc = 0x4815e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32064), bits); }
    // 0x4815e8: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x4815e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x4815ec: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x4815ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_4815f0:
    // 0x4815f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4815f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4815f4:
    // 0x4815f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4815f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4815f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4815f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4815fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4815fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481600: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x481600u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481608: 0x3e00008  jr          $ra
    ctx->pc = 0x481608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481608u;
        // 0x48160c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481610u;
}
