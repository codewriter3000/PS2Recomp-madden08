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

// Function: FUN_001f3908
// Address: 0x1f3908 - 0x1f39f0
void FUN_001f3908_0x1f3908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f3908_0x1f3908");
#endif

    switch (ctx->pc) {
        case 0x1f3948u: goto label_1f3948;
        case 0x1f3974u: goto label_1f3974;
        case 0x1f39a0u: goto label_1f39a0;
        case 0x1f39d0u: goto label_1f39d0;
        default: break;
    }

    ctx->pc = 0x1f3908u;

    // 0x1f3908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f3908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f390c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f390cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f3910: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f3910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f3914: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f3914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3918: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f3918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f391c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f391cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3920: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x1f3920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x1f3924: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f3924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3928: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f392c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f392cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f3930: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1f3930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x1f3934: 0x24a50238  addiu       $a1, $a1, 0x238
    ctx->pc = 0x1f3934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 568));
    // 0x1f3938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f393c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f393cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3940u;
    SET_GPR_U32(ctx, 31, 0x1F3948u);
    ctx->pc = 0x1F3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3940u;
    // 0x1f3944: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3940u, 0x1F3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3948u;
label_1f3948:
    // 0x1f3948: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f3948u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f394c: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F394Cu;
    {
        const bool branch_taken_0x1f394c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f394c) {
            ctx->pc = 0x1F3950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F394Cu;
            // 0x1f3950: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F39D8u;
            goto label_1f39d8;
        }
    }
    ctx->pc = 0x1F3954u;
    // 0x1f3954: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f3954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f3958: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3958u;
    {
        const bool branch_taken_0x1f3958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3958u;
        // 0x1f395c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3958) {
            ctx->pc = 0x1F3978u;
            goto label_1f3978;
        }
    }
    ctx->pc = 0x1F3960u;
    // 0x1f3960: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f3960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3964: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f3964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f3968: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f3968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f396c: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1F396Cu;
    SET_GPR_U32(ctx, 31, 0x1F3974u);
    ctx->pc = 0x1F3970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F396Cu;
    // 0x1f3970: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1F396Cu, 0x1F3974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3974u;
label_1f3974:
    // 0x1f3974: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f3974u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3978:
    // 0x1f3978: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3978u;
    {
        const bool branch_taken_0x1f3978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3978) {
            ctx->pc = 0x1F397Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3978u;
            // 0x1f397c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F39D8u;
            goto label_1f39d8;
        }
    }
    ctx->pc = 0x1F3980u;
    // 0x1f3980: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1f3980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f3984: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3984u;
    {
        const bool branch_taken_0x1f3984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3984u;
        // 0x1f3988: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3984) {
            ctx->pc = 0x1F39A4u;
            goto label_1f39a4;
        }
    }
    ctx->pc = 0x1F398Cu;
    // 0x1f398c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3990: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f3990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3994: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1f3994u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1f3998: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F3998u;
    SET_GPR_U32(ctx, 31, 0x1F39A0u);
    ctx->pc = 0x1F399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3998u;
    // 0x1f399c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F3998u, 0x1F39A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39A0u;
label_1f39a0:
    // 0x1f39a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f39a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f39a4:
    // 0x1f39a4: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1F39A4u;
    {
        const bool branch_taken_0x1f39a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f39a4) {
            ctx->pc = 0x1F39A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F39A4u;
            // 0x1f39a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F39D8u;
            goto label_1f39d8;
        }
    }
    ctx->pc = 0x1F39ACu;
    // 0x1f39ac: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1f39acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f39b0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f39b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f39b4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1f39b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f39b8: 0x24a50270  addiu       $a1, $a1, 0x270
    ctx->pc = 0x1f39b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
    // 0x1f39bc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f39bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39c0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1f39c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39c4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f39c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F39C8u;
    SET_GPR_U32(ctx, 31, 0x1F39D0u);
    ctx->pc = 0x1F39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39C8u;
    // 0x1f39cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F39C8u, 0x1F39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39D0u;
label_1f39d0:
    // 0x1f39d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f39d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f39d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f39d8:
    // 0x1f39d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f39d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f39dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f39dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f39e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f39e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f39e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f39e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f39e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F39E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F39ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F39E8u;
        // 0x1f39ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F39E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F39F0u;
}
