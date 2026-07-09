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

// Function: sub_003D34B8
// Address: 0x3d34b8 - 0x3d3578
void sub_003D34B8_0x3d34b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D34B8_0x3d34b8");
#endif

    switch (ctx->pc) {
        case 0x3d34fcu: goto label_3d34fc;
        case 0x3d3518u: goto label_3d3518;
        case 0x3d3528u: goto label_3d3528;
        case 0x3d3530u: goto label_3d3530;
        default: break;
    }

    ctx->pc = 0x3d34b8u;

    // 0x3d34b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d34b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d34bc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x3d34bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x3d34c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d34c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d34c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d34c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d34c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d34c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d34cc: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3d34ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x3d34d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d34d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d34d4: 0x2473fb80  addiu       $s3, $v1, -0x480
    ctx->pc = 0x3d34d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966144));
    // 0x3d34d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d34d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d34dc: 0x2630dec0  addiu       $s0, $s1, -0x2140
    ctx->pc = 0x3d34dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958784));
    // 0x3d34e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d34e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d34e4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x3d34e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3d34e8: 0xa060fb80  sb          $zero, -0x480($v1)
    ctx->pc = 0x3d34e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95FB80u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95FB80u, _value); } while (0);
    // 0x3d34ec: 0x3c1202fa  lui         $s2, 0x2FA
    ctx->pc = 0x3d34ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)762 << 16));
    // 0x3d34f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3d34f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88DECCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88DECCu, _value); } while (0);
    // 0x3d34f4: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3D34F4u;
    SET_GPR_U32(ctx, 31, 0x3D34FCu);
    ctx->pc = 0x3D34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D34F4u;
    // 0x3d34f8: 0x3652f080  ori         $s2, $s2, 0xF080 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)61568);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3D34F4u, 0x3D34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D34FCu;
label_3d34fc:
    // 0x3d34fc: 0x9226dec0  lbu         $a2, -0x2140($s1)
    ctx->pc = 0x3d34fcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294958784)));
    // 0x3d3500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d3500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d3504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d3508: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d3508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d350c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d350cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3510: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x3D3510u;
    SET_GPR_U32(ctx, 31, 0x3D3518u);
    ctx->pc = 0x3D3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3510u;
    // 0x3d3514: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x3D3510u, 0x3D3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3518u;
label_3d3518:
    // 0x3d3518: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3d3518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d351c: 0x40114800  mfc0        $s1, Count
    ctx->pc = 0x3d351cu;
    SET_GPR_S32(ctx, 17, (int32_t)ctx->cop0_count);
    // 0x3d3520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3D3520u;
    {
        const bool branch_taken_0x3d3520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3520u;
        // 0x3d3524: 0x82620000  lb          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3520) {
            ctx->pc = 0x3D3534u;
            goto label_3d3534;
        }
    }
    ctx->pc = 0x3D3528u;
label_3d3528:
    // 0x3d3528: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3D3528u;
    SET_GPR_U32(ctx, 31, 0x3D3530u);
    ctx->pc = 0x3D352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3528u;
    // 0x3d352c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3D3528u, 0x3D3530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3530u;
label_3d3530:
    // 0x3d3530: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x3d3530u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_3d3534:
    // 0x3d3534: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D3534u;
    {
        const bool branch_taken_0x3d3534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3534u;
        // 0x3d3538: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3534) {
            ctx->pc = 0x3D3558u;
            goto label_3d3558;
        }
    }
    ctx->pc = 0x3D353Cu;
    // 0x3d353c: 0x40024800  mfc0        $v0, Count
    ctx->pc = 0x3d353cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_count);
    // 0x3d3540: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x3d3540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3d3544: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x3d3544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3d3548: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3D3548u;
    {
        const bool branch_taken_0x3d3548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3548) {
            ctx->pc = 0x3D3528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3528;
        }
    }
    ctx->pc = 0x3D3550u;
    // 0x3d3550: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3d3550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3554: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3d3554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d3558:
    // 0x3d3558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d3558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d355c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d355cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d3560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d3560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d3564: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d3564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d3568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d3568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d356c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D356Cu;
        // 0x3d3570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D356Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3574u;
    // 0x3d3574: 0x0  nop
    ctx->pc = 0x3d3574u;
    // NOP
}
