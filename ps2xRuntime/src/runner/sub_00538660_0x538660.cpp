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

// Function: sub_00538660
// Address: 0x538660 - 0x538728
void sub_00538660_0x538660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538660_0x538660");
#endif

    switch (ctx->pc) {
        case 0x538698u: goto label_538698;
        case 0x5386c8u: goto label_5386c8;
        case 0x538718u: goto label_538718;
        default: break;
    }

    ctx->pc = 0x538660u;

label_538660:
    // 0x538660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x538660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x538664: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x538664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x538668: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x538668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53866c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53866cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538670: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x538670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x538674: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538678: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x538678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53867c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x538680: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x538680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x538684: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x538684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538688: 0x3114ffff  andi        $s4, $t0, 0xFFFF
    ctx->pc = 0x538688u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x53868c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53868cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538690: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x538690u;
    SET_GPR_U32(ctx, 31, 0x538698u);
    ctx->pc = 0x538694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538690u;
    // 0x538694: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x538690u, 0x538698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538698u;
label_538698:
    // 0x538698: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x538698u;
    {
        const bool branch_taken_0x538698 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x53869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538698u;
        // 0x53869c: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538698) {
            ctx->pc = 0x5386C8u;
            goto label_5386c8;
        }
    }
    ctx->pc = 0x5386A0u;
    // 0x5386a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5386a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5386a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5386a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5386a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5386a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5386ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5386acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386b0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x5386b0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x5386b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5386b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386b8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x5386b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5386bc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5386bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386c0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x5386C0u;
    SET_GPR_U32(ctx, 31, 0x5386C8u);
    ctx->pc = 0x5386C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5386C0u;
    // 0x5386c4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x5386C0u, 0x5386C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5386C8u;
label_5386c8:
    // 0x5386c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5386c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5386cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5386ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5386d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5386d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5386d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5386d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5386d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5386dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5386dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5386e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5386e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5386e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5386E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5386E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5386E4u;
        // 0x5386e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5386E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5386ECu;
    // 0x5386ec: 0x0  nop
    ctx->pc = 0x5386ecu;
    // NOP
    // 0x5386f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5386f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5386f4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x5386f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5386f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5386fc: 0x2d290002  sltiu       $t1, $t1, 0x2
    ctx->pc = 0x5386fcu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x538700: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x538700u;
    {
        const bool branch_taken_0x538700 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x538704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538700u;
        // 0x538704: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x538700) {
            ctx->pc = 0x538718u;
            goto label_538718;
        }
    }
    ctx->pc = 0x538708u;
    // 0x538708: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x538708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53870c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x53870cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538710: 0xc14e198  jal         func_538660
    ctx->pc = 0x538710u;
    SET_GPR_U32(ctx, 31, 0x538718u);
    ctx->pc = 0x538714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538710u;
    // 0x538714: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538660u;
    goto label_538660;
    ctx->pc = 0x538718u;
label_538718:
    // 0x538718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53871c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53871cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538720: 0x3e00008  jr          $ra
    ctx->pc = 0x538720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538720u;
        // 0x538724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538728u;
}
