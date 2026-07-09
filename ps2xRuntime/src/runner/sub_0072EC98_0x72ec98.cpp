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

// Function: sub_0072EC98
// Address: 0x72ec98 - 0x72edd8
void sub_0072EC98_0x72ec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072EC98_0x72ec98");
#endif

    switch (ctx->pc) {
        case 0x72eca8u: goto label_72eca8;
        case 0x72ecb0u: goto label_72ecb0;
        default: break;
    }

    ctx->pc = 0x72ec98u;

    // 0x72ec98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72ec9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72ec9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72eca0: 0xc1cbad6  jal         func_72EB58
    ctx->pc = 0x72ECA0u;
    SET_GPR_U32(ctx, 31, 0x72ECA8u);
    ctx->pc = 0x72EB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EB58u, 0x72ECA0u, 0x72ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72ECA8u;
label_72eca8:
    // 0x72eca8: 0xc16c312  jal         func_5B0C48
    ctx->pc = 0x72ECA8u;
    SET_GPR_U32(ctx, 31, 0x72ECB0u);
    ctx->pc = 0x72ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72ECA8u;
    // 0x72ecac: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C48u, 0x72ECA8u, 0x72ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72ECB0u;
label_72ecb0:
    // 0x72ecb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72ecb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ecb4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x72ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x72ecb8: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x72ECB8u;
    {
        const bool branch_taken_0x72ecb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECB8u;
        // 0x72ecbc: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecb8) {
            ctx->pc = 0x72ED8Cu;
            goto label_72ed8c;
        }
    }
    ctx->pc = 0x72ECC0u;
    // 0x72ecc0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x72ECC0u;
    {
        const bool branch_taken_0x72ecc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECC0u;
        // 0x72ecc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecc0) {
            ctx->pc = 0x72ED08u;
            goto label_72ed08;
        }
    }
    ctx->pc = 0x72ECC8u;
    // 0x72ecc8: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x72ECC8u;
    {
        const bool branch_taken_0x72ecc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECC8u;
        // 0x72eccc: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecc8) {
            ctx->pc = 0x72ED74u;
            goto label_72ed74;
        }
    }
    ctx->pc = 0x72ECD0u;
    // 0x72ecd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72ECD0u;
    {
        const bool branch_taken_0x72ecd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECD0u;
        // 0x72ecd4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecd0) {
            ctx->pc = 0x72ECF0u;
            goto label_72ecf0;
        }
    }
    ctx->pc = 0x72ECD8u;
    // 0x72ecd8: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x72ECD8u;
    {
        const bool branch_taken_0x72ecd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECD8u;
        // 0x72ecdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecd8) {
            ctx->pc = 0x72EDC4u;
            goto label_72edc4;
        }
    }
    ctx->pc = 0x72ECE0u;
    // 0x72ece0: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x72ECE0u;
    {
        const bool branch_taken_0x72ece0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECE0u;
        // 0x72ece4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ece0) {
            ctx->pc = 0x72ED6Cu;
            goto label_72ed6c;
        }
    }
    ctx->pc = 0x72ECE8u;
    // 0x72ece8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x72ECE8u;
    {
        const bool branch_taken_0x72ece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECE8u;
        // 0x72ecec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ece8) {
            ctx->pc = 0x72EDCCu;
            goto label_72edcc;
        }
    }
    ctx->pc = 0x72ECF0u;
label_72ecf0:
    // 0x72ecf0: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x72ECF0u;
    {
        const bool branch_taken_0x72ecf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECF0u;
        // 0x72ecf4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecf0) {
            ctx->pc = 0x72ED7Cu;
            goto label_72ed7c;
        }
    }
    ctx->pc = 0x72ECF8u;
    // 0x72ecf8: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x72ECF8u;
    {
        const bool branch_taken_0x72ecf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ECF8u;
        // 0x72ecfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ecf8) {
            ctx->pc = 0x72ED84u;
            goto label_72ed84;
        }
    }
    ctx->pc = 0x72ED00u;
    // 0x72ed00: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x72ED00u;
    {
        const bool branch_taken_0x72ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED00u;
        // 0x72ed04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed00) {
            ctx->pc = 0x72EDCCu;
            goto label_72edcc;
        }
    }
    ctx->pc = 0x72ED08u;
label_72ed08:
    // 0x72ed08: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x72ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x72ed0c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x72ED0Cu;
    {
        const bool branch_taken_0x72ed0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED0Cu;
        // 0x72ed10: 0x2c620081  sltiu       $v0, $v1, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed0c) {
            ctx->pc = 0x72EDA4u;
            goto label_72eda4;
        }
    }
    ctx->pc = 0x72ED14u;
    // 0x72ed14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72ED14u;
    {
        const bool branch_taken_0x72ed14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED14u;
        // 0x72ed18: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed14) {
            ctx->pc = 0x72ED34u;
            goto label_72ed34;
        }
    }
    ctx->pc = 0x72ED1Cu;
    // 0x72ed1c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x72ED1Cu;
    {
        const bool branch_taken_0x72ed1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED1Cu;
        // 0x72ed20: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed1c) {
            ctx->pc = 0x72ED94u;
            goto label_72ed94;
        }
    }
    ctx->pc = 0x72ED24u;
    // 0x72ed24: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x72ED24u;
    {
        const bool branch_taken_0x72ed24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED24u;
        // 0x72ed28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed24) {
            ctx->pc = 0x72ED9Cu;
            goto label_72ed9c;
        }
    }
    ctx->pc = 0x72ED2Cu;
    // 0x72ed2c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x72ED2Cu;
    {
        const bool branch_taken_0x72ed2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED2Cu;
        // 0x72ed30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed2c) {
            ctx->pc = 0x72EDCCu;
            goto label_72edcc;
        }
    }
    ctx->pc = 0x72ED34u;
label_72ed34:
    // 0x72ed34: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x72ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x72ed38: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72ED38u;
    {
        const bool branch_taken_0x72ed38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED38u;
        // 0x72ed3c: 0x2c620201  sltiu       $v0, $v1, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed38) {
            ctx->pc = 0x72EDB4u;
            goto label_72edb4;
        }
    }
    ctx->pc = 0x72ED40u;
    // 0x72ed40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72ED40u;
    {
        const bool branch_taken_0x72ed40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED40u;
        // 0x72ed44: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed40) {
            ctx->pc = 0x72ED58u;
            goto label_72ed58;
        }
    }
    ctx->pc = 0x72ED48u;
    // 0x72ed48: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72ED48u;
    {
        const bool branch_taken_0x72ed48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED48u;
        // 0x72ed4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed48) {
            ctx->pc = 0x72EDACu;
            goto label_72edac;
        }
    }
    ctx->pc = 0x72ED50u;
    // 0x72ed50: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x72ED50u;
    {
        const bool branch_taken_0x72ed50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED50u;
        // 0x72ed54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed50) {
            ctx->pc = 0x72EDCCu;
            goto label_72edcc;
        }
    }
    ctx->pc = 0x72ED58u;
label_72ed58:
    // 0x72ed58: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x72ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x72ed5c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72ED5Cu;
    {
        const bool branch_taken_0x72ed5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED5Cu;
        // 0x72ed60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed5c) {
            ctx->pc = 0x72EDBCu;
            goto label_72edbc;
        }
    }
    ctx->pc = 0x72ED64u;
    // 0x72ed64: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x72ED64u;
    {
        const bool branch_taken_0x72ed64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED64u;
        // 0x72ed68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed64) {
            ctx->pc = 0x72EDCCu;
            goto label_72edcc;
        }
    }
    ctx->pc = 0x72ED6Cu;
label_72ed6c:
    // 0x72ed6c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72ED6Cu;
    {
        const bool branch_taken_0x72ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED6Cu;
        // 0x72ed70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed6c) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED74u;
label_72ed74:
    // 0x72ed74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x72ED74u;
    {
        const bool branch_taken_0x72ed74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED74u;
        // 0x72ed78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed74) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED7Cu;
label_72ed7c:
    // 0x72ed7c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72ED7Cu;
    {
        const bool branch_taken_0x72ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED7Cu;
        // 0x72ed80: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed7c) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED84u;
label_72ed84:
    // 0x72ed84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72ED84u;
    {
        const bool branch_taken_0x72ed84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED84u;
        // 0x72ed88: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed84) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED8Cu;
label_72ed8c:
    // 0x72ed8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72ED8Cu;
    {
        const bool branch_taken_0x72ed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED8Cu;
        // 0x72ed90: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed8c) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED94u;
label_72ed94:
    // 0x72ed94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72ED94u;
    {
        const bool branch_taken_0x72ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED94u;
        // 0x72ed98: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed94) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72ED9Cu;
label_72ed9c:
    // 0x72ed9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72ED9Cu;
    {
        const bool branch_taken_0x72ed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ED9Cu;
        // 0x72eda0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ed9c) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72EDA4u;
label_72eda4:
    // 0x72eda4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72EDA4u;
    {
        const bool branch_taken_0x72eda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDA4u;
        // 0x72eda8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eda4) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72EDACu;
label_72edac:
    // 0x72edac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72EDACu;
    {
        const bool branch_taken_0x72edac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDACu;
        // 0x72edb0: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72edac) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72EDB4u;
label_72edb4:
    // 0x72edb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72EDB4u;
    {
        const bool branch_taken_0x72edb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDB4u;
        // 0x72edb8: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72edb4) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72EDBCu;
label_72edbc:
    // 0x72edbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72EDBCu;
    {
        const bool branch_taken_0x72edbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDBCu;
        // 0x72edc0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72edbc) {
            ctx->pc = 0x72EDC8u;
            goto label_72edc8;
        }
    }
    ctx->pc = 0x72EDC4u;
label_72edc4:
    // 0x72edc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72edc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72edc8:
    // 0x72edc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72edc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_72edcc:
    // 0x72edcc: 0x3e00008  jr          $ra
    ctx->pc = 0x72EDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDCCu;
        // 0x72edd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EDD4u;
    // 0x72edd4: 0x0  nop
    ctx->pc = 0x72edd4u;
    // NOP
}
