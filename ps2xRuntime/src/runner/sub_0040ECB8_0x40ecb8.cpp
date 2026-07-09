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

// Function: sub_0040ECB8
// Address: 0x40ecb8 - 0x40ede8
void sub_0040ECB8_0x40ecb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040ECB8_0x40ecb8");
#endif

    switch (ctx->pc) {
        case 0x40ecd8u: goto label_40ecd8;
        case 0x40ece0u: goto label_40ece0;
        case 0x40ed08u: goto label_40ed08;
        case 0x40ed10u: goto label_40ed10;
        case 0x40ed1cu: goto label_40ed1c;
        case 0x40ed24u: goto label_40ed24;
        case 0x40ed30u: goto label_40ed30;
        case 0x40ed38u: goto label_40ed38;
        case 0x40ed40u: goto label_40ed40;
        case 0x40ed48u: goto label_40ed48;
        case 0x40ed50u: goto label_40ed50;
        case 0x40ed58u: goto label_40ed58;
        case 0x40ed60u: goto label_40ed60;
        case 0x40ed68u: goto label_40ed68;
        case 0x40ed70u: goto label_40ed70;
        case 0x40ed78u: goto label_40ed78;
        case 0x40ed88u: goto label_40ed88;
        case 0x40ed90u: goto label_40ed90;
        case 0x40eda0u: goto label_40eda0;
        case 0x40eda8u: goto label_40eda8;
        case 0x40edb0u: goto label_40edb0;
        case 0x40edb8u: goto label_40edb8;
        case 0x40edc0u: goto label_40edc0;
        case 0x40edc8u: goto label_40edc8;
        case 0x40edd0u: goto label_40edd0;
        default: break;
    }

    ctx->pc = 0x40ecb8u;

    // 0x40ecb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40ecb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40ecbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x40ecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40ecc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40ecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40ecc4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x40ecc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x40ecc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ecc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40eccc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40ecccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ecd0: 0x3631fffd  ori         $s1, $s1, 0xFFFD
    ctx->pc = 0x40ecd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65533);
    // 0x40ecd4: 0x0  nop
    ctx->pc = 0x40ecd4u;
    // NOP
label_40ecd8:
    // 0x40ecd8: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40ECD8u;
    SET_GPR_U32(ctx, 31, 0x40ECE0u);
    ctx->pc = 0x40ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ECD8u;
    // 0x40ecdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40ECD8u, 0x40ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ECE0u;
label_40ece0:
    // 0x40ece0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40ece0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40ece4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x40ece4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x40ece8: 0x2a040005  slti        $a0, $s0, 0x5
    ctx->pc = 0x40ece8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40ecec: 0xac4000c4  sw          $zero, 0xC4($v0)
    ctx->pc = 0x40ececu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 0));
    // 0x40ecf0: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x40ecf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x40ecf4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x40ECF4u;
    {
        const bool branch_taken_0x40ecf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ECF4u;
        // 0x40ecf8: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ecf4) {
            ctx->pc = 0x40ECD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ecd8;
        }
    }
    ctx->pc = 0x40ECFCu;
    // 0x40ecfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ed00: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x40ED00u;
    SET_GPR_U32(ctx, 31, 0x40ED08u);
    ctx->pc = 0x40ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED00u;
    // 0x40ed04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x40ED00u, 0x40ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED08u;
label_40ed08:
    // 0x40ed08: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40ED08u;
    SET_GPR_U32(ctx, 31, 0x40ED10u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40ED08u, 0x40ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED10u;
label_40ed10:
    // 0x40ed10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40ed10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ed14: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x40ED14u;
    SET_GPR_U32(ctx, 31, 0x40ED1Cu);
    ctx->pc = 0x40ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED14u;
    // 0x40ed18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x40ED14u, 0x40ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED1Cu;
label_40ed1c:
    // 0x40ed1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40ED1Cu;
    SET_GPR_U32(ctx, 31, 0x40ED24u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40ED1Cu, 0x40ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED24u;
label_40ed24:
    // 0x40ed24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40ed24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ed28: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x40ED28u;
    SET_GPR_U32(ctx, 31, 0x40ED30u);
    ctx->pc = 0x40ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED28u;
    // 0x40ed2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x40ED28u, 0x40ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED30u;
label_40ed30:
    // 0x40ed30: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40ED30u;
    SET_GPR_U32(ctx, 31, 0x40ED38u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40ED30u, 0x40ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED38u;
label_40ed38:
    // 0x40ed38: 0xc103022  jal         func_40C088
    ctx->pc = 0x40ED38u;
    SET_GPR_U32(ctx, 31, 0x40ED40u);
    ctx->pc = 0x40ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED38u;
    // 0x40ed3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40C088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C088u, 0x40ED38u, 0x40ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED40u;
label_40ed40:
    // 0x40ed40: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40ED40u;
    SET_GPR_U32(ctx, 31, 0x40ED48u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40ED40u, 0x40ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED48u;
label_40ed48:
    // 0x40ed48: 0xc103022  jal         func_40C088
    ctx->pc = 0x40ED48u;
    SET_GPR_U32(ctx, 31, 0x40ED50u);
    ctx->pc = 0x40ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED48u;
    // 0x40ed4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40C088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C088u, 0x40ED48u, 0x40ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED50u;
label_40ed50:
    // 0x40ed50: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40ED50u;
    SET_GPR_U32(ctx, 31, 0x40ED58u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40ED50u, 0x40ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED58u;
label_40ed58:
    // 0x40ed58: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x40ED58u;
    SET_GPR_U32(ctx, 31, 0x40ED60u);
    ctx->pc = 0x40ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED58u;
    // 0x40ed5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x40ED58u, 0x40ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED60u;
label_40ed60:
    // 0x40ed60: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40ED60u;
    SET_GPR_U32(ctx, 31, 0x40ED68u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40ED60u, 0x40ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED68u;
label_40ed68:
    // 0x40ed68: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x40ED68u;
    SET_GPR_U32(ctx, 31, 0x40ED70u);
    ctx->pc = 0x40ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED68u;
    // 0x40ed6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x40ED68u, 0x40ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED70u;
label_40ed70:
    // 0x40ed70: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40ED70u;
    SET_GPR_U32(ctx, 31, 0x40ED78u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40ED70u, 0x40ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED78u;
label_40ed78:
    // 0x40ed78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ed7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x40ed7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ed80: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x40ED80u;
    SET_GPR_U32(ctx, 31, 0x40ED88u);
    ctx->pc = 0x40ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED80u;
    // 0x40ed84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x40ED80u, 0x40ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED88u;
label_40ed88:
    // 0x40ed88: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40ED88u;
    SET_GPR_U32(ctx, 31, 0x40ED90u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40ED88u, 0x40ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ED90u;
label_40ed90:
    // 0x40ed90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x40ed90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ed94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x40ed94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ed98: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x40ED98u;
    SET_GPR_U32(ctx, 31, 0x40EDA0u);
    ctx->pc = 0x40ED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ED98u;
    // 0x40ed9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x40ED98u, 0x40EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDA0u;
label_40eda0:
    // 0x40eda0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40EDA0u;
    SET_GPR_U32(ctx, 31, 0x40EDA8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40EDA0u, 0x40EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDA8u;
label_40eda8:
    // 0x40eda8: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x40EDA8u;
    SET_GPR_U32(ctx, 31, 0x40EDB0u);
    ctx->pc = 0x40EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EDA8u;
    // 0x40edac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x40EDA8u, 0x40EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDB0u;
label_40edb0:
    // 0x40edb0: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40EDB0u;
    SET_GPR_U32(ctx, 31, 0x40EDB8u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40EDB0u, 0x40EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDB8u;
label_40edb8:
    // 0x40edb8: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x40EDB8u;
    SET_GPR_U32(ctx, 31, 0x40EDC0u);
    ctx->pc = 0x40EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EDB8u;
    // 0x40edbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x40EDB8u, 0x40EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDC0u;
label_40edc0:
    // 0x40edc0: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x40EDC0u;
    SET_GPR_U32(ctx, 31, 0x40EDC8u);
    ctx->pc = 0x40EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EDC0u;
    // 0x40edc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x40EDC0u, 0x40EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDC8u;
label_40edc8:
    // 0x40edc8: 0xc110472  jal         func_4411C8
    ctx->pc = 0x40EDC8u;
    SET_GPR_U32(ctx, 31, 0x40EDD0u);
    ctx->pc = 0x4411C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4411C8u, 0x40EDC8u, 0x40EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EDD0u;
label_40edd0:
    // 0x40edd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40edd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40edd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x40edd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40edd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40edd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40eddc: 0x3e00008  jr          $ra
    ctx->pc = 0x40EDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EDDCu;
        // 0x40ede0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EDE4u;
    // 0x40ede4: 0x0  nop
    ctx->pc = 0x40ede4u;
    // NOP
}
