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

// Function: FUN_005c38e8
// Address: 0x5c38e8 - 0x5c39a8
void FUN_005c38e8_0x5c38e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c38e8_0x5c38e8");
#endif

    switch (ctx->pc) {
        case 0x5c390cu: goto label_5c390c;
        case 0x5c393cu: goto label_5c393c;
        case 0x5c3944u: goto label_5c3944;
        case 0x5c394cu: goto label_5c394c;
        case 0x5c3950u: goto label_5c3950;
        case 0x5c3958u: goto label_5c3958;
        case 0x5c3964u: goto label_5c3964;
        case 0x5c3978u: goto label_5c3978;
        case 0x5c3980u: goto label_5c3980;
        case 0x5c398cu: goto label_5c398c;
        default: break;
    }

    ctx->pc = 0x5c38e8u;

    // 0x5c38e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c38e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c38ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5c38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5c38f0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5c38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5c38f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c38f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c38f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c38f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c38fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C38FCu;
    {
        const bool branch_taken_0x5c38fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C38FCu;
        // 0x5c3900: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c38fc) {
            ctx->pc = 0x5C3914u;
            goto label_5c3914;
        }
    }
    ctx->pc = 0x5C3904u;
    // 0x5c3904: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5C3904u;
    SET_GPR_U32(ctx, 31, 0x5C390Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5C3904u, 0x5C390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C390Cu;
label_5c390c:
    // 0x5c390c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C390Cu;
    {
        const bool branch_taken_0x5c390c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C390Cu;
        // 0x5c3910: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c390c) {
            ctx->pc = 0x5C391Cu;
            goto label_5c391c;
        }
    }
    ctx->pc = 0x5C3914u;
label_5c3914:
    // 0x5c3914: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c3914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3918: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c3918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c391c:
    // 0x5c391c: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x5C391Cu;
    {
        const bool branch_taken_0x5c391c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c391c) {
            ctx->pc = 0x5C3920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C391Cu;
            // 0x5c3920: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C399Cu;
            goto label_5c399c;
        }
    }
    ctx->pc = 0x5C3924u;
    // 0x5c3924: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3924u;
    {
        const bool branch_taken_0x5c3924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3924u;
        // 0x5c3928: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3924) {
            ctx->pc = 0x5C393Cu;
            goto label_5c393c;
        }
    }
    ctx->pc = 0x5C392Cu;
    // 0x5c392c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C392Cu;
    {
        const bool branch_taken_0x5c392c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c392c) {
            ctx->pc = 0x5C393Cu;
            goto label_5c393c;
        }
    }
    ctx->pc = 0x5C3934u;
    // 0x5c3934: 0xc170d6e  jal         func_5C35B8
    ctx->pc = 0x5C3934u;
    SET_GPR_U32(ctx, 31, 0x5C393Cu);
    ctx->pc = 0x5C35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C35B8u, 0x5C3934u, 0x5C393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C393Cu;
label_5c393c:
    // 0x5c393c: 0xc170ddc  jal         func_5C3770
    ctx->pc = 0x5C393Cu;
    SET_GPR_U32(ctx, 31, 0x5C3944u);
    ctx->pc = 0x5C3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C393Cu;
    // 0x5c3940: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x5C393Cu, 0x5C3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3944u;
label_5c3944:
    // 0x5c3944: 0xc170dc4  jal         func_5C3710
    ctx->pc = 0x5C3944u;
    SET_GPR_U32(ctx, 31, 0x5C394Cu);
    ctx->pc = 0x5C3710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3710u, 0x5C3944u, 0x5C394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C394Cu;
label_5c394c:
    // 0x5c394c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c394cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_5c3950:
    // 0x5c3950: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C3950u;
    SET_GPR_U32(ctx, 31, 0x5C3958u);
    ctx->pc = 0x5C3954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3950u;
    // 0x5c3954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C3950u, 0x5C3958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3958u;
label_5c3958:
    // 0x5c3958: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5c3958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c395c: 0xc170d46  jal         func_5C3518
    ctx->pc = 0x5C395Cu;
    SET_GPR_U32(ctx, 31, 0x5C3964u);
    ctx->pc = 0x5C3960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C395Cu;
    // 0x5c3960: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3518u, 0x5C395Cu, 0x5C3964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3964u;
label_5c3964:
    // 0x5c3964: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5c3964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c3968: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5C3968u;
    {
        const bool branch_taken_0x5c3968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3968u;
        // 0x5c396c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3968) {
            ctx->pc = 0x5C3950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3950;
        }
    }
    ctx->pc = 0x5C3970u;
    // 0x5c3970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c3970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3974: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c3974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_5c3978:
    // 0x5c3978: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C3978u;
    SET_GPR_U32(ctx, 31, 0x5C3980u);
    ctx->pc = 0x5C397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3978u;
    // 0x5c397c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C3978u, 0x5C3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3980u;
label_5c3980:
    // 0x5c3980: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5c3980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c3984: 0xc170d46  jal         func_5C3518
    ctx->pc = 0x5C3984u;
    SET_GPR_U32(ctx, 31, 0x5C398Cu);
    ctx->pc = 0x5C3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3984u;
    // 0x5c3988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3518u, 0x5C3984u, 0x5C398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C398Cu;
label_5c398c:
    // 0x5c398c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5c398cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c3990: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5C3990u;
    {
        const bool branch_taken_0x5c3990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3990u;
        // 0x5c3994: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3990) {
            ctx->pc = 0x5C3978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3978;
        }
    }
    ctx->pc = 0x5C3998u;
    // 0x5c3998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c3998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5c399c:
    // 0x5c399c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c399cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c39a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C39A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C39A0u;
        // 0x5c39a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C39A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C39A8u;
}
