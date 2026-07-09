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

// Function: sub_0035B0B8
// Address: 0x35b0b8 - 0x35b1e0
void sub_0035B0B8_0x35b0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035B0B8_0x35b0b8");
#endif

    switch (ctx->pc) {
        case 0x35b0ccu: goto label_35b0cc;
        case 0x35b0e4u: goto label_35b0e4;
        case 0x35b100u: goto label_35b100;
        case 0x35b140u: goto label_35b140;
        case 0x35b14cu: goto label_35b14c;
        case 0x35b160u: goto label_35b160;
        case 0x35b1a0u: goto label_35b1a0;
        case 0x35b1b0u: goto label_35b1b0;
        case 0x35b1c4u: goto label_35b1c4;
        default: break;
    }

    ctx->pc = 0x35b0b8u;

    // 0x35b0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35b0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35b0bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35b0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b0c4: 0xc0dceb8  jal         func_373AE0
    ctx->pc = 0x35B0C4u;
    SET_GPR_U32(ctx, 31, 0x35B0CCu);
    ctx->pc = 0x35B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B0C4u;
    // 0x35b0c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373AE0u, 0x35B0C4u, 0x35B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B0CCu;
label_35b0cc:
    // 0x35b0cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b0d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x35b0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b0d4: 0x24639ae8  addiu       $v1, $v1, -0x6518
    ctx->pc = 0x35b0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941416));
    // 0x35b0d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35b0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b0dc: 0xc0fb386  jal         func_3ECE18
    ctx->pc = 0x35B0DCu;
    SET_GPR_U32(ctx, 31, 0x35B0E4u);
    ctx->pc = 0x35B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B0DCu;
    // 0x35b0e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECE18u, 0x35B0DCu, 0x35B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B0E4u;
label_35b0e4:
    // 0x35b0e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x35b0e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35b0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b0ec: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35b0f0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35b0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35b0f4: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x35b0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x35b0f8: 0xc0fb3c6  jal         func_3ECF18
    ctx->pc = 0x35B0F8u;
    SET_GPR_U32(ctx, 31, 0x35B100u);
    ctx->pc = 0x35B0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B0F8u;
    // 0x35b0fc: 0x8cc50008  lw          $a1, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECF18u, 0x35B0F8u, 0x35B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B100u;
label_35b100:
    // 0x35b100: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35b100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b108: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35b108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b10c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B10Cu;
        // 0x35b110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B114u;
    // 0x35b114: 0x0  nop
    ctx->pc = 0x35b114u;
    // NOP
    // 0x35b118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35b118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35b11c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35b124: 0x24429ae8  addiu       $v0, $v0, -0x6518
    ctx->pc = 0x35b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941416));
    // 0x35b128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35b128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35b12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35b12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b134: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35b134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b138: 0xc0d6c78  jal         func_35B1E0
    ctx->pc = 0x35B138u;
    SET_GPR_U32(ctx, 31, 0x35B140u);
    ctx->pc = 0x35B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B138u;
    // 0x35b13c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B1E0u, 0x35B138u, 0x35B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B140u;
label_35b140:
    // 0x35b140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35b140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b144: 0xc0dcec6  jal         func_373B18
    ctx->pc = 0x35B144u;
    SET_GPR_U32(ctx, 31, 0x35B14Cu);
    ctx->pc = 0x35B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B144u;
    // 0x35b148: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373B18u, 0x35B144u, 0x35B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B14Cu;
label_35b14c:
    // 0x35b14c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35b14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35b150: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B150u;
    {
        const bool branch_taken_0x35b150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B150u;
        // 0x35b154: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b150) {
            ctx->pc = 0x35B164u;
            goto label_35b164;
        }
    }
    ctx->pc = 0x35B158u;
    // 0x35b158: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B158u;
    SET_GPR_U32(ctx, 31, 0x35B160u);
    ctx->pc = 0x35B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B158u;
    // 0x35b15c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B158u, 0x35B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B160u;
label_35b160:
    // 0x35b160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35b160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35b164:
    // 0x35b164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35b164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B16Cu;
        // 0x35b170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B174u;
    // 0x35b174: 0x0  nop
    ctx->pc = 0x35b174u;
    // NOP
    // 0x35b178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35b17c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35b17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35b180: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35b184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b188: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35b18c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35b18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b190: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35b190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35b194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b198: 0xc0d6ca4  jal         func_35B290
    ctx->pc = 0x35B198u;
    SET_GPR_U32(ctx, 31, 0x35B1A0u);
    ctx->pc = 0x35B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B198u;
    // 0x35b19c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B290u, 0x35B198u, 0x35B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1A0u;
label_35b1a0:
    // 0x35b1a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35b1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35b1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1a8: 0xc0d6ca4  jal         func_35B290
    ctx->pc = 0x35B1A8u;
    SET_GPR_U32(ctx, 31, 0x35B1B0u);
    ctx->pc = 0x35B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B1A8u;
    // 0x35b1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B290u, 0x35B1A8u, 0x35B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1B0u;
label_35b1b0:
    // 0x35b1b0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b1b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35b1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1b8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35b1b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1bc: 0xc0fb468  jal         func_3ED1A0
    ctx->pc = 0x35B1BCu;
    SET_GPR_U32(ctx, 31, 0x35B1C4u);
    ctx->pc = 0x35B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B1BCu;
    // 0x35b1c0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED1A0u, 0x35B1BCu, 0x35B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1C4u;
label_35b1c4:
    // 0x35b1c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35b1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b1c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35b1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b1cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35b1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35b1d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35b1d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x35B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B1D8u;
        // 0x35b1dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B1E0u;
}
