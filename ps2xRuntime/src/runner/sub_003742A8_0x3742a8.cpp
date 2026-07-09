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

// Function: sub_003742A8
// Address: 0x3742a8 - 0x3743d8
void sub_003742A8_0x3742a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003742A8_0x3742a8");
#endif

    switch (ctx->pc) {
        case 0x3742f4u: goto label_3742f4;
        case 0x374308u: goto label_374308;
        case 0x374398u: goto label_374398;
        case 0x3743a8u: goto label_3743a8;
        default: break;
    }

    ctx->pc = 0x3742a8u;

    // 0x3742a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3742a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3742ac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3742acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3742b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3742b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3742b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3742b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3742b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3742bc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3742bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3742c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3742c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3742c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3742c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3742cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3742ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3742d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3742d4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3742d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3742d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3742dc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3742DCu;
    {
        const bool branch_taken_0x3742dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3742E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3742DCu;
        // 0x3742e0: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3742dc) {
            ctx->pc = 0x3742F4u;
            goto label_3742f4;
        }
    }
    ctx->pc = 0x3742E4u;
    // 0x3742e4: 0x2602003c  addiu       $v0, $s0, 0x3C
    ctx->pc = 0x3742e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x3742e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3742e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742ec: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x3742ECu;
    SET_GPR_U32(ctx, 31, 0x3742F4u);
    ctx->pc = 0x3742F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3742ECu;
    // 0x3742f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x3742ECu, 0x3742F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3742F4u;
label_3742f4:
    // 0x3742f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3742f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3742f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3742fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3742fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374300: 0xc0dcf18  jal         func_373C60
    ctx->pc = 0x374300u;
    SET_GPR_U32(ctx, 31, 0x374308u);
    ctx->pc = 0x374304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374300u;
    // 0x374304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C60u, 0x374300u, 0x374308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374308u;
label_374308:
    // 0x374308: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37430c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37430cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x374310: 0x2469c5e8  addiu       $t1, $v1, -0x3A18
    ctx->pc = 0x374310u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952424));
    // 0x374314: 0x1660001e  bnez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x374314u;
    {
        const bool branch_taken_0x374314 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x374318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374314u;
        // 0x374318: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374314) {
            ctx->pc = 0x374390u;
            goto label_374390;
        }
    }
    ctx->pc = 0x37431Cu;
    // 0x37431c: 0xdc68c5e8  ld          $t0, -0x3A18($v1)
    ctx->pc = 0x37431cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 4294952424)));
    // 0x374320: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x374320u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x374324: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x374324u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x374328: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x374328u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x37432c: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x37432cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374330: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x374330u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x374334: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x374334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x374338: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x374338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x37433c: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x37433cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x374340: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x374340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x374344: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x374344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x374348: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x374348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x37434c: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x37434cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x374350: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x374350u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x374354: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x374354u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374358: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x374358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37435c: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x37435cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x374360: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x374360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x374364: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x374364u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x374368: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x374368u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x37436c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x37436cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374370: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x374370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x374374: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x374374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x374378: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x374378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x37437c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x37437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x374380: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x374380u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x374384: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x374384u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x374388: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x374388u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x37438c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x37438cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_374390:
    // 0x374390: 0xc117194  jal         func_45C650
    ctx->pc = 0x374390u;
    SET_GPR_U32(ctx, 31, 0x374398u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x374390u, 0x374398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374398u;
label_374398:
    // 0x374398: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x374398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x37439c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37439cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3743a0: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3743A0u;
    SET_GPR_U32(ctx, 31, 0x3743A8u);
    ctx->pc = 0x3743A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3743A0u;
    // 0x3743a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3743A0u, 0x3743A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3743A8u;
label_3743a8:
    // 0x3743a8: 0xae150038  sw          $s5, 0x38($s0)
    ctx->pc = 0x3743a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 21));
    // 0x3743ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3743acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3743b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3743b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3743b4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3743b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3743b8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3743b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3743bc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3743bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3743c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3743c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3743c4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3743c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3743c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3743c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3743cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3743CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3743D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3743CCu;
        // 0x3743d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3743CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3743D4u;
    // 0x3743d4: 0x0  nop
    ctx->pc = 0x3743d4u;
    // NOP
}
