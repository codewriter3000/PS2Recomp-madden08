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

// Function: FUN_003305d8
// Address: 0x3305d8 - 0x3307e0
void FUN_003305d8_0x3305d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003305d8_0x3305d8");
#endif

    switch (ctx->pc) {
        case 0x330648u: goto label_330648;
        case 0x330690u: goto label_330690;
        case 0x3306bcu: goto label_3306bc;
        case 0x330710u: goto label_330710;
        case 0x330720u: goto label_330720;
        case 0x330730u: goto label_330730;
        case 0x330780u: goto label_330780;
        default: break;
    }

    ctx->pc = 0x3305d8u;

    // 0x3305d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3305d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3305dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3305dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3305e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3305e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3305e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3305e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3305e8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3305e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3305ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3305ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3305f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3305f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3305f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3305f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3305f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3305f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3305fc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3305fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330600: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x330600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x330604: 0x2415002d  addiu       $s5, $zero, 0x2D
    ctx->pc = 0x330604u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x330608: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x330608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x33060c: 0x24160020  addiu       $s6, $zero, 0x20
    ctx->pc = 0x33060cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x330610: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x330610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x330614: 0x2417000d  addiu       $s7, $zero, 0xD
    ctx->pc = 0x330614u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x330618: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x330618u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x33061c: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x33061cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x330620: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x330620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x330624: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x330624u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x330628: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x330628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x33062c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33062cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x330630: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x330630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x330634: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x330634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x330638: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x330638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33063c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x33063cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x330640: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x330640u;
    {
        const bool branch_taken_0x330640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330640u;
        // 0x330644: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330640) {
            ctx->pc = 0x3306A4u;
            goto label_3306a4;
        }
    }
    ctx->pc = 0x330648u;
label_330648:
    // 0x330648: 0x14760005  bne         $v1, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x330648u;
    {
        const bool branch_taken_0x330648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x330648) {
            ctx->pc = 0x330660u;
            goto label_330660;
        }
    }
    ctx->pc = 0x330650u;
    // 0x330650: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x330650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330654: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x330654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330658: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x330658u;
    {
        const bool branch_taken_0x330658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330658u;
        // 0x33065c: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330658) {
            ctx->pc = 0x330674u;
            goto label_330674;
        }
    }
    ctx->pc = 0x330660u;
label_330660:
    // 0x330660: 0x14750004  bne         $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x330660u;
    {
        const bool branch_taken_0x330660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x330664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330660u;
        // 0x330664: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330660) {
            ctx->pc = 0x330674u;
            goto label_330674;
        }
    }
    ctx->pc = 0x330668u;
    // 0x330668: 0x101400  sll         $v0, $s0, 16
    ctx->pc = 0x330668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x33066c: 0x8fb30000  lw          $s3, 0x0($sp)
    ctx->pc = 0x33066cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330670: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x330670u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_330674:
    // 0x330674: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x330674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x330678: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x330678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x33067c: 0x24844868  addiu       $a0, $a0, 0x4868
    ctx->pc = 0x33067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18536));
    // 0x330680: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x330680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x330684: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x330684u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x330688: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x330688u;
    SET_GPR_U32(ctx, 31, 0x330690u);
    ctx->pc = 0x33068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330688u;
    // 0x33068c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x330688u, 0x330690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330690u;
label_330690:
    // 0x330690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x330690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x330694: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x330694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x330698: 0x101400  sll         $v0, $s0, 16
    ctx->pc = 0x330698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x33069c: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x33069cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x3306a0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x3306a0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_3306a4:
    // 0x3306a4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x3306a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3306a8: 0x0  nop
    ctx->pc = 0x3306a8u;
    // NOP
    // 0x3306ac: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x3306ACu;
    {
        const bool branch_taken_0x3306ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3306B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3306ACu;
        // 0x3306b0: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3306ac) {
            ctx->pc = 0x3306E0u;
            goto label_3306e0;
        }
    }
    ctx->pc = 0x3306B4u;
    // 0x3306b4: 0xc0cb858  jal         func_32E160
    ctx->pc = 0x3306B4u;
    SET_GPR_U32(ctx, 31, 0x3306BCu);
    ctx->pc = 0x3306B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3306B4u;
    // 0x3306b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E160u, 0x3306B4u, 0x3306BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3306BCu;
label_3306bc:
    // 0x3306bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3306bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3306c0: 0x507e0006  beql        $v1, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x3306C0u;
    {
        const bool branch_taken_0x3306c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        if (branch_taken_0x3306c0) {
            ctx->pc = 0x3306C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3306C0u;
            // 0x3306c4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3306DCu;
            goto label_3306dc;
        }
    }
    ctx->pc = 0x3306C8u;
    // 0x3306c8: 0x50770004  beql        $v1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x3306C8u;
    {
        const bool branch_taken_0x3306c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x3306c8) {
            ctx->pc = 0x3306CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3306C8u;
            // 0x3306cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3306DCu;
            goto label_3306dc;
        }
    }
    ctx->pc = 0x3306D0u;
    // 0x3306d0: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3306D0u;
    {
        const bool branch_taken_0x3306d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3306d0) {
            ctx->pc = 0x330648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330648;
        }
    }
    ctx->pc = 0x3306D8u;
    // 0x3306d8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x3306d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3306dc:
    // 0x3306dc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3306dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3306e0:
    // 0x3306e0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3306E0u;
    {
        const bool branch_taken_0x3306e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3306e0) {
            ctx->pc = 0x3306F0u;
            goto label_3306f0;
        }
    }
    ctx->pc = 0x3306E8u;
    // 0x3306e8: 0x8fb30000  lw          $s3, 0x0($sp)
    ctx->pc = 0x3306e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3306ec: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3306ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3306f0:
    // 0x3306f0: 0x1a200014  blez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x3306F0u;
    {
        const bool branch_taken_0x3306f0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x3306F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3306F0u;
        // 0x3306f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3306f0) {
            ctx->pc = 0x330744u;
            goto label_330744;
        }
    }
    ctx->pc = 0x3306F8u;
    // 0x3306f8: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x3306f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x3306fc: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3306fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x330700: 0x26104868  addiu       $s0, $s0, 0x4868
    ctx->pc = 0x330700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18536));
    // 0x330704: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x330704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x330708: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x330708u;
    SET_GPR_U32(ctx, 31, 0x330710u);
    ctx->pc = 0x33070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330708u;
    // 0x33070c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x330708u, 0x330710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330710u;
label_330710:
    // 0x330710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x330710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330714: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x330714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330718: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x330718u;
    SET_GPR_U32(ctx, 31, 0x330720u);
    ctx->pc = 0x33071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330718u;
    // 0x33071c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x330718u, 0x330720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330720u;
label_330720:
    // 0x330720: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x330720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x330724: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x330724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330728: 0xc1ef364  jal         func_7BCD90
    ctx->pc = 0x330728u;
    SET_GPR_U32(ctx, 31, 0x330730u);
    ctx->pc = 0x33072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330728u;
    // 0x33072c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCD90u, 0x330728u, 0x330730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330730u;
label_330730:
    // 0x330730: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x330730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x330734: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x330734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x330738: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x330738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x33073c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33073Cu;
    {
        const bool branch_taken_0x33073c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33073Cu;
        // 0x330740: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33073c) {
            ctx->pc = 0x33074Cu;
            goto label_33074c;
        }
    }
    ctx->pc = 0x330744u;
label_330744:
    // 0x330744: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x330744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x330748: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x330748u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_33074c:
    // 0x33074c: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x33074cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x330750: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x330750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x330754: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x330754u;
    {
        const bool branch_taken_0x330754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x330758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330754u;
        // 0x330758: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330754) {
            ctx->pc = 0x330764u;
            goto label_330764;
        }
    }
    ctx->pc = 0x33075Cu;
    // 0x33075c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33075Cu;
    {
        const bool branch_taken_0x33075c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x330760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33075Cu;
        // 0x330760: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33075c) {
            ctx->pc = 0x330770u;
            goto label_330770;
        }
    }
    ctx->pc = 0x330764u;
label_330764:
    // 0x330764: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x330764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x330768: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x330768u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x33076c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x33076cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_330770:
    // 0x330770: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x330770u;
    {
        const bool branch_taken_0x330770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x330774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330770u;
        // 0x330774: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330770) {
            ctx->pc = 0x3307A0u;
            goto label_3307a0;
        }
    }
    ctx->pc = 0x330778u;
    // 0x330778: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x330778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x33077c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33077cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_330780:
    // 0x330780: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x330780u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x330784: 0x0  nop
    ctx->pc = 0x330784u;
    // NOP
    // 0x330788: 0x0  nop
    ctx->pc = 0x330788u;
    // NOP
    // 0x33078c: 0x0  nop
    ctx->pc = 0x33078cu;
    // NOP
    // 0x330790: 0x0  nop
    ctx->pc = 0x330790u;
    // NOP
    // 0x330794: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x330794u;
    {
        const bool branch_taken_0x330794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x330794) {
            ctx->pc = 0x330798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330794u;
            // 0x330798: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x330780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330780;
        }
    }
    ctx->pc = 0x33079Cu;
    // 0x33079c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x33079cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3307a0:
    // 0x3307a0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3307a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3307a4: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x3307a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x3307a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3307a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3307ac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3307acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3307b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3307b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3307b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3307b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3307b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3307b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3307bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3307bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3307c0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3307c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3307c4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3307c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3307c8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3307c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3307cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3307ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3307d0: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x3307d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x3307d4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x3307d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3307d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3307D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3307DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3307D8u;
        // 0x3307dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3307D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3307E0u;
}
