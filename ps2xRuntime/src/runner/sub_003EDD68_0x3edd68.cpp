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

// Function: sub_003EDD68
// Address: 0x3edd68 - 0x3ede38
void sub_003EDD68_0x3edd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EDD68_0x3edd68");
#endif

    switch (ctx->pc) {
        case 0x3edd8cu: goto label_3edd8c;
        case 0x3edda4u: goto label_3edda4;
        case 0x3eddbcu: goto label_3eddbc;
        case 0x3eddccu: goto label_3eddcc;
        case 0x3edde8u: goto label_3edde8;
        case 0x3ede04u: goto label_3ede04;
        default: break;
    }

    ctx->pc = 0x3edd68u;

    // 0x3edd68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3edd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3edd6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3edd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3edd70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3edd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3edd74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3edd74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edd78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3edd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3edd7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3edd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3edd80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3edd84: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3EDD84u;
    SET_GPR_U32(ctx, 31, 0x3EDD8Cu);
    ctx->pc = 0x3EDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDD84u;
    // 0x3edd88: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3EDD84u, 0x3EDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDD8Cu;
label_3edd8c:
    // 0x3edd8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3edd8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edd90: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3edd90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3edd94: 0x24040a70  addiu       $a0, $zero, 0xA70
    ctx->pc = 0x3edd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2672));
    // 0x3edd98: 0x34a5676e  ori         $a1, $a1, 0x676E
    ctx->pc = 0x3edd98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26478);
    // 0x3edd9c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3EDD9Cu;
    SET_GPR_U32(ctx, 31, 0x3EDDA4u);
    ctx->pc = 0x3EDDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDD9Cu;
    // 0x3edda0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EDD9Cu, 0x3EDDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDDA4u;
label_3edda4:
    // 0x3edda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3edda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edda8: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3EDDA8u;
    {
        const bool branch_taken_0x3edda8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDDA8u;
        // 0x3eddac: 0x24060a70  addiu       $a2, $zero, 0xA70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edda8) {
            ctx->pc = 0x3EDE10u;
            goto label_3ede10;
        }
    }
    ctx->pc = 0x3EDDB0u;
    // 0x3eddb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eddb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eddb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EDDB4u;
    SET_GPR_U32(ctx, 31, 0x3EDDBCu);
    ctx->pc = 0x3EDDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDDB4u;
    // 0x3eddb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EDDB4u, 0x3EDDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDDBCu;
label_3eddbc:
    // 0x3eddbc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x3eddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x3eddc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eddc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eddc4: 0xc0fb756  jal         func_3EDD58
    ctx->pc = 0x3EDDC4u;
    SET_GPR_U32(ctx, 31, 0x3EDDCCu);
    ctx->pc = 0x3EDDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDDC4u;
    // 0x3eddc8: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDD58u, 0x3EDDC4u, 0x3EDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDDCCu;
label_3eddcc:
    // 0x3eddcc: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x3eddccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x3eddd0: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3eddd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3eddd4: 0x24c6dba0  addiu       $a2, $a2, -0x2460
    ctx->pc = 0x3eddd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957984));
    // 0x3eddd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eddd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edddc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3edddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3edde0: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3EDDE0u;
    SET_GPR_U32(ctx, 31, 0x3EDDE8u);
    ctx->pc = 0x3EDDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDDE0u;
    // 0x3edde4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3EDDE0u, 0x3EDDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDDE8u;
label_3edde8:
    // 0x3edde8: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3edde8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3eddec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3eddecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3eddf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eddf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eddf4: 0x24c6dcc0  addiu       $a2, $a2, -0x2340
    ctx->pc = 0x3eddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958272));
    // 0x3eddf8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3eddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3eddfc: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3EDDFCu;
    SET_GPR_U32(ctx, 31, 0x3EDE04u);
    ctx->pc = 0x3EDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDDFCu;
    // 0x3ede00: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3EDDFCu, 0x3EDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDE04u;
label_3ede04:
    // 0x3ede04: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3ede04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3ede08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EDE08u;
    {
        const bool branch_taken_0x3ede08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDE08u;
        // 0x3ede0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ede08) {
            ctx->pc = 0x3EDE14u;
            goto label_3ede14;
        }
    }
    ctx->pc = 0x3EDE10u;
label_3ede10:
    // 0x3ede10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ede10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ede14:
    // 0x3ede14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ede14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ede18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ede18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ede1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ede1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ede20: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ede20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ede24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ede24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ede28: 0x3e00008  jr          $ra
    ctx->pc = 0x3EDE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDE28u;
        // 0x3ede2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDE30u;
    // 0x3ede30: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x3ede30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3ede34: 0x0  nop
    ctx->pc = 0x3ede34u;
    // NOP
}
