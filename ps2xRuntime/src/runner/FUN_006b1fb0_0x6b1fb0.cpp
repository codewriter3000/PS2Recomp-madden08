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

// Function: FUN_006b1fb0
// Address: 0x6b1fb0 - 0x6b2070
void FUN_006b1fb0_0x6b1fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1fb0_0x6b1fb0");
#endif

    switch (ctx->pc) {
        case 0x6b1fd8u: goto label_6b1fd8;
        default: break;
    }

    ctx->pc = 0x6b1fb0u;

    // 0x6b1fb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b1fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b1fb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b1fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b1fb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b1fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b1fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b1fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b1fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b1fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1fc8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b1fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b1fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b1fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b1fd0: 0xc1ac798  jal         func_6B1E60
    ctx->pc = 0x6B1FD0u;
    SET_GPR_U32(ctx, 31, 0x6B1FD8u);
    ctx->pc = 0x6B1FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1FD0u;
    // 0x6b1fd4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1E60u, 0x6B1FD0u, 0x6B1FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1FD8u;
label_6b1fd8:
    // 0x6b1fd8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6b1fd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b1fdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b1fdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1fe0: 0x9382b8a8  lbu         $v0, -0x4758($gp)
    ctx->pc = 0x6b1fe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
    // 0x6b1fe4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B1FE4u;
    {
        const bool branch_taken_0x6b1fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1FE4u;
        // 0x6b1fe8: 0x2610001a  addiu       $s0, $s0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1fe4) {
            ctx->pc = 0x6B1FF4u;
            goto label_6b1ff4;
        }
    }
    ctx->pc = 0x6B1FECu;
    // 0x6b1fec: 0x14700019  bne         $v1, $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B1FECu;
    {
        const bool branch_taken_0x6b1fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x6B1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1FECu;
        // 0x6b1ff0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1fec) {
            ctx->pc = 0x6B2054u;
            goto label_6b2054;
        }
    }
    ctx->pc = 0x6B1FF4u;
label_6b1ff4:
    // 0x6b1ff4: 0x2a02001b  slti        $v0, $s0, 0x1B
    ctx->pc = 0x6b1ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x6b1ff8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B1FF8u;
    {
        const bool branch_taken_0x6b1ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1FF8u;
        // 0x6b1ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ff8) {
            ctx->pc = 0x6B201Cu;
            goto label_6b201c;
        }
    }
    ctx->pc = 0x6B2000u;
    // 0x6b2000: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B2000u;
    {
        const bool branch_taken_0x6b2000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2000u;
        // 0x6b2004: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2000) {
            ctx->pc = 0x6B2020u;
            goto label_6b2020;
        }
    }
    ctx->pc = 0x6B2008u;
    // 0x6b2008: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b2008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b200c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b200cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2010: 0x8062c579  lb          $v0, -0x3A87($v1)
    ctx->pc = 0x6b2010u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x86C579u));
    // 0x6b2014: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x6b2014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6b2018: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x6b2018u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_6b201c:
    // 0x6b201c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x6b201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_6b2020:
    // 0x6b2020: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B2020u;
    {
        const bool branch_taken_0x6b2020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2020u;
        // 0x6b2024: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2020) {
            ctx->pc = 0x6B2034u;
            goto label_6b2034;
        }
    }
    ctx->pc = 0x6B2028u;
    // 0x6b2028: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6B2028u;
    {
        const bool branch_taken_0x6b2028 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2028u;
        // 0x6b202c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2028) {
            ctx->pc = 0x6B2054u;
            goto label_6b2054;
        }
    }
    ctx->pc = 0x6B2030u;
    // 0x6b2030: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b2030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6b2034:
    // 0x6b2034: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x6b2034u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6b2038: 0x2442c510  addiu       $v0, $v0, -0x3AF0
    ctx->pc = 0x6b2038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x6b203c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b203cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2040: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6b2040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b2044: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b2044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b2048: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x6b2048u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x6b204c: 0xa0520001  sb          $s2, 0x1($v0)
    ctx->pc = 0x6b204cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b2050: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b2050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b2054:
    // 0x6b2054: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b2054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b2058: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b2058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b205c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b205cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b2060: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b2060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b2064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b2064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b2068: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2068u;
        // 0x6b206c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2070u;
}
