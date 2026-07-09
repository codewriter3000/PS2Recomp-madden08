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

// Function: sub_0022A920
// Address: 0x22a920 - 0x22aa08
void sub_0022A920_0x22a920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A920_0x22a920");
#endif

    switch (ctx->pc) {
        case 0x22a960u: goto label_22a960;
        case 0x22a968u: goto label_22a968;
        case 0x22a978u: goto label_22a978;
        case 0x22a988u: goto label_22a988;
        case 0x22a99cu: goto label_22a99c;
        case 0x22a9dcu: goto label_22a9dc;
        default: break;
    }

    ctx->pc = 0x22a920u;

    // 0x22a920: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22a920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22a924: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x22a924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x22a928: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x22a928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x22a92c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22a92cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a930: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x22a930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x22a934: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x22a934u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a938: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x22a938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x22a93c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x22a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x22a940: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22a940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a944: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22a944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22a948: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22a948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a94c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x22a94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x22a950: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22a950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a954: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a958: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22A958u;
    SET_GPR_U32(ctx, 31, 0x22A960u);
    ctx->pc = 0x22A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A958u;
    // 0x22a95c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22A958u, 0x22A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A960u;
label_22a960:
    // 0x22a960: 0xc08aa3c  jal         func_22A8F0
    ctx->pc = 0x22A960u;
    SET_GPR_U32(ctx, 31, 0x22A968u);
    ctx->pc = 0x22A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A8F0u, 0x22A960u, 0x22A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A968u;
label_22a968:
    // 0x22a968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22a968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a96c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x22A96Cu;
    {
        const bool branch_taken_0x22a96c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A96Cu;
        // 0x22a970: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a96c) {
            ctx->pc = 0x22A9C4u;
            goto label_22a9c4;
        }
    }
    ctx->pc = 0x22A974u;
    // 0x22a974: 0x0  nop
    ctx->pc = 0x22a974u;
    // NOP
label_22a978:
    // 0x22a978: 0x5213000f  beql        $s0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x22A978u;
    {
        const bool branch_taken_0x22a978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x22a978) {
            ctx->pc = 0x22A97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A978u;
            // 0x22a97c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A9B8u;
            goto label_22a9b8;
        }
    }
    ctx->pc = 0x22A980u;
    // 0x22a980: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22A980u;
    SET_GPR_U32(ctx, 31, 0x22A988u);
    ctx->pc = 0x22A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A980u;
    // 0x22a984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22A980u, 0x22A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A988u;
label_22a988:
    // 0x22a988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22a988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a98c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22a98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a990: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x22a990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x22a994: 0xc08ac28  jal         func_22B0A0
    ctx->pc = 0x22A994u;
    SET_GPR_U32(ctx, 31, 0x22A99Cu);
    ctx->pc = 0x22A998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A994u;
    // 0x22a998: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B0A0u, 0x22A994u, 0x22A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A99Cu;
label_22a99c:
    // 0x22a99c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a9a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x22a9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a9a4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x22a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22a9a8: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x22a9a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x22a9ac: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x22a9acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x22a9b0: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x22a9b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x22a9b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22a9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_22a9b8:
    // 0x22a9b8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x22a9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x22a9bc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x22A9BCu;
    {
        const bool branch_taken_0x22a9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9BCu;
        // 0x22a9c0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a9bc) {
            ctx->pc = 0x22A978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22a978;
        }
    }
    ctx->pc = 0x22A9C4u;
label_22a9c4:
    // 0x22a9c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22a9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9cc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x22a9ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x22a9d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a9d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22A9D4u;
    SET_GPR_U32(ctx, 31, 0x22A9DCu);
    ctx->pc = 0x22A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A9D4u;
    // 0x22a9d8: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22A9D4u, 0x22A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A9DCu;
label_22a9dc:
    // 0x22a9dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x22a9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22a9e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x22a9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22a9e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x22a9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22a9e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x22a9e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22a9ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22a9ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22a9f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x22a9f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a9f4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x22a9f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a9f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22A9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9FCu;
        // 0x22aa00: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AA04u;
    // 0x22aa04: 0x0  nop
    ctx->pc = 0x22aa04u;
    // NOP
}
