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

// Function: sub_007C53D0
// Address: 0x7c53d0 - 0x7c5528
void sub_007C53D0_0x7c53d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C53D0_0x7c53d0");
#endif

    switch (ctx->pc) {
        case 0x7c54c4u: goto label_7c54c4;
        case 0x7c54fcu: goto label_7c54fc;
        default: break;
    }

    ctx->pc = 0x7c53d0u;

    // 0x7c53d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c53d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7c53d4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7c53d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c53d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7c53dc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7c53dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c53e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c53e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7c53e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c53e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c53e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c53e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c53ec: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7c53ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7c53f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c53f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c53f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7c53f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c53f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c53f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7c53fc: 0xa2a00b  movn        $s4, $a1, $v0
    ctx->pc = 0x7c53fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
    // 0x7c5400: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7c5400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7c5404: 0x2682000f  addiu       $v0, $s4, 0xF
    ctx->pc = 0x7c5404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 15));
    // 0x7c5408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c5408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c540c: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x7c540cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7c5410: 0x45a024  and         $s4, $v0, $a1
    ctx->pc = 0x7c5410u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7c5414: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7c5414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7c5418: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x7c5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7c541c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c541cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c5420: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7c5420u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7c5424: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x7c5424u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c5428: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x7c5428u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x7c542c: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x7C542Cu;
    {
        const bool branch_taken_0x7c542c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C542Cu;
        // 0x7c5430: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c542c) {
            ctx->pc = 0x7C5500u;
            goto label_7c5500;
        }
    }
    ctx->pc = 0x7C5434u;
    // 0x7c5434: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7c5434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7c5438: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x7c5438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x7c543c: 0x24710010  addiu       $s1, $v1, 0x10
    ctx->pc = 0x7c543cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7c5440: 0x844400e4  lh          $a0, 0xE4($v0)
    ctx->pc = 0x7c5440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x7c5444: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x7c5444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7c5448: 0x2465000c  addiu       $a1, $v1, 0xC
    ctx->pc = 0x7c5448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x7c544c: 0x30a3000f  andi        $v1, $a1, 0xF
    ctx->pc = 0x7c544cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x7c5450: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C5450u;
    {
        const bool branch_taken_0x7c5450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5450u;
        // 0x7c5454: 0x2248021  addu        $s0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5450) {
            ctx->pc = 0x7C5478u;
            goto label_7c5478;
        }
    }
    ctx->pc = 0x7C5458u;
    // 0x7c5458: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5458u;
    {
        const bool branch_taken_0x7c5458 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5458u;
        // 0x7c545c: 0xc32823  subu        $a1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5458) {
            ctx->pc = 0x7C5470u;
            goto label_7c5470;
        }
    }
    ctx->pc = 0x7C5460u;
    // 0x7c5460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c5460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5464: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x7c5464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c5468: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7c5468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7c546c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x7c546cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_7c5470:
    // 0x7c5470: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7c5470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7c5474: 0x2248021  addu        $s0, $s1, $a0
    ctx->pc = 0x7c5474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_7c5478:
    // 0x7c5478: 0x8e530008  lw          $s3, 0x8($s2)
    ctx->pc = 0x7c5478u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7c547c: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x7c547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x7c5480: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7c5480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c5484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5484u;
    {
        const bool branch_taken_0x7c5484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5484u;
        // 0x7c5488: 0x2615000c  addiu       $s5, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5484) {
            ctx->pc = 0x7C5494u;
            goto label_7c5494;
        }
    }
    ctx->pc = 0x7C548Cu;
    // 0x7c548c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7C548Cu;
    {
        const bool branch_taken_0x7c548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C548Cu;
        // 0x7c5490: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c548c) {
            ctx->pc = 0x7C5500u;
            goto label_7c5500;
        }
    }
    ctx->pc = 0x7C5494u;
label_7c5494:
    // 0x7c5494: 0x2622fffc  addiu       $v0, $s1, -0x4
    ctx->pc = 0x7c5494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x7c5498: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x7c5498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7c549c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7c549cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7c54a0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x7c54a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7c54a4: 0xae23fffc  sw          $v1, -0x4($s1)
    ctx->pc = 0x7c54a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), GPR_U32(ctx, 3));
    // 0x7c54a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7c54a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7c54ac: 0x906200e7  lbu         $v0, 0xE7($v1)
    ctx->pc = 0x7c54acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 231)));
    // 0x7c54b0: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C54B0u;
    {
        const bool branch_taken_0x7c54b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C54B0u;
        // 0x7c54b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c54b0) {
            ctx->pc = 0x7C54C4u;
            goto label_7c54c4;
        }
    }
    ctx->pc = 0x7C54B8u;
    // 0x7c54b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c54b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c54bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C54BCu;
    SET_GPR_U32(ctx, 31, 0x7C54C4u);
    ctx->pc = 0x7C54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C54BCu;
    // 0x7c54c0: 0x2713023  subu        $a2, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C54BCu, 0x7C54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C54C4u;
label_7c54c4:
    // 0x7c54c4: 0x2b11023  subu        $v0, $s5, $s1
    ctx->pc = 0x7c54c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x7c54c8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x7c54c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7c54cc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7c54ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7c54d0: 0x2751823  subu        $v1, $s3, $s5
    ctx->pc = 0x7c54d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x7c54d4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7c54d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7c54d8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7c54d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c54dc: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x7c54dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c54e0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7c54e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7c54e4: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x7c54e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x7c54e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7c54e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7c54ec: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7c54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x7c54f0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7c54f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7c54f4: 0xc1f1478  jal         func_7C51E0
    ctx->pc = 0x7C54F4u;
    SET_GPR_U32(ctx, 31, 0x7C54FCu);
    ctx->pc = 0x7C54F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C54F4u;
    // 0x7c54f8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C51E0u, 0x7C54F4u, 0x7C54FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C54FCu;
label_7c54fc:
    // 0x7c54fc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7c54fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c5500:
    // 0x7c5500: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c5500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c5504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c5504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c5508: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c5508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c550c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c550cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c5510: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c5510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5514: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7c5514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c5518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c551c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C551Cu;
        // 0x7c5520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C551Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5524u;
    // 0x7c5524: 0x0  nop
    ctx->pc = 0x7c5524u;
    // NOP
}
