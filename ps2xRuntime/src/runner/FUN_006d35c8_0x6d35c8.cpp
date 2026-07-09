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

// Function: FUN_006d35c8
// Address: 0x6d35c8 - 0x6d38b0
void FUN_006d35c8_0x6d35c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d35c8_0x6d35c8");
#endif

    switch (ctx->pc) {
        case 0x6d3638u: goto label_6d3638;
        case 0x6d3648u: goto label_6d3648;
        case 0x6d3674u: goto label_6d3674;
        case 0x6d3694u: goto label_6d3694;
        case 0x6d36e8u: goto label_6d36e8;
        case 0x6d370cu: goto label_6d370c;
        case 0x6d3724u: goto label_6d3724;
        case 0x6d3764u: goto label_6d3764;
        case 0x6d3780u: goto label_6d3780;
        case 0x6d379cu: goto label_6d379c;
        case 0x6d37acu: goto label_6d37ac;
        case 0x6d381cu: goto label_6d381c;
        case 0x6d3834u: goto label_6d3834;
        case 0x6d384cu: goto label_6d384c;
        case 0x6d385cu: goto label_6d385c;
        case 0x6d386cu: goto label_6d386c;
        case 0x6d387cu: goto label_6d387c;
        default: break;
    }

    ctx->pc = 0x6d35c8u;

    // 0x6d35c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6d35c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6d35cc: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x6d35ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6d35d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6d35d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6d35d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d35d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d35d8: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x6d35d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d35dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d35dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d35e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6d35e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6d35e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6d35e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6d35e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d35e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d35ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6d35ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6d35f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6d35f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d35f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6d35f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6d35f8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6d35f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d35fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6d35fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6d3600: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6d3600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3604: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6d3604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6d3608: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6d3608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d360c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6d360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6d3610: 0x24579778  addiu       $s7, $v0, -0x6888
    ctx->pc = 0x6d3610u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940536));
    // 0x6d3614: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x6d3614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x6d3618: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x6d3618u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d361c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6d361cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6d3620: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x6d3620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d3624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d3628: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6d3628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d362c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d362cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d3630: 0xc1c2c8c  jal         func_70B230
    ctx->pc = 0x6D3630u;
    SET_GPR_U32(ctx, 31, 0x6D3638u);
    ctx->pc = 0x6D3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3630u;
    // 0x6d3634: 0x3c160001  lui         $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B230u, 0x6D3630u, 0x6D3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3638u;
label_6d3638:
    // 0x6d3638: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d3638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d363c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d363cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d3640: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D3640u;
    SET_GPR_U32(ctx, 31, 0x6D3648u);
    ctx->pc = 0x6D3644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3640u;
    // 0x6d3644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D3640u, 0x6D3648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3648u;
label_6d3648:
    // 0x6d3648: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6d3648u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d364c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3654: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6d3654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3658: 0x1161021  addu        $v0, $t0, $s6
    ctx->pc = 0x6d3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 22)));
    // 0x6d365c: 0x8c434338  lw          $v1, 0x4338($v0)
    ctx->pc = 0x6d365cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x6d3660: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x6d3660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x6d3664: 0x8d024c00  lw          $v0, 0x4C00($t0)
    ctx->pc = 0x6d3664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19456)));
    // 0x6d3668: 0x8d074bfc  lw          $a3, 0x4BFC($t0)
    ctx->pc = 0x6d3668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19452)));
    // 0x6d366c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D366Cu;
    SET_GPR_U32(ctx, 31, 0x6D3674u);
    ctx->pc = 0x6D3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D366Cu;
    // 0x6d3670: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D366Cu, 0x6D3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3674u;
label_6d3674:
    // 0x6d3674: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d3674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d3678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d3678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d367c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6d367cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d3680: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6d3680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3684: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x6d3684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x6d3688: 0x8c670068  lw          $a3, 0x68($v1)
    ctx->pc = 0x6d3688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x6d368c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D368Cu;
    SET_GPR_U32(ctx, 31, 0x6D3694u);
    ctx->pc = 0x6D3690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D368Cu;
    // 0x6d3690: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D368Cu, 0x6D3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3694u;
label_6d3694:
    // 0x6d3694: 0x9383c029  lbu         $v1, -0x3FD7($gp)
    ctx->pc = 0x6d3694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950953)));
    // 0x6d3698: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x6D3698u;
    {
        const bool branch_taken_0x6d3698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3698u;
        // 0x6d369c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3698) {
            ctx->pc = 0x6D3824u;
            goto label_6d3824;
        }
    }
    ctx->pc = 0x6D36A0u;
    // 0x6d36a0: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6d36a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d36a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d36a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d36a8: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D36A8u;
    {
        const bool branch_taken_0x6d36a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d36a8) {
            ctx->pc = 0x6D36ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D36A8u;
            // 0x6d36ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D36B0u;
            goto label_6d36b0;
        }
    }
    ctx->pc = 0x6D36B0u;
label_6d36b0:
    // 0x6d36b0: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x6d36b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d36b4: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x6d36b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x6d36b8: 0x8c624354  lw          $v0, 0x4354($v1)
    ctx->pc = 0x6d36b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17236)));
    // 0x6d36bc: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6d36bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6d36c0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6d36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d36c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6d36c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d36c8: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x6d36c8u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6d36cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6d36ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d36d0: 0x1012  mflo        $v0
    ctx->pc = 0x6d36d0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6d36d4: 0x4010  mfhi        $t0
    ctx->pc = 0x6d36d4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6d36d8: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x6d36d8u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6d36dc: 0x3810  mfhi        $a3
    ctx->pc = 0x6d36dcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6d36e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D36E0u;
    SET_GPR_U32(ctx, 31, 0x6D36E8u);
    ctx->pc = 0x6D36E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D36E0u;
    // 0x6d36e4: 0x24c69dc8  addiu       $a2, $a2, -0x6238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D36E0u, 0x6D36E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D36E8u;
label_6d36e8:
    // 0x6d36e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d36e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d36ec: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x6d36ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x6d36f0: 0x8c674350  lw          $a3, 0x4350($v1)
    ctx->pc = 0x6d36f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17232)));
    // 0x6d36f4: 0x28e20005  slti        $v0, $a3, 0x5
    ctx->pc = 0x6d36f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6d36f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D36F8u;
    {
        const bool branch_taken_0x6d36f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D36F8u;
        // 0x6d36fc: 0x8fa500b0  lw          $a1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d36f8) {
            ctx->pc = 0x6D3714u;
            goto label_6d3714;
        }
    }
    ctx->pc = 0x6D3700u;
    // 0x6d3700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d3700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3704: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3704u;
    SET_GPR_U32(ctx, 31, 0x6D370Cu);
    ctx->pc = 0x6D3708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3704u;
    // 0x6d3708: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3704u, 0x6D370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D370Cu;
label_6d370c:
    // 0x6d370c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D370Cu;
    {
        const bool branch_taken_0x6d370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D370Cu;
        // 0x6d3710: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d370c) {
            ctx->pc = 0x6D3728u;
            goto label_6d3728;
        }
    }
    ctx->pc = 0x6D3714u;
label_6d3714:
    // 0x6d3714: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6d3714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6d3718: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d3718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d371c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D371Cu;
    SET_GPR_U32(ctx, 31, 0x6D3724u);
    ctx->pc = 0x6D3720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D371Cu;
    // 0x6d3720: 0x24c697b0  addiu       $a2, $a2, -0x6850 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D371Cu, 0x6D3724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3724u;
label_6d3724:
    // 0x6d3724: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d3724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d3728:
    // 0x6d3728: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6d3728u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6d372c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6d372cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d3730: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6d3730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6d3734: 0x8c44434c  lw          $a0, 0x434C($v0)
    ctx->pc = 0x6d3734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x6d3738: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6D3738u;
    {
        const bool branch_taken_0x6d3738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3738u;
        // 0x6d373c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3738) {
            ctx->pc = 0x6D3788u;
            goto label_6d3788;
        }
    }
    ctx->pc = 0x6D3740u;
    // 0x6d3740: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D3740u;
    {
        const bool branch_taken_0x6d3740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3740u;
        // 0x6d3744: 0x8fa400b8  lw          $a0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3740) {
            ctx->pc = 0x6D3788u;
            goto label_6d3788;
        }
    }
    ctx->pc = 0x6D3748u;
    // 0x6d3748: 0x8c474340  lw          $a3, 0x4340($v0)
    ctx->pc = 0x6d3748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17216)));
    // 0x6d374c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d374cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d3750: 0x24509778  addiu       $s0, $v0, -0x6888
    ctx->pc = 0x6d3750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940536));
    // 0x6d3754: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x6d3754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d3758: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6d3758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6d375c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D375Cu;
    SET_GPR_U32(ctx, 31, 0x6D3764u);
    ctx->pc = 0x6D3760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D375Cu;
    // 0x6d3760: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D375Cu, 0x6D3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3764u;
label_6d3764:
    // 0x6d3764: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d3764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d3768: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d3768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d376c: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x6d376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6d3770: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6d3770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6d3774: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x6d3774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d3778: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3778u;
    SET_GPR_U32(ctx, 31, 0x6D3780u);
    ctx->pc = 0x6D377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3778u;
    // 0x6d377c: 0x8c67435c  lw          $a3, 0x435C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3778u, 0x6D3780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3780u;
label_6d3780:
    // 0x6d3780: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6D3780u;
    {
        const bool branch_taken_0x6d3780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3780u;
        // 0x6d3784: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3780) {
            ctx->pc = 0x6D37B0u;
            goto label_6d37b0;
        }
    }
    ctx->pc = 0x6D3788u;
label_6d3788:
    // 0x6d3788: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x6d3788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x6d378c: 0x261097b8  addiu       $s0, $s0, -0x6848
    ctx->pc = 0x6d378cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940600));
    // 0x6d3790: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x6d3790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d3794: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3794u;
    SET_GPR_U32(ctx, 31, 0x6D379Cu);
    ctx->pc = 0x6D3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3794u;
    // 0x6d3798: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3794u, 0x6D379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D379Cu;
label_6d379c:
    // 0x6d379c: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x6d379cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6d37a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d37a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d37a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D37A4u;
    SET_GPR_U32(ctx, 31, 0x6D37ACu);
    ctx->pc = 0x6D37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D37A4u;
    // 0x6d37a8: 0x8fa500d0  lw          $a1, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D37A4u, 0x6D37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D37ACu;
label_6d37ac:
    // 0x6d37ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d37acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d37b0:
    // 0x6d37b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6d37b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6d37b4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x6d37b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d37b8: 0x8ca24358  lw          $v0, 0x4358($a1)
    ctx->pc = 0x6d37b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17240)));
    // 0x6d37bc: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D37BCu;
    {
        const bool branch_taken_0x6d37bc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6D37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D37BCu;
        // 0x6d37c0: 0x8fa300e8  lw          $v1, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d37bc) {
            ctx->pc = 0x6D37D8u;
            goto label_6d37d8;
        }
    }
    ctx->pc = 0x6D37C4u;
    // 0x6d37c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d37c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d37c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6d37c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6d37cc: 0x8ca34358  lw          $v1, 0x4358($a1)
    ctx->pc = 0x6d37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17240)));
    // 0x6d37d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6D37D0u;
    {
        const bool branch_taken_0x6d37d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D37D0u;
        // 0x6d37d4: 0x24670032  addiu       $a3, $v1, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d37d0) {
            ctx->pc = 0x6D3808u;
            goto label_6d3808;
        }
    }
    ctx->pc = 0x6D37D8u;
label_6d37d8:
    // 0x6d37d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D37D8u;
    {
        const bool branch_taken_0x6d37d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D37D8u;
        // 0x6d37dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d37d8) {
            ctx->pc = 0x6D37F8u;
            goto label_6d37f8;
        }
    }
    ctx->pc = 0x6D37E0u;
    // 0x6d37e0: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x6d37e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6d37e4: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x6d37e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6d37e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6d37e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6d37ec: 0x8ca24358  lw          $v0, 0x4358($a1)
    ctx->pc = 0x6d37ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17240)));
    // 0x6d37f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D37F0u;
    {
        const bool branch_taken_0x6d37f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D37F0u;
        // 0x6d37f4: 0x623823  subu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d37f0) {
            ctx->pc = 0x6D3808u;
            goto label_6d3808;
        }
    }
    ctx->pc = 0x6D37F8u;
label_6d37f8:
    // 0x6d37f8: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x6d37f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6d37fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6d37fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6d3800: 0x8ca34358  lw          $v1, 0x4358($a1)
    ctx->pc = 0x6d3800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17240)));
    // 0x6d3804: 0x833823  subu        $a3, $a0, $v1
    ctx->pc = 0x6d3804u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_6d3808:
    // 0x6d3808: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d3808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d380c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x6d380cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6d3810: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x6d3810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d3814: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3814u;
    SET_GPR_U32(ctx, 31, 0x6D381Cu);
    ctx->pc = 0x6D3818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3814u;
    // 0x6d3818: 0x24469778  addiu       $a2, $v0, -0x6888 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3814u, 0x6D381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D381Cu;
label_6d381c:
    // 0x6d381c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6D381Cu;
    {
        const bool branch_taken_0x6d381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D381Cu;
        // 0x6d3820: 0x9382c029  lbu         $v0, -0x3FD7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950953)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d381c) {
            ctx->pc = 0x6D3880u;
            goto label_6d3880;
        }
    }
    ctx->pc = 0x6D3824u;
label_6d3824:
    // 0x6d3824: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6d3824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3828: 0x24a597c0  addiu       $a1, $a1, -0x6840
    ctx->pc = 0x6d3828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940608));
    // 0x6d382c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D382Cu;
    SET_GPR_U32(ctx, 31, 0x6D3834u);
    ctx->pc = 0x6D3830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D382Cu;
    // 0x6d3830: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D382Cu, 0x6D3834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3834u;
label_6d3834:
    // 0x6d3834: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d3834u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d3838: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x6d3838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d383c: 0x261097b8  addiu       $s0, $s0, -0x6848
    ctx->pc = 0x6d383cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940600));
    // 0x6d3840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d3840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3844: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3844u;
    SET_GPR_U32(ctx, 31, 0x6D384Cu);
    ctx->pc = 0x6D3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3844u;
    // 0x6d3848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3844u, 0x6D384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D384Cu;
label_6d384c:
    // 0x6d384c: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x6d384cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x6d3850: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3854: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3854u;
    SET_GPR_U32(ctx, 31, 0x6D385Cu);
    ctx->pc = 0x6D3858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3854u;
    // 0x6d3858: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3854u, 0x6D385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D385Cu;
label_6d385c:
    // 0x6d385c: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x6d385cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6d3860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3864: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3864u;
    SET_GPR_U32(ctx, 31, 0x6D386Cu);
    ctx->pc = 0x6D3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3864u;
    // 0x6d3868: 0x8fa600d0  lw          $a2, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3864u, 0x6D386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D386Cu;
label_6d386c:
    // 0x6d386c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x6d386cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6d3870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3874: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3874u;
    SET_GPR_U32(ctx, 31, 0x6D387Cu);
    ctx->pc = 0x6D3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3874u;
    // 0x6d3878: 0x8fa600e0  lw          $a2, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3874u, 0x6D387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D387Cu;
label_6d387c:
    // 0x6d387c: 0x9382c029  lbu         $v0, -0x3FD7($gp)
    ctx->pc = 0x6d387cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950953)));
label_6d3880:
    // 0x6d3880: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6d3880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d3884: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6d3884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d3888: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6d3888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d388c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6d388cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d3890: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6d3890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d3894: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6d3894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d3898: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6d3898u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d389c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6d389cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d38a0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6d38a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d38a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d38a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d38a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D38A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D38A8u;
        // 0x6d38ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D38A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D38B0u;
}
