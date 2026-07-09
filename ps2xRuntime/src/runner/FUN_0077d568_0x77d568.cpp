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

// Function: FUN_0077d568
// Address: 0x77d568 - 0x77d7b0
void FUN_0077d568_0x77d568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077d568_0x77d568");
#endif

    switch (ctx->pc) {
        case 0x77d5c4u: goto label_77d5c4;
        case 0x77d5dcu: goto label_77d5dc;
        case 0x77d5f4u: goto label_77d5f4;
        case 0x77d60cu: goto label_77d60c;
        case 0x77d628u: goto label_77d628;
        case 0x77d650u: goto label_77d650;
        case 0x77d724u: goto label_77d724;
        case 0x77d73cu: goto label_77d73c;
        case 0x77d760u: goto label_77d760;
        default: break;
    }

    ctx->pc = 0x77d568u;

    // 0x77d568: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x77d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x77d56c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x77d56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x77d570: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x77d570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x77d574: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x77d574u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x77d578: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x77d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x77d57c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x77d57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d580: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x77d580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x77d584: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x77d584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d588: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x77d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x77d58c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x77d58cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d590: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x77d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x77d594: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x77d594u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d598: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x77d598u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d59c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x77d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x77d5a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x77d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x77d5a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x77d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x77d5ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77d5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d5b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d5b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5bc: 0xc1e024e  jal         func_780938
    ctx->pc = 0x77D5BCu;
    SET_GPR_U32(ctx, 31, 0x77D5C4u);
    ctx->pc = 0x77D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D5BCu;
    // 0x77d5c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x77D5BCu, 0x77D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D5C4u;
label_77d5c4:
    // 0x77d5c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77d5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77d5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77d5d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d5d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5d4: 0xc1e024e  jal         func_780938
    ctx->pc = 0x77D5D4u;
    SET_GPR_U32(ctx, 31, 0x77D5DCu);
    ctx->pc = 0x77D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D5D4u;
    // 0x77d5d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x77D5D4u, 0x77D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D5DCu;
label_77d5dc:
    // 0x77d5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77d5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5e4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x77d5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x77d5e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d5e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5ec: 0xc1e024e  jal         func_780938
    ctx->pc = 0x77D5ECu;
    SET_GPR_U32(ctx, 31, 0x77D5F4u);
    ctx->pc = 0x77D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D5ECu;
    // 0x77d5f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x77D5ECu, 0x77D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D5F4u;
label_77d5f4:
    // 0x77d5f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x77d5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d5fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d600: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d604: 0xc1e024e  jal         func_780938
    ctx->pc = 0x77D604u;
    SET_GPR_U32(ctx, 31, 0x77D60Cu);
    ctx->pc = 0x77D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D604u;
    // 0x77d608: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x77D604u, 0x77D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D60Cu;
label_77d60c:
    // 0x77d60c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77D60Cu;
    {
        const bool branch_taken_0x77d60c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D60Cu;
        // 0x77d610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d60c) {
            ctx->pc = 0x77D628u;
            goto label_77d628;
        }
    }
    ctx->pc = 0x77D614u;
    // 0x77d614: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x77d614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d618: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d61c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d620: 0xc1e024e  jal         func_780938
    ctx->pc = 0x77D620u;
    SET_GPR_U32(ctx, 31, 0x77D628u);
    ctx->pc = 0x77D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D620u;
    // 0x77d624: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x77D620u, 0x77D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D628u;
label_77d628:
    // 0x77d628: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x77d628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x77d62c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x77d62cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d630: 0x24a22b60  addiu       $v0, $a1, 0x2B60
    ctx->pc = 0x77d630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11104));
    // 0x77d634: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x77d634u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x882B68u));
    // 0x77d638: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x77d638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77d63c: 0x10800050  beqz        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x77D63Cu;
    {
        const bool branch_taken_0x77d63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D63Cu;
        // 0x77d640: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d63c) {
            ctx->pc = 0x77D780u;
            goto label_77d780;
        }
    }
    ctx->pc = 0x77D644u;
    // 0x77d644: 0x24a22b60  addiu       $v0, $a1, 0x2B60
    ctx->pc = 0x77d644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11104));
    // 0x77d648: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x77d648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77d64c: 0x0  nop
    ctx->pc = 0x77d64cu;
    // NOP
label_77d650:
    // 0x77d650: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x77d650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x77d654: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x77d654u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x77d658: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x77d658u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x77d65c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x77d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x77d660: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x77d660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x77d664: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77d664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77d668: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x77d668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x77d66c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x77D66Cu;
    {
        const bool branch_taken_0x77d66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D66Cu;
        // 0x77d670: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d66c) {
            ctx->pc = 0x77D760u;
            goto label_77d760;
        }
    }
    ctx->pc = 0x77D674u;
    // 0x77d674: 0x94630012  lhu         $v1, 0x12($v1)
    ctx->pc = 0x77d674u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x77d678: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d680: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x77d680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x77d684: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x77D684u;
    {
        const bool branch_taken_0x77d684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D684u;
        // 0x77d688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d684) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D68Cu;
    // 0x77d68c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77d690: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x77d690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77d694: 0x2442ede0  addiu       $v0, $v0, -0x1220
    ctx->pc = 0x77d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962656));
    // 0x77d698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77d698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77d69c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x77d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77d6a0: 0x800008  jr          $a0
    ctx->pc = 0x77D6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x77D6A8u: goto label_77d6a8;
            case 0x77D6B4u: goto label_77d6b4;
            case 0x77D6C0u: goto label_77d6c0;
            case 0x77D6CCu: goto label_77d6cc;
            case 0x77D6DCu: goto label_77d6dc;
            case 0x77D6ECu: goto label_77d6ec;
            case 0x77D6FCu: goto label_77d6fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D6A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x77D6A8u;
label_77d6a8:
    // 0x77d6a8: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x77d6a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x77D6ACu;
    {
        const bool branch_taken_0x77d6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6ACu;
        // 0x77d6b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6ac) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6B4u;
label_77d6b4:
    // 0x77d6b4: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x77d6b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6b8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77D6B8u;
    {
        const bool branch_taken_0x77d6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6B8u;
        // 0x77d6bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6b8) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6C0u;
label_77d6c0:
    // 0x77d6c0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x77d6c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x77D6C4u;
    {
        const bool branch_taken_0x77d6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6C4u;
        // 0x77d6c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6c4) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6CCu;
label_77d6cc:
    // 0x77d6cc: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x77d6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77d6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77d6d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x77D6D4u;
    {
        const bool branch_taken_0x77d6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6D4u;
        // 0x77d6d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6d4) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6DCu;
label_77d6dc:
    // 0x77d6dc: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x77d6dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77d6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77d6e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77D6E4u;
    {
        const bool branch_taken_0x77d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6E4u;
        // 0x77d6e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6e4) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6ECu;
label_77d6ec:
    // 0x77d6ec: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x77d6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d6f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77d6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77d6f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x77D6F4u;
    {
        const bool branch_taken_0x77d6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D6F4u;
        // 0x77d6f8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d6f4) {
            ctx->pc = 0x77D704u;
            goto label_77d704;
        }
    }
    ctx->pc = 0x77D6FCu;
label_77d6fc:
    // 0x77d6fc: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x77d6fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d700: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77d700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_77d704:
    // 0x77d704: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x77D704u;
    {
        const bool branch_taken_0x77d704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D704u;
        // 0x77d708: 0x26d02b60  addiu       $s0, $s6, 0x2B60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 11104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d704) {
            ctx->pc = 0x77D744u;
            goto label_77d744;
        }
    }
    ctx->pc = 0x77D70Cu;
    // 0x77d70c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x77d70cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x77d710: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x77d710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d714: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77d714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d718: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77d718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d71c: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77D71Cu;
    SET_GPR_U32(ctx, 31, 0x77D724u);
    ctx->pc = 0x77D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D71Cu;
    // 0x77d720: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77D71Cu, 0x77D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D724u;
label_77d724:
    // 0x77d724: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x77d724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d728: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77d728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d72c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x77d72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d730: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77d730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d734: 0xc205c58  jal         func_817160
    ctx->pc = 0x77D734u;
    SET_GPR_U32(ctx, 31, 0x77D73Cu);
    ctx->pc = 0x77D738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D734u;
    // 0x77d738: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77D734u, 0x77D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D73Cu;
label_77d73c:
    // 0x77d73c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x77D73Cu;
    {
        const bool branch_taken_0x77d73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D73Cu;
        // 0x77d740: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d73c) {
            ctx->pc = 0x77D764u;
            goto label_77d764;
        }
    }
    ctx->pc = 0x77D744u;
label_77d744:
    // 0x77d744: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x77D744u;
    {
        const bool branch_taken_0x77d744 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D744u;
        // 0x77d748: 0x26c22b60  addiu       $v0, $s6, 0x2B60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 11104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d744) {
            ctx->pc = 0x77D760u;
            goto label_77d760;
        }
    }
    ctx->pc = 0x77D74Cu;
    // 0x77d74c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77d74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d750: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x77d750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x77d754: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77d754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d758: 0xc205c58  jal         func_817160
    ctx->pc = 0x77D758u;
    SET_GPR_U32(ctx, 31, 0x77D760u);
    ctx->pc = 0x77D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D758u;
    // 0x77d75c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77D758u, 0x77D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D760u;
label_77d760:
    // 0x77d760: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x77d760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_77d764:
    // 0x77d764: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x77d764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x77d768: 0x24a22b60  addiu       $v0, $a1, 0x2B60
    ctx->pc = 0x77d768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11104));
    // 0x77d76c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x77d76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x77d770: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x77d770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77d774: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x77d774u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x77d778: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x77D778u;
    {
        const bool branch_taken_0x77d778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D778u;
        // 0x77d77c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d778) {
            ctx->pc = 0x77D650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77d650;
        }
    }
    ctx->pc = 0x77D780u;
label_77d780:
    // 0x77d780: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x77d780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77d784: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x77d784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77d788: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x77d788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77d78c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x77d78cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77d790: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x77d790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77d794: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x77d794u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77d798: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x77d798u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77d79c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x77d79cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d7a0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x77d7a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x77D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D7A8u;
        // 0x77d7ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D7B0u;
}
