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

// Function: FUN_005cc068
// Address: 0x5cc068 - 0x5cc1d0
void FUN_005cc068_0x5cc068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc068_0x5cc068");
#endif

    switch (ctx->pc) {
        case 0x5cc0a8u: goto label_5cc0a8;
        case 0x5cc0b4u: goto label_5cc0b4;
        case 0x5cc108u: goto label_5cc108;
        case 0x5cc128u: goto label_5cc128;
        case 0x5cc148u: goto label_5cc148;
        case 0x5cc154u: goto label_5cc154;
        default: break;
    }

    ctx->pc = 0x5cc068u;

    // 0x5cc068: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5cc068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5cc06c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5cc06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5cc070: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5cc070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5cc074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cc074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc078: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5cc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5cc07c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc07cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc080: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5cc080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5cc084: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5cc084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc088: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5cc088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5cc08c: 0x27979968  addiu       $s7, $gp, -0x6698
    ctx->pc = 0x5cc08cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941032));
    // 0x5cc090: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5cc090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5cc094: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5cc094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5cc098: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5cc098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5cc09c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc0a0: 0x2171021  addu        $v0, $s0, $s7
    ctx->pc = 0x5cc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x5cc0a4: 0x0  nop
    ctx->pc = 0x5cc0a4u;
    // NOP
label_5cc0a8:
    // 0x5cc0a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cc0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc0ac: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5CC0ACu;
    SET_GPR_U32(ctx, 31, 0x5CC0B4u);
    ctx->pc = 0x5CC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC0ACu;
    // 0x5cc0b0: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5CC0ACu, 0x5CC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC0B4u;
label_5cc0b4:
    // 0x5cc0b4: 0x10510029  beq         $v0, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x5CC0B4u;
    {
        const bool branch_taken_0x5cc0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5CC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC0B4u;
        // 0x5cc0b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc0b4) {
            ctx->pc = 0x5CC15Cu;
            goto label_5cc15c;
        }
    }
    ctx->pc = 0x5CC0BCu;
    // 0x5cc0bc: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x5cc0bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5cc0c0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5CC0C0u;
    {
        const bool branch_taken_0x5cc0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC0C0u;
        // 0x5cc0c4: 0x2171021  addu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc0c0) {
            ctx->pc = 0x5CC0A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc0a8;
        }
    }
    ctx->pc = 0x5CC0C8u;
    // 0x5cc0c8: 0x8f86996c  lw          $a2, -0x6694($gp)
    ctx->pc = 0x5cc0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cc0cc: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x5cc0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5cc0d0: 0x24050168  addiu       $a1, $zero, 0x168
    ctx->pc = 0x5cc0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cc0d4: 0x8cc202d4  lw          $v0, 0x2D4($a2)
    ctx->pc = 0x5cc0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 724)));
    // 0x5cc0d8: 0x8cc302d8  lw          $v1, 0x2D8($a2)
    ctx->pc = 0x5cc0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 728)));
    // 0x5cc0dc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x5cc0dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5cc0e0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5cc0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5cc0e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5cc0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5cc0e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5cc0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5cc0ec: 0x90430046  lbu         $v1, 0x46($v0)
    ctx->pc = 0x5cc0ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x5cc0f0: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x5CC0F0u;
    {
        const bool branch_taken_0x5cc0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC0F0u;
        // 0x5cc0f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc0f0) {
            ctx->pc = 0x5CC1A0u;
            goto label_5cc1a0;
        }
    }
    ctx->pc = 0x5CC0F8u;
    // 0x5cc0f8: 0x24160168  addiu       $s6, $zero, 0x168
    ctx->pc = 0x5cc0f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cc0fc: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5cc0fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5cc100: 0x8cc402d8  lw          $a0, 0x2D8($a2)
    ctx->pc = 0x5cc100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 728)));
    // 0x5cc104: 0x0  nop
    ctx->pc = 0x5cc104u;
    // NOP
label_5cc108:
    // 0x5cc108: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5cc108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5cc10c: 0x8cc202d4  lw          $v0, 0x2D4($a2)
    ctx->pc = 0x5cc10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 724)));
    // 0x5cc110: 0x962818  mult        $a1, $a0, $s6
    ctx->pc = 0x5cc110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5cc114: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5cc114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5cc118: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x5cc118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5cc11c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5cc11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5cc120: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CC120u;
    SET_GPR_U32(ctx, 31, 0x5CC128u);
    ctx->pc = 0x5CC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC120u;
    // 0x5cc124: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CC120u, 0x5CC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC128u;
label_5cc128:
    // 0x5cc128: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cc128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc12c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CC12Cu;
    {
        const bool branch_taken_0x5cc12c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC12Cu;
        // 0x5cc130: 0x8f86996c  lw          $a2, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc12c) {
            ctx->pc = 0x5CC174u;
            goto label_5cc174;
        }
    }
    ctx->pc = 0x5CC134u;
    // 0x5cc134: 0x52910010  beql        $s4, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CC134u;
    {
        const bool branch_taken_0x5cc134 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 17));
        if (branch_taken_0x5cc134) {
            ctx->pc = 0x5CC138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC134u;
            // 0x5cc138: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC178u;
            goto label_5cc178;
        }
    }
    ctx->pc = 0x5CC13Cu;
    // 0x5cc13c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5cc13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc140: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5cc140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc144: 0x2171021  addu        $v0, $s0, $s7
    ctx->pc = 0x5cc144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
label_5cc148:
    // 0x5cc148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cc148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc14c: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5CC14Cu;
    SET_GPR_U32(ctx, 31, 0x5CC154u);
    ctx->pc = 0x5CC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC14Cu;
    // 0x5cc150: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5CC14Cu, 0x5CC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC154u;
label_5cc154:
    // 0x5cc154: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC154u;
    {
        const bool branch_taken_0x5cc154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5CC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC154u;
        // 0x5cc158: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc154) {
            ctx->pc = 0x5CC164u;
            goto label_5cc164;
        }
    }
    ctx->pc = 0x5CC15Cu;
label_5cc15c:
    // 0x5cc15c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5CC15Cu;
    {
        const bool branch_taken_0x5cc15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC15Cu;
        // 0x5cc160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc15c) {
            ctx->pc = 0x5CC1A4u;
            goto label_5cc1a4;
        }
    }
    ctx->pc = 0x5CC164u;
label_5cc164:
    // 0x5cc164: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x5cc164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5cc168: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5CC168u;
    {
        const bool branch_taken_0x5cc168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC168u;
        // 0x5cc16c: 0x2171021  addu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc168) {
            ctx->pc = 0x5CC148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc148;
        }
    }
    ctx->pc = 0x5CC170u;
    // 0x5cc170: 0x8f86996c  lw          $a2, -0x6694($gp)
    ctx->pc = 0x5cc170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
label_5cc174:
    // 0x5cc174: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5cc174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5cc178:
    // 0x5cc178: 0x8cc202d4  lw          $v0, 0x2D4($a2)
    ctx->pc = 0x5cc178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 724)));
    // 0x5cc17c: 0x8cc302d8  lw          $v1, 0x2D8($a2)
    ctx->pc = 0x5cc17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 728)));
    // 0x5cc180: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5cc180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5cc184: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x5cc184u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5cc188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5cc188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5cc18c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5cc18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5cc190: 0x90430046  lbu         $v1, 0x46($v0)
    ctx->pc = 0x5cc190u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x5cc194: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x5cc194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5cc198: 0x5460ffdb  bnel        $v1, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x5CC198u;
    {
        const bool branch_taken_0x5cc198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc198) {
            ctx->pc = 0x5CC19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC198u;
            // 0x5cc19c: 0x8cc402d8  lw          $a0, 0x2D8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 728)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc108;
        }
    }
    ctx->pc = 0x5CC1A0u;
label_5cc1a0:
    // 0x5cc1a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cc1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc1a4:
    // 0x5cc1a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5cc1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cc1a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5cc1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cc1ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5cc1acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cc1b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5cc1b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cc1b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5cc1b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cc1b8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5cc1b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc1bc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5cc1bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc1c0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5cc1c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC1C8u;
        // 0x5cc1cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC1D0u;
}
