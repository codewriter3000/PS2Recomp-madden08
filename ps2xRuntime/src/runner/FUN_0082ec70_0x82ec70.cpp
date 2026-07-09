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

// Function: FUN_0082ec70
// Address: 0x82ec70 - 0x82ed10
void FUN_0082ec70_0x82ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082ec70_0x82ec70");
#endif

    switch (ctx->pc) {
        case 0x82eca0u: goto label_82eca0;
        case 0x82ecacu: goto label_82ecac;
        case 0x82ecb8u: goto label_82ecb8;
        case 0x82ecc4u: goto label_82ecc4;
        case 0x82ecd0u: goto label_82ecd0;
        case 0x82ecdcu: goto label_82ecdc;
        case 0x82ece8u: goto label_82ece8;
        case 0x82ecf8u: goto label_82ecf8;
        default: break;
    }

    ctx->pc = 0x82ec70u;

    // 0x82ec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82ec74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82ec74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ec78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82ec7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ec80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82ec80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82ec84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82ec84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ec88: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x82ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x82ec8c: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x82ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
    // 0x82ec90: 0xae030864  sw          $v1, 0x864($s0)
    ctx->pc = 0x82ec90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 3));
    // 0x82ec94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x82ec98: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EC98u;
    SET_GPR_U32(ctx, 31, 0x82ECA0u);
    ctx->pc = 0x82EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EC98u;
    // 0x82ec9c: 0xae02085c  sw          $v0, 0x85C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EC98u, 0x82ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECA0u;
label_82eca0:
    // 0x82eca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82eca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eca4: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECA4u;
    SET_GPR_U32(ctx, 31, 0x82ECACu);
    ctx->pc = 0x82ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECA4u;
    // 0x82eca8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECA4u, 0x82ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECACu;
label_82ecac:
    // 0x82ecac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ecb0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECB0u;
    SET_GPR_U32(ctx, 31, 0x82ECB8u);
    ctx->pc = 0x82ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECB0u;
    // 0x82ecb4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECB0u, 0x82ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECB8u;
label_82ecb8:
    // 0x82ecb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ecbc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECBCu;
    SET_GPR_U32(ctx, 31, 0x82ECC4u);
    ctx->pc = 0x82ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECBCu;
    // 0x82ecc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECBCu, 0x82ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECC4u;
label_82ecc4:
    // 0x82ecc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ecc8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECC8u;
    SET_GPR_U32(ctx, 31, 0x82ECD0u);
    ctx->pc = 0x82ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECC8u;
    // 0x82eccc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECC8u, 0x82ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECD0u;
label_82ecd0:
    // 0x82ecd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ecd4: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECD4u;
    SET_GPR_U32(ctx, 31, 0x82ECDCu);
    ctx->pc = 0x82ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECD4u;
    // 0x82ecd8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECD4u, 0x82ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECDCu;
label_82ecdc:
    // 0x82ecdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ece0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECE0u;
    SET_GPR_U32(ctx, 31, 0x82ECE8u);
    ctx->pc = 0x82ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECE0u;
    // 0x82ece4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECE0u, 0x82ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECE8u;
label_82ece8:
    // 0x82ece8: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x82ece8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x82ecec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ececu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ecf0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ECF0u;
    SET_GPR_U32(ctx, 31, 0x82ECF8u);
    ctx->pc = 0x82ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ECF0u;
    // 0x82ecf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ECF0u, 0x82ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ECF8u;
label_82ecf8:
    // 0x82ecf8: 0xae0201b8  sw          $v0, 0x1B8($s0)
    ctx->pc = 0x82ecf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 2));
    // 0x82ecfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82ed00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82ed04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82ed04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82ed08: 0x820bcaa  j           func_82F2A8
    ctx->pc = 0x82ED08u;
    ctx->pc = 0x82ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED08u;
    // 0x82ed0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F2A8u;
    sub_0082F2A8_0x82f2a8(rdram, ctx, runtime); return;
    ctx->pc = 0x82ED10u;
}
