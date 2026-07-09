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

// Function: sub_0073E488
// Address: 0x73e488 - 0x73e550
void sub_0073E488_0x73e488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E488_0x73e488");
#endif

    switch (ctx->pc) {
        case 0x73e4bcu: goto label_73e4bc;
        case 0x73e4d8u: goto label_73e4d8;
        case 0x73e4f8u: goto label_73e4f8;
        case 0x73e50cu: goto label_73e50c;
        default: break;
    }

    ctx->pc = 0x73e488u;

    // 0x73e488: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x73e488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x73e48c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x73e48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x73e490: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x73e490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x73e494: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x73e494u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x73e498: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x73e498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x73e49c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x73e49cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x73e4a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x73e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x73e4a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73e4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e4a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x73e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x73e4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73e4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73e4b0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x73e4b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x73e4b4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x73E4B4u;
    SET_GPR_U32(ctx, 31, 0x73E4BCu);
    ctx->pc = 0x73E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E4B4u;
    // 0x73e4b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73E4B4u, 0x73E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E4BCu;
label_73e4bc:
    // 0x73e4bc: 0x905001fc  lbu         $s0, 0x1FC($v0)
    ctx->pc = 0x73e4bcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 508)));
    // 0x73e4c0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x73e4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x73e4c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73E4C4u;
    {
        const bool branch_taken_0x73e4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E4C4u;
        // 0x73e4c8: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e4c4) {
            ctx->pc = 0x73E4DCu;
            goto label_73e4dc;
        }
    }
    ctx->pc = 0x73E4CCu;
    // 0x73e4cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e4d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73E4D0u;
    SET_GPR_U32(ctx, 31, 0x73E4D8u);
    ctx->pc = 0x73E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E4D0u;
    // 0x73e4d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73E4D0u, 0x73E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E4D8u;
label_73e4d8:
    // 0x73e4d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73e4d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e4dc:
    // 0x73e4dc: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x73E4DCu;
    {
        const bool branch_taken_0x73e4dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e4dc) {
            ctx->pc = 0x73E4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E4DCu;
            // 0x73e4e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E4F8u;
            goto label_73e4f8;
        }
    }
    ctx->pc = 0x73E4E4u;
    // 0x73e4e4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x73e4e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x73e4e8: 0x5054000d  beql        $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x73E4E8u;
    {
        const bool branch_taken_0x73e4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x73e4e8) {
            ctx->pc = 0x73E4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E4E8u;
            // 0x73e4ec: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E520u;
            goto label_73e520;
        }
    }
    ctx->pc = 0x73E4F0u;
    // 0x73e4f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73e4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e4f4: 0x0  nop
    ctx->pc = 0x73e4f4u;
    // NOP
label_73e4f8:
    // 0x73e4f8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x73e4f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x73e4fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73E4FCu;
    {
        const bool branch_taken_0x73e4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E4FCu;
        // 0x73e500: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e4fc) {
            ctx->pc = 0x73E520u;
            goto label_73e520;
        }
    }
    ctx->pc = 0x73E504u;
    // 0x73e504: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73E504u;
    SET_GPR_U32(ctx, 31, 0x73E50Cu);
    ctx->pc = 0x73E508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E504u;
    // 0x73e508: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73E504u, 0x73E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E50Cu;
label_73e50c:
    // 0x73e50c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73e50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e510: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x73e510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x73e514: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x73E514u;
    {
        const bool branch_taken_0x73e514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x73e514) {
            ctx->pc = 0x73E518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E514u;
            // 0x73e518: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73e4f8;
        }
    }
    ctx->pc = 0x73E51Cu;
    // 0x73e51c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x73e51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73e520:
    // 0x73e520: 0x121827  nor         $v1, $zero, $s2
    ctx->pc = 0x73e520u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
    // 0x73e524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x73e524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e528: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x73e528u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x73e52c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x73e52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73e530: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x73e530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73e534: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x73e534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73e538: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x73e538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73e53c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x73e53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73e540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73e540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73e544: 0x3e00008  jr          $ra
    ctx->pc = 0x73E544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E544u;
        // 0x73e548: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E54Cu;
    // 0x73e54c: 0x0  nop
    ctx->pc = 0x73e54cu;
    // NOP
}
