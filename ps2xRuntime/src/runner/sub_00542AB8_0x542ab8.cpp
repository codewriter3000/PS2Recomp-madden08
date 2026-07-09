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

// Function: sub_00542AB8
// Address: 0x542ab8 - 0x542b28
void sub_00542AB8_0x542ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542AB8_0x542ab8");
#endif

    switch (ctx->pc) {
        case 0x542ad8u: goto label_542ad8;
        case 0x542ae0u: goto label_542ae0;
        case 0x542aecu: goto label_542aec;
        case 0x542b08u: goto label_542b08;
        case 0x542b10u: goto label_542b10;
        default: break;
    }

    ctx->pc = 0x542ab8u;

    // 0x542ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x542ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x542abc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x542abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x542ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x542ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x542ac4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x542ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x542ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x542acc: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x542accu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x542ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x542ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542ad4: 0x0  nop
    ctx->pc = 0x542ad4u;
    // NOP
label_542ad8:
    // 0x542ad8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x542AD8u;
    SET_GPR_U32(ctx, 31, 0x542AE0u);
    ctx->pc = 0x542ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542AD8u;
    // 0x542adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x542AD8u, 0x542AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542AE0u;
label_542ae0:
    // 0x542ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x542ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542ae4: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x542AE4u;
    SET_GPR_U32(ctx, 31, 0x542AECu);
    ctx->pc = 0x542AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542AE4u;
    // 0x542ae8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x542AE4u, 0x542AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542AECu;
label_542aec:
    // 0x542aec: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x542aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x542af0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x542af0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x542af4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x542af4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x542af8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x542AF8u;
    {
        const bool branch_taken_0x542af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x542AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542AF8u;
        // 0x542afc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542af8) {
            ctx->pc = 0x542AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_542ad8;
        }
    }
    ctx->pc = 0x542B00u;
    // 0x542b00: 0xc15fc9a  jal         func_57F268
    ctx->pc = 0x542B00u;
    SET_GPR_U32(ctx, 31, 0x542B08u);
    ctx->pc = 0x542B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542B00u;
    // 0x542b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F268u, 0x542B00u, 0x542B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B08u;
label_542b08:
    // 0x542b08: 0xc1dbff4  jal         func_76FFD0
    ctx->pc = 0x542B08u;
    SET_GPR_U32(ctx, 31, 0x542B10u);
    ctx->pc = 0x76FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFD0u, 0x542B08u, 0x542B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542B10u;
label_542b10:
    // 0x542b10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x542b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x542b14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x542b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x542b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x542b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x542B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542B1Cu;
        // 0x542b20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542B24u;
    // 0x542b24: 0x0  nop
    ctx->pc = 0x542b24u;
    // NOP
}
