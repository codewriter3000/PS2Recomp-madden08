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

// Function: FUN_004bb7a8
// Address: 0x4bb7a8 - 0x4bb8a4
void FUN_004bb7a8_0x4bb7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb7a8_0x4bb7a8");
#endif

    switch (ctx->pc) {
        case 0x4bb800u: goto label_4bb800;
        case 0x4bb828u: goto label_4bb828;
        case 0x4bb85cu: goto label_4bb85c;
        case 0x4bb87cu: goto label_4bb87c;
        default: break;
    }

    ctx->pc = 0x4bb7a8u;

    // 0x4bb7a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bb7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bb7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb7b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bb7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bb7b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bb7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4bb7b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bb7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb7c0: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4bb7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bb7c4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4bb7c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bb7c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB7C8u;
    {
        const bool branch_taken_0x4bb7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7C8u;
        // 0x4bb7cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7c8) {
            ctx->pc = 0x4BB7E0u;
            goto label_4bb7e0;
        }
    }
    ctx->pc = 0x4BB7D0u;
    // 0x4bb7d0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BB7D0u;
    {
        const bool branch_taken_0x4bb7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7D0u;
        // 0x4bb7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7d0) {
            ctx->pc = 0x4BB83Cu;
            goto label_4bb83c;
        }
    }
    ctx->pc = 0x4BB7D8u;
    // 0x4bb7d8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4BB7D8u;
    {
        const bool branch_taken_0x4bb7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7D8u;
        // 0x4bb7dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7d8) {
            ctx->pc = 0x4BB894u;
            goto label_4bb894;
        }
    }
    ctx->pc = 0x4BB7E0u;
label_4bb7e0:
    // 0x4bb7e0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bb7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bb7e4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bb7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bb7e8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BB7E8u;
    {
        const bool branch_taken_0x4bb7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7E8u;
        // 0x4bb7ec: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7e8) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB7F0u;
    // 0x4bb7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb7f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bb7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bb7f8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB7F8u;
    SET_GPR_U32(ctx, 31, 0x4BB800u);
    ctx->pc = 0x4BB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB7F8u;
    // 0x4bb7fc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB7F8u, 0x4BB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB800u;
label_4bb800:
    // 0x4bb800: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x4bb800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4bb804: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x4bb804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4bb808: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb80c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb80cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb810: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb814: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bb814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bb818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb81c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb820: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB820u;
    SET_GPR_U32(ctx, 31, 0x4BB828u);
    ctx->pc = 0x4BB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB820u;
    // 0x4bb824: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB820u, 0x4BB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB828u;
label_4bb828:
    // 0x4bb828: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb82c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bb830: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb834: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BB834u;
    {
        const bool branch_taken_0x4bb834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB834u;
        // 0x4bb838: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb834) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB83Cu;
label_4bb83c:
    // 0x4bb83c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bb83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bb840: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bb840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bb844: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BB844u;
    {
        const bool branch_taken_0x4bb844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB844u;
        // 0x4bb848: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb844) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB84Cu;
    // 0x4bb84c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb850: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bb850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bb854: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB854u;
    SET_GPR_U32(ctx, 31, 0x4BB85Cu);
    ctx->pc = 0x4BB858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB854u;
    // 0x4bb858: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB854u, 0x4BB85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB85Cu;
label_4bb85c:
    // 0x4bb85c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb860: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4bb860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4bb864: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb868: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb868u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb86c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb870: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb874: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB874u;
    SET_GPR_U32(ctx, 31, 0x4BB87Cu);
    ctx->pc = 0x4BB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB874u;
    // 0x4bb878: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB874u, 0x4BB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB87Cu;
label_4bb87c:
    // 0x4bb87c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb884: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BB884u;
    {
        const bool branch_taken_0x4bb884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB884u;
        // 0x4bb888: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb884) {
            ctx->pc = 0x4BB890u;
            goto label_4bb890;
        }
    }
    ctx->pc = 0x4BB88Cu;
label_4bb88c:
    // 0x4bb88c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bb890:
    // 0x4bb890: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bb890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4bb894:
    // 0x4bb894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bb894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb89c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB89Cu;
        // 0x4bb8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB8A4u;
}
