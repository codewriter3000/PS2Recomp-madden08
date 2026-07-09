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

// Function: FUN_005745b8
// Address: 0x5745b8 - 0x5746f8
void FUN_005745b8_0x5745b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005745b8_0x5745b8");
#endif

    switch (ctx->pc) {
        case 0x5745e0u: goto label_5745e0;
        case 0x5745f0u: goto label_5745f0;
        case 0x574610u: goto label_574610;
        case 0x574670u: goto label_574670;
        case 0x5746c0u: goto label_5746c0;
        default: break;
    }

    ctx->pc = 0x5745b8u;

    // 0x5745b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5745b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5745bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5745bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5745c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5745c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5745c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5745c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5745c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5745c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5745cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5745ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5745d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5745d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5745d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5745d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5745d8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5745D8u;
    SET_GPR_U32(ctx, 31, 0x5745E0u);
    ctx->pc = 0x5745DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5745D8u;
    // 0x5745dc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5745D8u, 0x5745E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5745E0u;
label_5745e0:
    // 0x5745e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5745E0u;
    {
        const bool branch_taken_0x5745e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5745E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5745E0u;
        // 0x5745e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5745e0) {
            ctx->pc = 0x5745FCu;
            goto label_5745fc;
        }
    }
    ctx->pc = 0x5745E8u;
    // 0x5745e8: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5745E8u;
    SET_GPR_U32(ctx, 31, 0x5745F0u);
    ctx->pc = 0x5745ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5745E8u;
    // 0x5745ec: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5745E8u, 0x5745F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5745F0u;
label_5745f0:
    // 0x5745f0: 0x5602003b  bnel        $s0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5745F0u;
    {
        const bool branch_taken_0x5745f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5745f0) {
            ctx->pc = 0x5745F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5745F0u;
            // 0x5745f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5746E0u;
            goto label_5746e0;
        }
    }
    ctx->pc = 0x5745F8u;
    // 0x5745f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5745f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5745fc:
    // 0x5745fc: 0x92110001  lbu         $s1, 0x1($s0)
    ctx->pc = 0x5745fcu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x574600: 0x92100002  lbu         $s0, 0x2($s0)
    ctx->pc = 0x574600u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x574604: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x574604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574608: 0xc15d1f4  jal         func_5747D0
    ctx->pc = 0x574608u;
    SET_GPR_U32(ctx, 31, 0x574610u);
    ctx->pc = 0x57460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574608u;
    // 0x57460c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5747D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5747D0u, 0x574608u, 0x574610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574610u;
label_574610:
    // 0x574610: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x574610u;
    {
        const bool branch_taken_0x574610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574610u;
        // 0x574614: 0x240205ac  addiu       $v0, $zero, 0x5AC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574610) {
            ctx->pc = 0x574694u;
            goto label_574694;
        }
    }
    ctx->pc = 0x574618u;
    // 0x574618: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x574618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x57461c: 0x2223018  mult        $a2, $s1, $v0
    ctx->pc = 0x57461cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x574620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x574620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x574624: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x574624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x574628: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x574628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57462c: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x57462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x574630: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x574630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x574634: 0x2022818  mult        $a1, $s0, $v0
    ctx->pc = 0x574634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x574638: 0xa0640b98  sb          $a0, 0xB98($v1)
    ctx->pc = 0x574638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2968), (uint8_t)GPR_U32(ctx, 4));
    // 0x57463c: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x57463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x574640: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x574640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x574644: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x574644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x574648: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x574648u;
    {
        const bool branch_taken_0x574648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574648u;
        // 0x57464c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574648) {
            ctx->pc = 0x5746E0u;
            goto label_5746e0;
        }
    }
    ctx->pc = 0x574650u;
    // 0x574650: 0x24c20040  addiu       $v0, $a2, 0x40
    ctx->pc = 0x574650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x574654: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x574654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x574658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57465c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x57465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x574660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x574660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574664: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x574664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x574668: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x574668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57466c: 0x0  nop
    ctx->pc = 0x57466cu;
    // NOP
label_574670:
    // 0x574670: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x574670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x574674: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x574674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x574678: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x574678u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x57467c: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x57467cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x574680: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x574680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x574684: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x574684u;
    {
        const bool branch_taken_0x574684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574684u;
        // 0x574688: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574684) {
            ctx->pc = 0x574670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574670;
        }
    }
    ctx->pc = 0x57468Cu;
    // 0x57468c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x57468Cu;
    {
        const bool branch_taken_0x57468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57468Cu;
        // 0x574690: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57468c) {
            ctx->pc = 0x5746E0u;
            goto label_5746e0;
        }
    }
    ctx->pc = 0x574694u;
label_574694:
    // 0x574694: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x574694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x574698: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x574698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57469c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x57469cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5746a0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5746a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5746a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5746a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5746a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5746a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5746ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5746acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5746b0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x5746b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x5746b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5746b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5746b8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5746b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5746bc: 0x0  nop
    ctx->pc = 0x5746bcu;
    // NOP
label_5746c0:
    // 0x5746c0: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x5746c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x5746c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5746c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5746c8: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x5746c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x5746cc: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5746ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5746d0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x5746d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5746d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5746D4u;
    {
        const bool branch_taken_0x5746d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5746D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5746D4u;
        // 0x5746d8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5746d4) {
            ctx->pc = 0x5746C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5746c0;
        }
    }
    ctx->pc = 0x5746DCu;
    // 0x5746dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5746dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5746e0:
    // 0x5746e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5746e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5746e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5746e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5746e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5746e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5746ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5746ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5746f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5746F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5746F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5746F0u;
        // 0x5746f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5746F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5746F8u;
}
