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

// Function: FUN_005d5fb8
// Address: 0x5d5fb8 - 0x5d6080
void FUN_005d5fb8_0x5d5fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5fb8_0x5d5fb8");
#endif

    switch (ctx->pc) {
        case 0x5d5fe0u: goto label_5d5fe0;
        case 0x5d6054u: goto label_5d6054;
        default: break;
    }

    ctx->pc = 0x5d5fb8u;

    // 0x5d5fb8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d5fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d5fbc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d5fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d5fc0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d5fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d5fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d5fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5fc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d5fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5fcc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x5d5fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x5d5fd0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5d5fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5d5fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d5fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5fd8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x5D5FD8u;
    SET_GPR_U32(ctx, 31, 0x5D5FE0u);
    ctx->pc = 0x5D5FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5FD8u;
    // 0x5d5fdc: 0x34a54947  ori         $a1, $a1, 0x4947 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18759);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x5D5FD8u, 0x5D5FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5FE0u;
label_5d5fe0:
    // 0x5d5fe0: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5D5FE0u;
    {
        const bool branch_taken_0x5d5fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d5fe0) {
            ctx->pc = 0x5D5FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5FE0u;
            // 0x5d5fe4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6068u;
            goto label_5d6068;
        }
    }
    ctx->pc = 0x5D5FE8u;
    // 0x5d5fe8: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x5d5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x5d5fec: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x5d5fecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x5d5ff0: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x5d5ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x5d5ff4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x5d5ff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x5d5ff8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5d5ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5d5ffc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5d5ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d6000: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x5d6000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x5d6004: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x5d6004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5d6008: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x5d6008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x5d600c: 0x3c024f54  lui         $v0, 0x4F54
    ctx->pc = 0x5d600cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20308 << 16));
    // 0x5d6010: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5d6010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5d6014: 0x3c034f54  lui         $v1, 0x4F54
    ctx->pc = 0x5d6014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20308 << 16));
    // 0x5d6018: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5d6018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5d601c: 0x34634147  ori         $v1, $v1, 0x4147
    ctx->pc = 0x5d601cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16711);
    // 0x5d6020: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x5d6020u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x5d6024: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x5d6024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x5d6028: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x5d6028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5d602c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x5d602cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x5d6030: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5d6030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5d6034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d6034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6038: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x5d6038u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x5d603c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d603cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6040: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x5d6040u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x5d6044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d6044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6048: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5d6048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5d604c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5D604Cu;
    SET_GPR_U32(ctx, 31, 0x5D6054u);
    ctx->pc = 0x5D6050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D604Cu;
    // 0x5d6050: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5D604Cu, 0x5D6054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6054u;
label_5d6054:
    // 0x5d6054: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5d6054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d6058: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5d6058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d605c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5d605cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5d6060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D6060u;
    {
        const bool branch_taken_0x5d6060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6060u;
        // 0x5d6064: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6060) {
            ctx->pc = 0x5D606Cu;
            goto label_5d606c;
        }
    }
    ctx->pc = 0x5D6068u;
label_5d6068:
    // 0x5d6068: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5d6068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_5d606c:
    // 0x5d606c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d606cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d6070: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d6070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d6074: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5d6074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d6078: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6078u;
        // 0x5d607c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6080u;
}
