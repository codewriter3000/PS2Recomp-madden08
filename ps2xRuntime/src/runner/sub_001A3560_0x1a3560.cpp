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

// Function: sub_001A3560
// Address: 0x1a3560 - 0x1a3790
void sub_001A3560_0x1a3560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3560_0x1a3560");
#endif

    switch (ctx->pc) {
        case 0x1a35b0u: goto label_1a35b0;
        case 0x1a3638u: goto label_1a3638;
        case 0x1a3698u: goto label_1a3698;
        case 0x1a36a8u: goto label_1a36a8;
        case 0x1a36b8u: goto label_1a36b8;
        case 0x1a36f8u: goto label_1a36f8;
        default: break;
    }

    ctx->pc = 0x1a3560u;

    // 0x1a3560: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1a3560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1a3564: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1a3564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1a3568: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x1a3568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x1a356c: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x1a356cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a3570: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1a3570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1a3574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a3574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3578: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a357c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a357cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3580: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1a3580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1a3584: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x1a3584u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3588: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1a3588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1a358c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1a358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1a3590: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1a3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1a3594: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1a3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1a3598: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1a3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1a359c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a359cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a35a0: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x1a35a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1a35a4: 0x12e0004e  beqz        $s7, . + 4 + (0x4E << 2)
    ctx->pc = 0x1A35A4u;
    {
        const bool branch_taken_0x1a35a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35A4u;
        // 0x1a35a8: 0xa4e00000  sh          $zero, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35a4) {
            ctx->pc = 0x1A36E0u;
            goto label_1a36e0;
        }
    }
    ctx->pc = 0x1A35ACu;
    // 0x1a35ac: 0x0  nop
    ctx->pc = 0x1a35acu;
    // NOP
label_1a35b0:
    // 0x1a35b0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a35b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a35b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a35b8: 0x400013  mtlo        $v0
    ctx->pc = 0x1a35b8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a35bc: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a35bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a35c0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A35C0u;
    {
        const bool branch_taken_0x1a35c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35C0u;
        // 0x1a35c4: 0x70a21800  madd        $v1, $a1, $v0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35c0) {
            ctx->pc = 0x1A35D4u;
            goto label_1a35d4;
        }
    }
    ctx->pc = 0x1A35C8u;
    // 0x1a35c8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1a35c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1a35cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A35CCu;
    {
        const bool branch_taken_0x1a35cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35CCu;
        // 0x1a35d0: 0x8c630018  lw          $v1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35cc) {
            ctx->pc = 0x1A35FCu;
            goto label_1a35fc;
        }
    }
    ctx->pc = 0x1A35D4u;
label_1a35d4:
    // 0x1a35d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a35d8: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A35D8u;
    {
        const bool branch_taken_0x1a35d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35D8u;
        // 0x1a35dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35d8) {
            ctx->pc = 0x1A35ECu;
            goto label_1a35ec;
        }
    }
    ctx->pc = 0x1A35E0u;
    // 0x1a35e0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x1a35e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1a35e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A35E4u;
    {
        const bool branch_taken_0x1a35e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35E4u;
        // 0x1a35e8: 0x8c630034  lw          $v1, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35e4) {
            ctx->pc = 0x1A35FCu;
            goto label_1a35fc;
        }
    }
    ctx->pc = 0x1A35ECu;
label_1a35ec:
    // 0x1a35ec: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A35ECu;
    {
        const bool branch_taken_0x1a35ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35ECu;
        // 0x1a35f0: 0x24b00001  addiu       $s0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35ec) {
            ctx->pc = 0x1A3608u;
            goto label_1a3608;
        }
    }
    ctx->pc = 0x1A35F4u;
    // 0x1a35f4: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x1a35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x1a35f8: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x1a35f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_1a35fc:
    // 0x1a35fc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3600: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1a3600u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3604: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x1a3604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1a3608:
    // 0x1a3608: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1a3608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a360c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1A360Cu;
    {
        const bool branch_taken_0x1a360c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A360Cu;
        // 0x1a3610: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a360c) {
            ctx->pc = 0x1A36CCu;
            goto label_1a36cc;
        }
    }
    ctx->pc = 0x1A3614u;
    // 0x1a3614: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a3614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a3618: 0x2f68023  subu        $s0, $s7, $s6
    ctx->pc = 0x1a3618u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1a361c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a361cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3620: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3624: 0x70a2a800  madd        $s5, $a1, $v0
    ctx->pc = 0x1a3624u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x1a3628: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a3628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a362c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a362cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3630: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3634: 0x72c28800  madd        $s1, $s6, $v0
    ctx->pc = 0x1a3634u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_1a3638:
    // 0x1a3638: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1a3638u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a363c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A363Cu;
    {
        const bool branch_taken_0x1a363c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A363Cu;
        // 0x1a3640: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a363c) {
            ctx->pc = 0x1A3650u;
            goto label_1a3650;
        }
    }
    ctx->pc = 0x1A3644u;
    // 0x1a3644: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1a3644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1a3648: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A3648u;
    {
        const bool branch_taken_0x1a3648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3648u;
        // 0x1a364c: 0x8c630018  lw          $v1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3648) {
            ctx->pc = 0x1A3678u;
            goto label_1a3678;
        }
    }
    ctx->pc = 0x1A3650u;
label_1a3650:
    // 0x1a3650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3654: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3654u;
    {
        const bool branch_taken_0x1a3654 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3654u;
        // 0x1a3658: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3654) {
            ctx->pc = 0x1A3668u;
            goto label_1a3668;
        }
    }
    ctx->pc = 0x1A365Cu;
    // 0x1a365c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x1a365cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1a3660: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3660u;
    {
        const bool branch_taken_0x1a3660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3660u;
        // 0x1a3664: 0x8c630034  lw          $v1, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3660) {
            ctx->pc = 0x1A3678u;
            goto label_1a3678;
        }
    }
    ctx->pc = 0x1A3668u;
label_1a3668:
    // 0x1a3668: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3668u;
    {
        const bool branch_taken_0x1a3668 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3668u;
        // 0x1a366c: 0x292102b  sltu        $v0, $s4, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3668) {
            ctx->pc = 0x1A3684u;
            goto label_1a3684;
        }
    }
    ctx->pc = 0x1A3670u;
    // 0x1a3670: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x1a3670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x1a3674: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x1a3674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_1a3678:
    // 0x1a3678: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a3678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a367c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1a367cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3680: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x1a3680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1a3684:
    // 0x1a3684: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A3684u;
    {
        const bool branch_taken_0x1a3684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3684u;
        // 0x1a3688: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3684) {
            ctx->pc = 0x1A36B8u;
            goto label_1a36b8;
        }
    }
    ctx->pc = 0x1A368Cu;
    // 0x1a368c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a368cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3690: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3690u;
    SET_GPR_U32(ctx, 31, 0x1A3698u);
    ctx->pc = 0x1A3694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3690u;
    // 0x1a3694: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3690u, 0x1A3698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3698u;
label_1a3698:
    // 0x1a3698: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a3698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a369c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a369cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36a0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A36A0u;
    SET_GPR_U32(ctx, 31, 0x1A36A8u);
    ctx->pc = 0x1A36A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36A0u;
    // 0x1a36a4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A36A0u, 0x1A36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A36A8u;
label_1a36a8:
    // 0x1a36a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a36a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a36acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36b0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A36B0u;
    SET_GPR_U32(ctx, 31, 0x1A36B8u);
    ctx->pc = 0x1A36B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36B0u;
    // 0x1a36b4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A36B0u, 0x1A36B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A36B8u;
label_1a36b8:
    // 0x1a36b8: 0x3d2102a  slt         $v0, $fp, $s2
    ctx->pc = 0x1a36b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1a36bc: 0x26310060  addiu       $s1, $s1, 0x60
    ctx->pc = 0x1a36bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x1a36c0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1a36c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a36c4: 0x1600ffdc  bnez        $s0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A36C4u;
    {
        const bool branch_taken_0x1a36c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36C4u;
        // 0x1a36c8: 0x242f00b  movn        $fp, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36c4) {
            ctx->pc = 0x1A3638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3638;
        }
    }
    ctx->pc = 0x1A36CCu;
label_1a36cc:
    // 0x1a36cc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a36ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36d0: 0x3d4102a  slt         $v0, $fp, $s4
    ctx->pc = 0x1a36d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1a36d4: 0xb7182a  slt         $v1, $a1, $s7
    ctx->pc = 0x1a36d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a36d8: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1A36D8u;
    {
        const bool branch_taken_0x1a36d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36D8u;
        // 0x1a36dc: 0x282f00b  movn        $fp, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36d8) {
            ctx->pc = 0x1A35B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a35b0;
        }
    }
    ctx->pc = 0x1A36E0u;
label_1a36e0:
    // 0x1a36e0: 0x12e0001b  beqz        $s7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A36E0u;
    {
        const bool branch_taken_0x1a36e0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36E0u;
        // 0x1a36e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36e0) {
            ctx->pc = 0x1A3750u;
            goto label_1a3750;
        }
    }
    ctx->pc = 0x1A36E8u;
    // 0x1a36e8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1a36e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a36ec: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a36ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a36f0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a36f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a36f4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a36f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a36f8:
    // 0x1a36f8: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A36F8u;
    {
        const bool branch_taken_0x1a36f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36F8u;
        // 0x1a36fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36f8) {
            ctx->pc = 0x1A370Cu;
            goto label_1a370c;
        }
    }
    ctx->pc = 0x1A3700u;
    // 0x1a3700: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1a3700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a3704: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A3704u;
    {
        const bool branch_taken_0x1a3704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3704u;
        // 0x1a3708: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3704) {
            ctx->pc = 0x1A3730u;
            goto label_1a3730;
        }
    }
    ctx->pc = 0x1A370Cu;
label_1a370c:
    // 0x1a370c: 0x16680004  bne         $s3, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A370Cu;
    {
        const bool branch_taken_0x1a370c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a370c) {
            ctx->pc = 0x1A3720u;
            goto label_1a3720;
        }
    }
    ctx->pc = 0x1A3714u;
    // 0x1a3714: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x1a3714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1a3718: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3718u;
    {
        const bool branch_taken_0x1a3718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3718u;
        // 0x1a371c: 0x8c830034  lw          $v1, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3718) {
            ctx->pc = 0x1A3730u;
            goto label_1a3730;
        }
    }
    ctx->pc = 0x1A3720u;
label_1a3720:
    // 0x1a3720: 0x16670005  bne         $s3, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3720u;
    {
        const bool branch_taken_0x1a3720 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 7));
        if (branch_taken_0x1a3720) {
            ctx->pc = 0x1A3738u;
            goto label_1a3738;
        }
    }
    ctx->pc = 0x1A3728u;
    // 0x1a3728: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x1a3728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1a372c: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x1a372cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
label_1a3730:
    // 0x1a3730: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a3730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3734: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1a3734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a3738:
    // 0x1a3738: 0x169e0003  bne         $s4, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3738u;
    {
        const bool branch_taken_0x1a3738 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 30));
        ctx->pc = 0x1A373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3738u;
        // 0x1a373c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3738) {
            ctx->pc = 0x1A3748u;
            goto label_1a3748;
        }
    }
    ctx->pc = 0x1A3740u;
    // 0x1a3740: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1a3740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a3744: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1a3744u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a3748:
    // 0x1a3748: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A3748u;
    {
        const bool branch_taken_0x1a3748 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3748u;
        // 0x1a374c: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3748) {
            ctx->pc = 0x1A36F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a36f8;
        }
    }
    ctx->pc = 0x1A3750u;
label_1a3750:
    // 0x1a3750: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1a3750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1a3754: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1a3754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a3758: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x1a3758u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a375c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1a375cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a3760: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3764: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1a3764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a3768: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1a3768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a376c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1a376cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a3770: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1a3770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a3774: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1a3774u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a3778: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1a3778u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a377c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a377cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a3780: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a3780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a3784: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3784u;
        // 0x1a3788: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A378Cu;
    // 0x1a378c: 0x0  nop
    ctx->pc = 0x1a378cu;
    // NOP
}
