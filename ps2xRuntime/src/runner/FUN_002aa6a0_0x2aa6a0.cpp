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

// Function: FUN_002aa6a0
// Address: 0x2aa6a0 - 0x2aa758
void FUN_002aa6a0_0x2aa6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa6a0_0x2aa6a0");
#endif

    switch (ctx->pc) {
        case 0x2aa6c4u: goto label_2aa6c4;
        case 0x2aa6e0u: goto label_2aa6e0;
        case 0x2aa6f4u: goto label_2aa6f4;
        case 0x2aa72cu: goto label_2aa72c;
        case 0x2aa738u: goto label_2aa738;
        default: break;
    }

    ctx->pc = 0x2aa6a0u;

    // 0x2aa6a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aa6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aa6a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aa6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aa6a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aa6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aa6ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aa6acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa6b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aa6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aa6b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2aa6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2aa6b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aa6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aa6bc: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2AA6BCu;
    SET_GPR_U32(ctx, 31, 0x2AA6C4u);
    ctx->pc = 0x2AA6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA6BCu;
    // 0x2aa6c0: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2AA6BCu, 0x2AA6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA6C4u;
label_2aa6c4:
    // 0x2aa6c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2aa6c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa6c8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2aa6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aa6cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2aa6d0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2aa6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2aa6d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aa6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa6d8: 0x24426180  addiu       $v0, $v0, 0x6180
    ctx->pc = 0x2aa6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24960));
    // 0x2aa6dc: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2aa6dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886184u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886184u, _value); } while (0);
label_2aa6e0:
    // 0x2aa6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa6e4: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2aa6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2aa6e8: 0x26466180  addiu       $a2, $s2, 0x6180
    ctx->pc = 0x2aa6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24960));
    // 0x2aa6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA6ECu;
    SET_GPR_U32(ctx, 31, 0x2AA6F4u);
    ctx->pc = 0x2AA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA6ECu;
    // 0x2aa6f0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA6ECu, 0x2AA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA6F4u;
label_2aa6f4:
    // 0x2aa6f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2aa6f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa6f8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA6F8u;
    {
        const bool branch_taken_0x2aa6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA6F8u;
        // 0x2aa6fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa6f8) {
            ctx->pc = 0x2AA708u;
            goto label_2aa708;
        }
    }
    ctx->pc = 0x2AA700u;
    // 0x2aa700: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2AA700u;
    {
        const bool branch_taken_0x2aa700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2AA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA700u;
        // 0x2aa704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa700) {
            ctx->pc = 0x2AA73Cu;
            goto label_2aa73c;
        }
    }
    ctx->pc = 0x2AA708u;
label_2aa708:
    // 0x2aa708: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AA708u;
    {
        const bool branch_taken_0x2aa708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA708u;
        // 0x2aa70c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa708) {
            ctx->pc = 0x2AA6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2aa6e0;
        }
    }
    ctx->pc = 0x2AA710u;
    // 0x2aa710: 0x26426180  addiu       $v0, $s2, 0x6180
    ctx->pc = 0x2aa710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 24960));
    // 0x2aa714: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2aa714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2aa718: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2aa718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa720: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2aa720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA724u;
    SET_GPR_U32(ctx, 31, 0x2AA72Cu);
    ctx->pc = 0x2AA728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA724u;
    // 0x2aa728: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA724u, 0x2AA72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA72Cu;
label_2aa72c:
    // 0x2aa72c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2aa72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa730: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AA730u;
    SET_GPR_U32(ctx, 31, 0x2AA738u);
    ctx->pc = 0x2AA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA730u;
    // 0x2aa734: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AA730u, 0x2AA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA738u;
label_2aa738:
    // 0x2aa738: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2aa738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aa73c:
    // 0x2aa73c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aa73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aa740: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aa740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aa744: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aa744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aa748: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aa748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa74c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aa74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa750: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA750u;
        // 0x2aa754: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA758u;
}
