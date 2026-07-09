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

// Function: sub_006845E8
// Address: 0x6845e8 - 0x684718
void sub_006845E8_0x6845e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006845E8_0x6845e8");
#endif

    switch (ctx->pc) {
        case 0x684630u: goto label_684630;
        case 0x684640u: goto label_684640;
        case 0x684658u: goto label_684658;
        case 0x68466cu: goto label_68466c;
        case 0x6846bcu: goto label_6846bc;
        case 0x6846d0u: goto label_6846d0;
        case 0x6846ecu: goto label_6846ec;
        default: break;
    }

    ctx->pc = 0x6845e8u;

    // 0x6845e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6845e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6845ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6845ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6845f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6845f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6845f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6845f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6845f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6845f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6845fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6845fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684600: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x684600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x684604: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x684604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684608: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x684608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68460c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68460cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684610: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x684610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x684614: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x684614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684618: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x684618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68461c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68461cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684620: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x684620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x684624: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x684624u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684628: 0xc1a1442  jal         func_685108
    ctx->pc = 0x684628u;
    SET_GPR_U32(ctx, 31, 0x684630u);
    ctx->pc = 0x68462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684628u;
    // 0x68462c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x684628u, 0x684630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684630u;
label_684630:
    // 0x684630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x684634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684638: 0xc1a1442  jal         func_685108
    ctx->pc = 0x684638u;
    SET_GPR_U32(ctx, 31, 0x684640u);
    ctx->pc = 0x68463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684638u;
    // 0x68463c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x684638u, 0x684640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684640u;
label_684640:
    // 0x684640: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x684640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684644: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x684644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x684648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68464c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684650: 0xc18ffaa  jal         func_63FEA8
    ctx->pc = 0x684650u;
    SET_GPR_U32(ctx, 31, 0x684658u);
    ctx->pc = 0x684654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684650u;
    // 0x684654: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FEA8u, 0x684650u, 0x684658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684658u;
label_684658:
    // 0x684658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x684658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68465c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x68465cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684660: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x684660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684664: 0xc18ffaa  jal         func_63FEA8
    ctx->pc = 0x684664u;
    SET_GPR_U32(ctx, 31, 0x68466Cu);
    ctx->pc = 0x684668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684664u;
    // 0x684668: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FEA8u, 0x684664u, 0x68466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68466Cu;
label_68466c:
    // 0x68466c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x68466cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684670: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x684670u;
    {
        const bool branch_taken_0x684670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x684674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684670u;
        // 0x684674: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684670) {
            ctx->pc = 0x6846D8u;
            goto label_6846d8;
        }
    }
    ctx->pc = 0x684678u;
    // 0x684678: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x684678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x68467c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x68467cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x684680: 0x0  nop
    ctx->pc = 0x684680u;
    // NOP
    // 0x684684: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x684684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x684688: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x684688u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x68468c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x68468cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x684690: 0x261084e8  addiu       $s0, $s0, -0x7B18
    ctx->pc = 0x684690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935784));
    // 0x684694: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x684694u;
    {
        const bool branch_taken_0x684694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x684694) {
            ctx->pc = 0x684698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684694u;
            // 0x684698: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68469Cu;
            goto label_68469c;
        }
    }
    ctx->pc = 0x68469Cu;
label_68469c:
    // 0x68469c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x68469cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6846a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6846a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6846a4: 0x0  nop
    ctx->pc = 0x6846a4u;
    // NOP
    // 0x6846a8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6846a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6846ac: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x6846acu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x6846b0: 0x1812  mflo        $v1
    ctx->pc = 0x6846b0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6846b4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6846B4u;
    SET_GPR_U32(ctx, 31, 0x6846BCu);
    ctx->pc = 0x6846B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6846B4u;
    // 0x6846b8: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6846B4u, 0x6846BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6846BCu;
label_6846bc:
    // 0x6846bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6846bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6846c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6846c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6846c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6846c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6846c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6846C8u;
    SET_GPR_U32(ctx, 31, 0x6846D0u);
    ctx->pc = 0x6846CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6846C8u;
    // 0x6846cc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6846C8u, 0x6846D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6846D0u;
label_6846d0:
    // 0x6846d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6846D0u;
    {
        const bool branch_taken_0x6846d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6846D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6846D0u;
        // 0x6846d4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6846d0) {
            ctx->pc = 0x6846F0u;
            goto label_6846f0;
        }
    }
    ctx->pc = 0x6846D8u;
label_6846d8:
    // 0x6846d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6846d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6846dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6846dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6846e0: 0x24c684f0  addiu       $a2, $a2, -0x7B10
    ctx->pc = 0x6846e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935792));
    // 0x6846e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6846E4u;
    SET_GPR_U32(ctx, 31, 0x6846ECu);
    ctx->pc = 0x6846E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6846E4u;
    // 0x6846e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6846E4u, 0x6846ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6846ECu;
label_6846ec:
    // 0x6846ec: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x6846ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6846f0:
    // 0x6846f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6846f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6846f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6846f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6846f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6846f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6846fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6846fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x684700: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x684700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684704: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x684704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x684708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x684708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68470c: 0x3e00008  jr          $ra
    ctx->pc = 0x68470Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68470Cu;
        // 0x684710: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68470Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684714u;
    // 0x684714: 0x0  nop
    ctx->pc = 0x684714u;
    // NOP
}
