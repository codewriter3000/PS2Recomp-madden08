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

// Function: sub_0035B410
// Address: 0x35b410 - 0x35b680
void sub_0035B410_0x35b410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035B410_0x35b410");
#endif

    switch (ctx->pc) {
        case 0x35b460u: goto label_35b460;
        case 0x35b47cu: goto label_35b47c;
        case 0x35b488u: goto label_35b488;
        case 0x35b600u: goto label_35b600;
        case 0x35b60cu: goto label_35b60c;
        case 0x35b624u: goto label_35b624;
        case 0x35b638u: goto label_35b638;
        default: break;
    }

    ctx->pc = 0x35b410u;

    // 0x35b410: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35b410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x35b414: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x35b418: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35b418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x35b41c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b420: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35b420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x35b424: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35b424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b428: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x35b42c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x35b42cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b430: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35b430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x35b434: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x35b434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b438: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x35b438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x35b43c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x35b43cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b440: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x35b440u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b444: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x35B444u;
    {
        const bool branch_taken_0x35b444 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B444u;
        // 0x35b448: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b444) {
            ctx->pc = 0x35B460u;
            goto label_35b460;
        }
    }
    ctx->pc = 0x35B44Cu;
    // 0x35b44c: 0x26020048  addiu       $v0, $s0, 0x48
    ctx->pc = 0x35b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x35b450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35b450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b454: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x35b454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x35b458: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x35B458u;
    SET_GPR_U32(ctx, 31, 0x35B460u);
    ctx->pc = 0x35B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B458u;
    // 0x35b45c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x35B458u, 0x35B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B460u;
label_35b460:
    // 0x35b460: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x35b460u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b464: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35b464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b468: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35b468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b46c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x35b46cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b470: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b474: 0xc0dd0aa  jal         func_3742A8
    ctx->pc = 0x35B474u;
    SET_GPR_U32(ctx, 31, 0x35B47Cu);
    ctx->pc = 0x35B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B474u;
    // 0x35b478: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3742A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3742A8u, 0x35B474u, 0x35B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B47Cu;
label_35b47c:
    // 0x35b47c: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b480: 0xc0dd134  jal         func_3744D0
    ctx->pc = 0x35B480u;
    SET_GPR_U32(ctx, 31, 0x35B488u);
    ctx->pc = 0x35B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B480u;
    // 0x35b484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3744D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3744D0u, 0x35B480u, 0x35B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B488u;
label_35b488:
    // 0x35b488: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b48c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b490: 0x24699bd0  addiu       $t1, $v1, -0x6430
    ctx->pc = 0x35b490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941648));
    // 0x35b494: 0x16a0001e  bnez        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B494u;
    {
        const bool branch_taken_0x35b494 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B494u;
        // 0x35b498: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b494) {
            ctx->pc = 0x35B510u;
            goto label_35b510;
        }
    }
    ctx->pc = 0x35B49Cu;
    // 0x35b49c: 0xdc689bd0  ld          $t0, -0x6430($v1)
    ctx->pc = 0x35b49cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 4294941648)));
    // 0x35b4a0: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b4a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b4a4: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b4a4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b4a8: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b4a8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b4ac: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b4acu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b4b0: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b4b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b4b4: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b4b8: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b4bc: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b4c0: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b4c4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b4c8: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b4cc: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b4d0: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b4d4: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b4d4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b4d8: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b4dc: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b4dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b4e0: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x35b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
    // 0x35b4e4: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b4e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b4e8: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b4e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b4ec: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b4f0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b4f4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b4f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b4fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b500: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b504: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b504u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b508: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b508u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b50c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b50cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b510:
    // 0x35b510: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35b514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b518: 0x24639ba0  addiu       $v1, $v1, -0x6460
    ctx->pc = 0x35b518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941600));
    // 0x35b51c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35b51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35b520: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x35b520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x35b524: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35b524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x35b528: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35b528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35b52c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35b52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35b530: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35b530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35b534: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x35b534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b538: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b53c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B53Cu;
        // 0x35b540: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B544u;
    // 0x35b544: 0x0  nop
    ctx->pc = 0x35b544u;
    // NOP
    // 0x35b548: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35b548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35b54c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b550: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35b550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35b554: 0x24429ba0  addiu       $v0, $v0, -0x6460
    ctx->pc = 0x35b554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x35b558: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35b558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35b55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b560: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x35b560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35b564: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35b564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x35b568: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x35b568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x35b56c: 0x24899bd0  addiu       $t1, $a0, -0x6430
    ctx->pc = 0x35b56cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941648));
    // 0x35b570: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x35b570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b574: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b578: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B578u;
    {
        const bool branch_taken_0x35b578 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B578u;
        // 0x35b57c: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b578) {
            ctx->pc = 0x35B5F4u;
            goto label_35b5f4;
        }
    }
    ctx->pc = 0x35B580u;
    // 0x35b580: 0xdc889bd0  ld          $t0, -0x6430($a0)
    ctx->pc = 0x35b580u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294941648)));
    // 0x35b584: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b584u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b588: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b588u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b58c: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b58cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b590: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b590u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b594: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b594u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b598: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b59c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b5a0: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b5a4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b5a8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b5ac: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b5b0: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b5b4: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b5b8: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b5b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b5bc: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b5c0: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b5c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b5c4: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x35b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
    // 0x35b5c8: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b5c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b5cc: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b5ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b5d0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b5d4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b5d8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b5dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b5e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b5e4: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b5e8: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b5ec: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b5f0: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b5f4:
    // 0x35b5f4: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b5f8: 0xc0dd164  jal         func_374590
    ctx->pc = 0x35B5F8u;
    SET_GPR_U32(ctx, 31, 0x35B600u);
    ctx->pc = 0x35B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B5F8u;
    // 0x35b5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374590u, 0x35B5F8u, 0x35B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B600u;
label_35b600:
    // 0x35b600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b604: 0xc0dd0f6  jal         func_3743D8
    ctx->pc = 0x35B604u;
    SET_GPR_U32(ctx, 31, 0x35B60Cu);
    ctx->pc = 0x35B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B604u;
    // 0x35b608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3743D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3743D8u, 0x35B604u, 0x35B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B60Cu;
label_35b60c:
    // 0x35b60c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x35b60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x35b610: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35B610u;
    {
        const bool branch_taken_0x35b610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B610u;
        // 0x35b614: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b610) {
            ctx->pc = 0x35B628u;
            goto label_35b628;
        }
    }
    ctx->pc = 0x35B618u;
    // 0x35b618: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x35b618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b61c: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x35B61Cu;
    SET_GPR_U32(ctx, 31, 0x35B624u);
    ctx->pc = 0x35B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B61Cu;
    // 0x35b620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x35B61Cu, 0x35B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B624u;
label_35b624:
    // 0x35b624: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35b624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35b628:
    // 0x35b628: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B628u;
    {
        const bool branch_taken_0x35b628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35b628) {
            ctx->pc = 0x35B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35B628u;
            // 0x35b62c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35B63Cu;
            goto label_35b63c;
        }
    }
    ctx->pc = 0x35B630u;
    // 0x35b630: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B630u;
    SET_GPR_U32(ctx, 31, 0x35B638u);
    ctx->pc = 0x35B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B630u;
    // 0x35b634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B630u, 0x35B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B638u;
label_35b638:
    // 0x35b638: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35b63c:
    // 0x35b63c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b640: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b644: 0x3e00008  jr          $ra
    ctx->pc = 0x35B644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B644u;
        // 0x35b648: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B64Cu;
    // 0x35b64c: 0x0  nop
    ctx->pc = 0x35b64cu;
    // NOP
    // 0x35b650: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x35b650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x35b654: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x35b654u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x35b658: 0x3e00008  jr          $ra
    ctx->pc = 0x35B658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B658u;
        // 0x35b65c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B660u;
    // 0x35b660: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x35b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x35b664: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x35b664u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x35b668: 0x3e00008  jr          $ra
    ctx->pc = 0x35B668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B668u;
        // 0x35b66c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B670u;
    // 0x35b670: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x35b670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x35b674: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x35b674u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x35b678: 0x3e00008  jr          $ra
    ctx->pc = 0x35B678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B678u;
        // 0x35b67c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B680u;
}
