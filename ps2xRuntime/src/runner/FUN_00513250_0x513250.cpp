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

// Function: FUN_00513250
// Address: 0x513250 - 0x513398
void FUN_00513250_0x513250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513250_0x513250");
#endif

    switch (ctx->pc) {
        case 0x5132b4u: goto label_5132b4;
        case 0x5132fcu: goto label_5132fc;
        case 0x51337cu: goto label_51337c;
        default: break;
    }

    ctx->pc = 0x513250u;

    // 0x513250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x513250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x513254: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x513254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x513258: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x513258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51325c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51325cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x513260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x513264: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x513264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51326c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x513270: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x513270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x513274: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x513274u;
    {
        const bool branch_taken_0x513274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513274u;
        // 0x513278: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513274) {
            ctx->pc = 0x5132A0u;
            goto label_5132a0;
        }
    }
    ctx->pc = 0x51327Cu;
    // 0x51327c: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x51327cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513284: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x513284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x513288: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x513288u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x51328c: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x51328cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x513290: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513294: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x513298: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x513298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51329c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51329cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_5132a0:
    // 0x5132a0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x5132a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x5132a4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5132a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5132a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5132a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5132ac: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5132ACu;
    SET_GPR_U32(ctx, 31, 0x5132B4u);
    ctx->pc = 0x5132B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5132ACu;
    // 0x5132b0: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5132ACu, 0x5132B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5132B4u;
label_5132b4:
    // 0x5132b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5132b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5132b8: 0x240300da  addiu       $v1, $zero, 0xDA
    ctx->pc = 0x5132b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x5132bc: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5132BCu;
    {
        const bool branch_taken_0x5132bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5132bc) {
            ctx->pc = 0x5132C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5132BCu;
            // 0x5132c0: 0x8e020150  lw          $v0, 0x150($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5132D0u;
            goto label_5132d0;
        }
    }
    ctx->pc = 0x5132C4u;
    // 0x5132c4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x5132c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5132c8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x5132c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x5132cc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x5132ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_5132d0:
    // 0x5132d0: 0x1c400024  bgtz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5132D0u;
    {
        const bool branch_taken_0x5132d0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5132D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132D0u;
        // 0x5132d4: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132d0) {
            ctx->pc = 0x513364u;
            goto label_513364;
        }
    }
    ctx->pc = 0x5132D8u;
    // 0x5132d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5132D8u;
    {
        const bool branch_taken_0x5132d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5132DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132D8u;
        // 0x5132dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132d8) {
            ctx->pc = 0x5132F0u;
            goto label_5132f0;
        }
    }
    ctx->pc = 0x5132E0u;
    // 0x5132e0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5132E0u;
    {
        const bool branch_taken_0x5132e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5132E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132E0u;
        // 0x5132e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132e0) {
            ctx->pc = 0x513328u;
            goto label_513328;
        }
    }
    ctx->pc = 0x5132E8u;
    // 0x5132e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5132E8u;
    {
        const bool branch_taken_0x5132e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5132ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132E8u;
        // 0x5132ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132e8) {
            ctx->pc = 0x513384u;
            goto label_513384;
        }
    }
    ctx->pc = 0x5132F0u;
label_5132f0:
    // 0x5132f0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x5132f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5132f4: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x5132F4u;
    SET_GPR_U32(ctx, 31, 0x5132FCu);
    ctx->pc = 0x5132F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5132F4u;
    // 0x5132f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x5132F4u, 0x5132FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5132FCu;
label_5132fc:
    // 0x5132fc: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x5132fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513300: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x513300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x513304: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513304u;
    {
        const bool branch_taken_0x513304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513304) {
            ctx->pc = 0x513308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513304u;
            // 0x513308: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513314u;
            goto label_513314;
        }
    }
    ctx->pc = 0x51330Cu;
    // 0x51330c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513310: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x513310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
label_513314:
    // 0x513314: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x513314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x513318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51331c: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x51331cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x513320: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x513320u;
    {
        const bool branch_taken_0x513320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513320u;
        // 0x513324: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513320) {
            ctx->pc = 0x51337Cu;
            goto label_51337c;
        }
    }
    ctx->pc = 0x513328u;
label_513328:
    // 0x513328: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x513328u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51332c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51332cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513330: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x513330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x513334: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x513334u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x513338: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x513338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51333c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x51333cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x513340: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x513340u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x513344: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x513344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x513348: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x513348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51334c: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x51334cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x513350: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513354: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x513354u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x513358: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x51335c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51335Cu;
    {
        const bool branch_taken_0x51335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51335Cu;
        // 0x513360: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51335c) {
            ctx->pc = 0x51337Cu;
            goto label_51337c;
        }
    }
    ctx->pc = 0x513364u;
label_513364:
    // 0x513364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513368: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513368u;
    {
        const bool branch_taken_0x513368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513368u;
        // 0x51336c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513368) {
            ctx->pc = 0x513380u;
            goto label_513380;
        }
    }
    ctx->pc = 0x513370u;
    // 0x513370: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x513370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x513374: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x513374u;
    SET_GPR_U32(ctx, 31, 0x51337Cu);
    ctx->pc = 0x513378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513374u;
    // 0x513378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x513374u, 0x51337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51337Cu;
label_51337c:
    // 0x51337c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x51337cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_513380:
    // 0x513380: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x513380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_513384:
    // 0x513384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x513384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513388: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x513388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51338c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51338cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513390: 0x3e00008  jr          $ra
    ctx->pc = 0x513390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513390u;
        // 0x513394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513398u;
}
