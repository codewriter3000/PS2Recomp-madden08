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

// Function: sub_004B66C8
// Address: 0x4b66c8 - 0x4b6ba0
void sub_004B66C8_0x4b66c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B66C8_0x4b66c8");
#endif

    switch (ctx->pc) {
        case 0x4b66e8u: goto label_4b66e8;
        case 0x4b671cu: goto label_4b671c;
        case 0x4b67a0u: goto label_4b67a0;
        case 0x4b67e8u: goto label_4b67e8;
        case 0x4b67fcu: goto label_4b67fc;
        case 0x4b6820u: goto label_4b6820;
        case 0x4b6900u: goto label_4b6900;
        case 0x4b6928u: goto label_4b6928;
        case 0x4b698cu: goto label_4b698c;
        case 0x4b699cu: goto label_4b699c;
        case 0x4b69acu: goto label_4b69ac;
        case 0x4b69c8u: goto label_4b69c8;
        case 0x4b69d4u: goto label_4b69d4;
        case 0x4b6a14u: goto label_4b6a14;
        case 0x4b6a20u: goto label_4b6a20;
        case 0x4b6a34u: goto label_4b6a34;
        case 0x4b6a54u: goto label_4b6a54;
        case 0x4b6a60u: goto label_4b6a60;
        case 0x4b6a70u: goto label_4b6a70;
        case 0x4b6a84u: goto label_4b6a84;
        case 0x4b6a8cu: goto label_4b6a8c;
        case 0x4b6a9cu: goto label_4b6a9c;
        case 0x4b6abcu: goto label_4b6abc;
        case 0x4b6b0cu: goto label_4b6b0c;
        case 0x4b6b18u: goto label_4b6b18;
        case 0x4b6b44u: goto label_4b6b44;
        default: break;
    }

    ctx->pc = 0x4b66c8u;

    // 0x4b66c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b66c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b66cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b66ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b66d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b66d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b66d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b66d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b66d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b66d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b66dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b66dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b66e0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B66E0u;
    SET_GPR_U32(ctx, 31, 0x4B66E8u);
    ctx->pc = 0x4B66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B66E0u;
    // 0x4b66e4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B66E0u, 0x4B66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B66E8u;
label_4b66e8:
    // 0x4b66e8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x4b66e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b66ec: 0x24a3ffcf  addiu       $v1, $a1, -0x31
    ctx->pc = 0x4b66ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967247));
    // 0x4b66f0: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x4b66f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4b66f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B66F4u;
    {
        const bool branch_taken_0x4b66f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B66F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B66F4u;
        // 0x4b66f8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b66f4) {
            ctx->pc = 0x4B6724u;
            goto label_4b6724;
        }
    }
    ctx->pc = 0x4B66FCu;
    // 0x4b66fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b66fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b6700: 0x24420210  addiu       $v0, $v0, 0x210
    ctx->pc = 0x4b6700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x4b6704: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b6704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b6708: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b6708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b670c: 0x800008  jr          $a0
    ctx->pc = 0x4B670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B6714u: goto label_4b6714;
            case 0x4B6724u: goto label_4b6724;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B670Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B6714u;
label_4b6714:
    // 0x4b6714: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B6714u;
    SET_GPR_U32(ctx, 31, 0x4B671Cu);
    ctx->pc = 0x4B6718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6714u;
    // 0x4b6718: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B6714u, 0x4B671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B671Cu;
label_4b671c:
    // 0x4b671c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4B671Cu;
    {
        const bool branch_taken_0x4b671c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b671c) {
            ctx->pc = 0x4B6720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B671Cu;
            // 0x4b6720: 0x9051001f  lbu         $s1, 0x1F($v0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6724u;
            goto label_4b6724;
        }
    }
    ctx->pc = 0x4B6724u;
label_4b6724:
    // 0x4b6724: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b6724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6728: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b6728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b672c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b672cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b6730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b6734: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6734u;
        // 0x4b6738: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B673Cu;
    // 0x4b673c: 0x0  nop
    ctx->pc = 0x4b673cu;
    // NOP
    // 0x4b6740: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4b6740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4b6744: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b6748: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b6748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b674c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b674cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6750: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b6750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b6754: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x4b6754u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b6758: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b6758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b675c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b675cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6760: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b6760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b6764: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4b6764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6768: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b6768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b676c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b676cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6770: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b6770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b6774: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4b6774u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6778: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b6778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b677c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x4b677cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6780: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b6780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b6784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6788: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4b6788u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4b678c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b678cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4b6790: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b6790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b6794: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x4b6794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x4b6798: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B6798u;
    SET_GPR_U32(ctx, 31, 0x4B67A0u);
    ctx->pc = 0x4B679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6798u;
    // 0x4b679c: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B6798u, 0x4B67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B67A0u;
label_4b67a0:
    // 0x4b67a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b67a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b67a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b67a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b67a8: 0x520200e9  beql        $s0, $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x4B67A8u;
    {
        const bool branch_taken_0x4b67a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b67a8) {
            ctx->pc = 0x4B67ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B67A8u;
            // 0x4b67ac: 0xa240001c  sb          $zero, 0x1C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6B50u;
            goto label_4b6b50;
        }
    }
    ctx->pc = 0x4B67B0u;
    // 0x4b67b0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B67B0u;
    {
        const bool branch_taken_0x4b67b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B67B0u;
        // 0x4b67b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b67b0) {
            ctx->pc = 0x4B67D0u;
            goto label_4b67d0;
        }
    }
    ctx->pc = 0x4B67B8u;
    // 0x4b67b8: 0x120200b6  beq         $s0, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4B67B8u;
    {
        const bool branch_taken_0x4b67b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B67B8u;
        // 0x4b67bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b67b8) {
            ctx->pc = 0x4B6A94u;
            goto label_4b6a94;
        }
    }
    ctx->pc = 0x4B67C0u;
    // 0x4b67c0: 0x120200e2  beq         $s0, $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x4B67C0u;
    {
        const bool branch_taken_0x4b67c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B67C0u;
        // 0x4b67c4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b67c0) {
            ctx->pc = 0x4B6B4Cu;
            goto label_4b6b4c;
        }
    }
    ctx->pc = 0x4B67C8u;
    // 0x4b67c8: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x4B67C8u;
    {
        const bool branch_taken_0x4b67c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B67C8u;
        // 0x4b67cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b67c8) {
            ctx->pc = 0x4B6B68u;
            goto label_4b6b68;
        }
    }
    ctx->pc = 0x4B67D0u;
label_4b67d0:
    // 0x4b67d0: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b67d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b67d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b67d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b67d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b67d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b67dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b67dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b67e0: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B67E0u;
    SET_GPR_U32(ctx, 31, 0x4B67E8u);
    ctx->pc = 0x4B67E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B67E0u;
    // 0x4b67e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B67E0u, 0x4B67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B67E8u;
label_4b67e8:
    // 0x4b67e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4b67e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b67ec: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x4b67ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x4b67f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b67f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b67f4: 0xc127a86  jal         func_49EA18
    ctx->pc = 0x4B67F4u;
    SET_GPR_U32(ctx, 31, 0x4B67FCu);
    ctx->pc = 0x4B67F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B67F4u;
    // 0x4b67f8: 0x2647001f  addiu       $a3, $s2, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA18u, 0x4B67F4u, 0x4B67FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B67FCu;
label_4b67fc:
    // 0x4b67fc: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x4b67fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x4b6800: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x4b6800u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4b6804: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b6804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6808: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x4b6808u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b680c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4b680cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6810: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b6810u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b6814: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b6814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6818: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B6818u;
    SET_GPR_U32(ctx, 31, 0x4B6820u);
    ctx->pc = 0x4B681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6818u;
    // 0x4b681c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B6818u, 0x4B6820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6820u;
label_4b6820:
    // 0x4b6820: 0xa242001d  sb          $v0, 0x1D($s2)
    ctx->pc = 0x4b6820u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b6824: 0x2a22003c  slti        $v0, $s1, 0x3C
    ctx->pc = 0x4b6824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x4b6828: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B6828u;
    {
        const bool branch_taken_0x4b6828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6828u;
        // 0x4b682c: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6828) {
            ctx->pc = 0x4B6864u;
            goto label_4b6864;
        }
    }
    ctx->pc = 0x4B6830u;
    // 0x4b6830: 0x2a220039  slti        $v0, $s1, 0x39
    ctx->pc = 0x4b6830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x4b6834: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B6834u;
    {
        const bool branch_taken_0x4b6834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6834u;
        // 0x4b6838: 0x2a220031  slti        $v0, $s1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6834) {
            ctx->pc = 0x4B68A4u;
            goto label_4b68a4;
        }
    }
    ctx->pc = 0x4B683Cu;
    // 0x4b683c: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x4B683Cu;
    {
        const bool branch_taken_0x4b683c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b683c) {
            ctx->pc = 0x4B6840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B683Cu;
            // 0x4b6840: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B69E0u;
            goto label_4b69e0;
        }
    }
    ctx->pc = 0x4B6844u;
    // 0x4b6844: 0x2a220034  slti        $v0, $s1, 0x34
    ctx->pc = 0x4b6844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x4b6848: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B6848u;
    {
        const bool branch_taken_0x4b6848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b6848) {
            ctx->pc = 0x4B684Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6848u;
            // 0x4b684c: 0x92630214  lbu         $v1, 0x214($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B68A8u;
            goto label_4b68a8;
        }
    }
    ctx->pc = 0x4B6850u;
    // 0x4b6850: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x4b6850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4b6854: 0x52220014  beql        $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B6854u;
    {
        const bool branch_taken_0x4b6854 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b6854) {
            ctx->pc = 0x4B6858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6854u;
            // 0x4b6858: 0x92630214  lbu         $v1, 0x214($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B68A8u;
            goto label_4b68a8;
        }
    }
    ctx->pc = 0x4B685Cu;
    // 0x4b685c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x4B685Cu;
    {
        const bool branch_taken_0x4b685c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B685Cu;
        // 0x4b6860: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b685c) {
            ctx->pc = 0x4B69E0u;
            goto label_4b69e0;
        }
    }
    ctx->pc = 0x4B6864u;
label_4b6864:
    // 0x4b6864: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x4b6864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x4b6868: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B6868u;
    {
        const bool branch_taken_0x4b6868 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6868u;
        // 0x4b686c: 0x2a22006d  slti        $v0, $s1, 0x6D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)109) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6868) {
            ctx->pc = 0x4B68A4u;
            goto label_4b68a4;
        }
    }
    ctx->pc = 0x4B6870u;
    // 0x4b6870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6870u;
    {
        const bool branch_taken_0x4b6870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6870u;
        // 0x4b6874: 0x2402006a  addiu       $v0, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6870) {
            ctx->pc = 0x4B6888u;
            goto label_4b6888;
        }
    }
    ctx->pc = 0x4B6878u;
    // 0x4b6878: 0x5222000b  beql        $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B6878u;
    {
        const bool branch_taken_0x4b6878 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b6878) {
            ctx->pc = 0x4B687Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6878u;
            // 0x4b687c: 0x92630214  lbu         $v1, 0x214($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B68A8u;
            goto label_4b68a8;
        }
    }
    ctx->pc = 0x4B6880u;
    // 0x4b6880: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x4B6880u;
    {
        const bool branch_taken_0x4b6880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6880u;
        // 0x4b6884: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6880) {
            ctx->pc = 0x4B69E0u;
            goto label_4b69e0;
        }
    }
    ctx->pc = 0x4B6888u;
label_4b6888:
    // 0x4b6888: 0x2a220115  slti        $v0, $s1, 0x115
    ctx->pc = 0x4b6888u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)277) ? 1 : 0);
    // 0x4b688c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4B688Cu;
    {
        const bool branch_taken_0x4b688c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B688Cu;
        // 0x4b6890: 0x2a220113  slti        $v0, $s1, 0x113 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b688c) {
            ctx->pc = 0x4B69DCu;
            goto label_4b69dc;
        }
    }
    ctx->pc = 0x4B6894u;
    // 0x4b6894: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x4B6894u;
    {
        const bool branch_taken_0x4b6894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b6894) {
            ctx->pc = 0x4B6898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6894u;
            // 0x4b6898: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B69E0u;
            goto label_4b69e0;
        }
    }
    ctx->pc = 0x4B689Cu;
    // 0x4b689c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4B689Cu;
    {
        const bool branch_taken_0x4b689c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B689Cu;
        // 0x4b68a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b689c) {
            ctx->pc = 0x4B68DCu;
            goto label_4b68dc;
        }
    }
    ctx->pc = 0x4B68A4u;
label_4b68a4:
    // 0x4b68a4: 0x92630214  lbu         $v1, 0x214($s3)
    ctx->pc = 0x4b68a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 532)));
label_4b68a8:
    // 0x4b68a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4b68a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b68ac: 0x1462004f  bne         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x4B68ACu;
    {
        const bool branch_taken_0x4b68ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B68ACu;
        // 0x4b68b0: 0x26560020  addiu       $s6, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b68ac) {
            ctx->pc = 0x4B69ECu;
            goto label_4b69ec;
        }
    }
    ctx->pc = 0x4B68B4u;
    // 0x4b68b4: 0xc6620208  lwc1        $f2, 0x208($s3)
    ctx->pc = 0x4b68b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b68b8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4b68b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4b68bc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b68bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b68c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b68c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b68c4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4b68c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4b68c8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4b68c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4b68cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b68ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b68d0: 0x46011540  add.s       $f21, $f2, $f1
    ctx->pc = 0x4b68d0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x4b68d4: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4B68D4u;
    {
        const bool branch_taken_0x4b68d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B68D4u;
        // 0x4b68d8: 0x4600ad69  min.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b68d4) {
            ctx->pc = 0x4B69ECu;
            goto label_4b69ec;
        }
    }
    ctx->pc = 0x4B68DCu;
label_4b68dc:
    // 0x4b68dc: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b68dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b68e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b68e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b68e4: 0x26770150  addiu       $s7, $s3, 0x150
    ctx->pc = 0x4b68e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4b68e8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4b68e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b68ec: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B68ECu;
    {
        const bool branch_taken_0x4b68ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B68F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B68ECu;
        // 0x4b68f0: 0x26560020  addiu       $s6, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b68ec) {
            ctx->pc = 0x4B6970u;
            goto label_4b6970;
        }
    }
    ctx->pc = 0x4B68F4u;
    // 0x4b68f4: 0x26950008  addiu       $s5, $s4, 0x8
    ctx->pc = 0x4b68f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x4b68f8: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x4b68f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b68fc: 0x0  nop
    ctx->pc = 0x4b68fcu;
    // NOP
label_4b6900:
    // 0x4b6900: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x4b6900u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4b6904: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x4b6904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x4b6908: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x4b6908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4b690c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B690Cu;
    {
        const bool branch_taken_0x4b690c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B690Cu;
        // 0x4b6910: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b690c) {
            ctx->pc = 0x4B695Cu;
            goto label_4b695c;
        }
    }
    ctx->pc = 0x4B6914u;
    // 0x4b6914: 0x8e620328  lw          $v0, 0x328($s3)
    ctx->pc = 0x4b6914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x4b6918: 0x94840006  lhu         $a0, 0x6($a0)
    ctx->pc = 0x4b6918u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4b691c: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x4b691cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b6920: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4B6920u;
    SET_GPR_U32(ctx, 31, 0x4B6928u);
    ctx->pc = 0x4B6924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6920u;
    // 0x4b6924: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4B6920u, 0x4B6928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6928u;
label_4b6928:
    // 0x4b6928: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b6928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b692c: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x4b692cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b6930: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x4b6930u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4b6934: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6934u;
    {
        const bool branch_taken_0x4b6934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4B6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6934u;
        // 0x4b6938: 0x2b01021  addu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6934) {
            ctx->pc = 0x4B694Cu;
            goto label_4b694c;
        }
    }
    ctx->pc = 0x4B693Cu;
    // 0x4b693c: 0x9462001c  lhu         $v0, 0x1C($v1)
    ctx->pc = 0x4b693cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x4b6940: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6940u;
    {
        const bool branch_taken_0x4b6940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6940u;
        // 0x4b6944: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6940) {
            ctx->pc = 0x4B695Cu;
            goto label_4b695c;
        }
    }
    ctx->pc = 0x4B6948u;
    // 0x4b6948: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x4b6948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_4b694c:
    // 0x4b694c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b694cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b6950: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x4b6950u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4b6954: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6954u;
    {
        const bool branch_taken_0x4b6954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6954u;
        // 0x4b6958: 0xa244003c  sb          $a0, 0x3C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6954) {
            ctx->pc = 0x4B6970u;
            goto label_4b6970;
        }
    }
    ctx->pc = 0x4B695Cu;
label_4b695c:
    // 0x4b695c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b695cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b6960: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x4b6960u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4b6964: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4b6964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b6968: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x4B6968u;
    {
        const bool branch_taken_0x4b6968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6968u;
        // 0x4b696c: 0x1180c0  sll         $s0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6968) {
            ctx->pc = 0x4B6900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b6900;
        }
    }
    ctx->pc = 0x4B6970u;
label_4b6970:
    // 0x4b6970: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4b6970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b6974: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x4b6974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4b6978: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b6978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b697c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B697Cu;
    {
        const bool branch_taken_0x4b697c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B6980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B697Cu;
        // 0x4b6980: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b697c) {
            ctx->pc = 0x4B6994u;
            goto label_4b6994;
        }
    }
    ctx->pc = 0x4B6984u;
    // 0x4b6984: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4B6984u;
    SET_GPR_U32(ctx, 31, 0x4B698Cu);
    ctx->pc = 0x4B6988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6984u;
    // 0x4b6988: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4B6984u, 0x4B698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B698Cu;
label_4b698c:
    // 0x4b698c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B698Cu;
    {
        const bool branch_taken_0x4b698c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B698Cu;
        // 0x4b6990: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b698c) {
            ctx->pc = 0x4B69A4u;
            goto label_4b69a4;
        }
    }
    ctx->pc = 0x4B6994u;
label_4b6994:
    // 0x4b6994: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4B6994u;
    SET_GPR_U32(ctx, 31, 0x4B699Cu);
    ctx->pc = 0x4B6998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6994u;
    // 0x4b6998: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4B6994u, 0x4B699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B699Cu;
label_4b699c:
    // 0x4b699c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b699cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b69a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b69a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b69a4:
    // 0x4b69a4: 0xc1457e4  jal         func_515F90
    ctx->pc = 0x4B69A4u;
    SET_GPR_U32(ctx, 31, 0x4B69ACu);
    ctx->pc = 0x4B69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B69A4u;
    // 0x4b69a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515F90u, 0x4B69A4u, 0x4B69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B69ACu;
label_4b69ac:
    // 0x4b69ac: 0x9250001d  lbu         $s0, 0x1D($s2)
    ctx->pc = 0x4b69acu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x4b69b0: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b69b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b69b4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4b69b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4b69b8: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b69b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b69bc: 0x7e8021  addu        $s0, $v1, $fp
    ctx->pc = 0x4b69bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x4b69c0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B69C0u;
    SET_GPR_U32(ctx, 31, 0x4B69C8u);
    ctx->pc = 0x4B69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B69C0u;
    // 0x4b69c4: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B69C0u, 0x4B69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B69C8u;
label_4b69c8:
    // 0x4b69c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b69c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b69cc: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B69CCu;
    SET_GPR_U32(ctx, 31, 0x4B69D4u);
    ctx->pc = 0x4B69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B69CCu;
    // 0x4b69d0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B69CCu, 0x4B69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B69D4u;
label_4b69d4:
    // 0x4b69d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B69D4u;
    {
        const bool branch_taken_0x4b69d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B69D4u;
        // 0x4b69d8: 0x9250001d  lbu         $s0, 0x1D($s2) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b69d4) {
            ctx->pc = 0x4B69F0u;
            goto label_4b69f0;
        }
    }
    ctx->pc = 0x4B69DCu;
label_4b69dc:
    // 0x4b69dc: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b69dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4b69e0:
    // 0x4b69e0: 0x26560020  addiu       $s6, $s2, 0x20
    ctx->pc = 0x4b69e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x4b69e4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4b69e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4b69e8: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4b69e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4b69ec:
    // 0x4b69ec: 0x9250001d  lbu         $s0, 0x1D($s2)
    ctx->pc = 0x4b69ecu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
label_4b69f0:
    // 0x4b69f0: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x4b69f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b69f4: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4b69f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4b69f8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b69f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b69fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b69fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b6a00: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b6a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b6a04: 0x460cab02  mul.s       $f12, $f21, $f12
    ctx->pc = 0x4b6a04u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x4b6a08: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x4b6a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4b6a0c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B6A0Cu;
    SET_GPR_U32(ctx, 31, 0x4B6A14u);
    ctx->pc = 0x4B6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A0Cu;
    // 0x4b6a10: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B6A0Cu, 0x4B6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A14u;
label_4b6a14:
    // 0x4b6a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b6a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6a18: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B6A18u;
    SET_GPR_U32(ctx, 31, 0x4B6A20u);
    ctx->pc = 0x4B6A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A18u;
    // 0x4b6a1c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B6A18u, 0x4B6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A20u;
label_4b6a20:
    // 0x4b6a20: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x4b6a20u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4b6a24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b6a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6a28: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x4b6a28u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b6a2c: 0xc12d810  jal         func_4B6040
    ctx->pc = 0x4B6A2Cu;
    SET_GPR_U32(ctx, 31, 0x4B6A34u);
    ctx->pc = 0x4B6A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A2Cu;
    // 0x4b6a30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6040u, 0x4B6A2Cu, 0x4B6A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A34u;
label_4b6a34:
    // 0x4b6a34: 0x9242001f  lbu         $v0, 0x1F($s2)
    ctx->pc = 0x4b6a34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
    // 0x4b6a38: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4B6A38u;
    {
        const bool branch_taken_0x4b6a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6a38) {
            ctx->pc = 0x4B6A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6A38u;
            // 0x4b6a3c: 0x9246001d  lbu         $a2, 0x1D($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6A78u;
            goto label_4b6a78;
        }
    }
    ctx->pc = 0x4B6A40u;
    // 0x4b6a40: 0x9250001d  lbu         $s0, 0x1D($s2)
    ctx->pc = 0x4b6a40u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x4b6a44: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b6a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b6a48: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x4b6a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4b6a4c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B6A4Cu;
    SET_GPR_U32(ctx, 31, 0x4B6A54u);
    ctx->pc = 0x4B6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A4Cu;
    // 0x4b6a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B6A4Cu, 0x4B6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A54u;
label_4b6a54:
    // 0x4b6a54: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4b6a54u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b6a58: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B6A58u;
    SET_GPR_U32(ctx, 31, 0x4B6A60u);
    ctx->pc = 0x4B6A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A58u;
    // 0x4b6a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B6A58u, 0x4B6A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A60u;
label_4b6a60:
    // 0x4b6a60: 0x9244001d  lbu         $a0, 0x1D($s2)
    ctx->pc = 0x4b6a60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x4b6a64: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x4b6a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b6a68: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B6A68u;
    SET_GPR_U32(ctx, 31, 0x4B6A70u);
    ctx->pc = 0x4B6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A68u;
    // 0x4b6a6c: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B6A68u, 0x4B6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A70u;
label_4b6a70:
    // 0x4b6a70: 0xa242001f  sb          $v0, 0x1F($s2)
    ctx->pc = 0x4b6a70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b6a74: 0x9246001d  lbu         $a2, 0x1D($s2)
    ctx->pc = 0x4b6a74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
label_4b6a78:
    // 0x4b6a78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b6a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6a7c: 0xc12bad2  jal         func_4AEB48
    ctx->pc = 0x4B6A7Cu;
    SET_GPR_U32(ctx, 31, 0x4B6A84u);
    ctx->pc = 0x4B6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A7Cu;
    // 0x4b6a80: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB48u, 0x4B6A7Cu, 0x4B6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A84u;
label_4b6a84:
    // 0x4b6a84: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B6A84u;
    SET_GPR_U32(ctx, 31, 0x4B6A8Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B6A84u, 0x4B6A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A8Cu;
label_4b6a8c:
    // 0x4b6a8c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4B6A8Cu;
    {
        const bool branch_taken_0x4b6a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6A8Cu;
        // 0x4b6a90: 0xa242001e  sb          $v0, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6a8c) {
            ctx->pc = 0x4B6B60u;
            goto label_4b6b60;
        }
    }
    ctx->pc = 0x4B6A94u;
label_4b6a94:
    // 0x4b6a94: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B6A94u;
    SET_GPR_U32(ctx, 31, 0x4B6A9Cu);
    ctx->pc = 0x4B6A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6A94u;
    // 0x4b6a98: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B6A94u, 0x4B6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6A9Cu;
label_4b6a9c:
    // 0x4b6a9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b6a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b6aa0: 0x1451001e  bne         $v0, $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4B6AA0u;
    {
        const bool branch_taken_0x4b6aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4B6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6AA0u;
        // 0x4b6aa4: 0x2622feed  addiu       $v0, $s1, -0x113 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967021));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6aa0) {
            ctx->pc = 0x4B6B1Cu;
            goto label_4b6b1c;
        }
    }
    ctx->pc = 0x4B6AA8u;
    // 0x4b6aa8: 0x9242001c  lbu         $v0, 0x1C($s2)
    ctx->pc = 0x4b6aa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4b6aac: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B6AACu;
    {
        const bool branch_taken_0x4b6aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6AACu;
        // 0x4b6ab0: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6aac) {
            ctx->pc = 0x4B6B10u;
            goto label_4b6b10;
        }
    }
    ctx->pc = 0x4B6AB4u;
    // 0x4b6ab4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B6AB4u;
    SET_GPR_U32(ctx, 31, 0x4B6ABCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B6AB4u, 0x4B6ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6ABCu;
label_4b6abc:
    // 0x4b6abc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b6abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6ac0: 0x9242001e  lbu         $v0, 0x1E($s2)
    ctx->pc = 0x4b6ac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x4b6ac4: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B6AC4u;
    {
        const bool branch_taken_0x4b6ac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6AC4u;
        // 0x4b6ac8: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ac4) {
            ctx->pc = 0x4B6B00u;
            goto label_4b6b00;
        }
    }
    ctx->pc = 0x4B6ACCu;
    // 0x4b6acc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4b6accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b6ad0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x4b6ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6ad4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b6ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b6ad8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4b6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4b6adc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4b6adcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4b6ae0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4b6ae0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4b6ae4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b6ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b6ae8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b6ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b6aec: 0xa245001e  sb          $a1, 0x1E($s2)
    ctx->pc = 0x4b6aecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 5));
    // 0x4b6af0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b6af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b6af4: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4b6af4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4b6af8: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4b6af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4b6afc: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b6afcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_4b6b00:
    // 0x4b6b00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b6b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6b04: 0xc12d90e  jal         func_4B6438
    ctx->pc = 0x4B6B04u;
    SET_GPR_U32(ctx, 31, 0x4B6B0Cu);
    ctx->pc = 0x4B6B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6B04u;
    // 0x4b6b08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6438u, 0x4B6B04u, 0x4B6B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6B0Cu;
label_4b6b0c:
    // 0x4b6b0c: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x4b6b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_4b6b10:
    // 0x4b6b10: 0xc12bb1e  jal         func_4AEC78
    ctx->pc = 0x4B6B10u;
    SET_GPR_U32(ctx, 31, 0x4B6B18u);
    ctx->pc = 0x4B6B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6B10u;
    // 0x4b6b14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEC78u, 0x4B6B10u, 0x4B6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6B18u;
label_4b6b18:
    // 0x4b6b18: 0x2622feed  addiu       $v0, $s1, -0x113
    ctx->pc = 0x4b6b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967021));
label_4b6b1c:
    // 0x4b6b1c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b6b1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b6b20: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B6B20u;
    {
        const bool branch_taken_0x4b6b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6B20u;
        // 0x4b6b24: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6b20) {
            ctx->pc = 0x4B6B64u;
            goto label_4b6b64;
        }
    }
    ctx->pc = 0x4B6B28u;
    // 0x4b6b28: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b6b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b6b2c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4b6b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4b6b30: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4B6B30u;
    {
        const bool branch_taken_0x4b6b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6B30u;
        // 0x4b6b34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6b30) {
            ctx->pc = 0x4B6B64u;
            goto label_4b6b64;
        }
    }
    ctx->pc = 0x4B6B38u;
    // 0x4b6b38: 0x9246003c  lbu         $a2, 0x3C($s2)
    ctx->pc = 0x4b6b38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x4b6b3c: 0xc12673e  jal         func_499CF8
    ctx->pc = 0x4B6B3Cu;
    SET_GPR_U32(ctx, 31, 0x4B6B44u);
    ctx->pc = 0x4B6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6B3Cu;
    // 0x4b6b40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499CF8u, 0x4B6B3Cu, 0x4B6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6B44u;
label_4b6b44:
    // 0x4b6b44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4B6B44u;
    {
        const bool branch_taken_0x4b6b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6B44u;
        // 0x4b6b48: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6b44) {
            ctx->pc = 0x4B6B64u;
            goto label_4b6b64;
        }
    }
    ctx->pc = 0x4B6B4Cu;
label_4b6b4c:
    // 0x4b6b4c: 0xa240001c  sb          $zero, 0x1C($s2)
    ctx->pc = 0x4b6b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 0));
label_4b6b50:
    // 0x4b6b50: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x4b6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x4b6b54: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4b6b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4b6b58: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b6b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b6b5c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4b6b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4b6b60:
    // 0x4b6b60: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4b6b64:
    // 0x4b6b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b6b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b6b68:
    // 0x4b6b68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b6b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b6b6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b6b6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b6b70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b6b70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b6b74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b6b74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b6b78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b6b78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b6b7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b6b7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b6b80: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b6b80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b6b84: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b6b84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6b88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6b8c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4b6b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b6b90: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b6b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b6b94: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6B94u;
        // 0x4b6b98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B6B9Cu;
    // 0x4b6b9c: 0x0  nop
    ctx->pc = 0x4b6b9cu;
    // NOP
}
