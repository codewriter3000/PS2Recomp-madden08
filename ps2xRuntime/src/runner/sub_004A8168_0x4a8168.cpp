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

// Function: sub_004A8168
// Address: 0x4a8168 - 0x4a8340
void sub_004A8168_0x4a8168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8168_0x4a8168");
#endif

    switch (ctx->pc) {
        case 0x4a81bcu: goto label_4a81bc;
        case 0x4a81e8u: goto label_4a81e8;
        case 0x4a81f0u: goto label_4a81f0;
        case 0x4a8218u: goto label_4a8218;
        case 0x4a8250u: goto label_4a8250;
        case 0x4a82b8u: goto label_4a82b8;
        case 0x4a82e0u: goto label_4a82e0;
        case 0x4a8300u: goto label_4a8300;
        default: break;
    }

    ctx->pc = 0x4a8168u;

    // 0x4a8168: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a8168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a816c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a8170: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4a8170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4a8174: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4a8174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4a8178: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4a8178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a817c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4a817cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4a8180: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a8180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8184: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4a8184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4a8188: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4a8188u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a818c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4a818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4a8190: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4a8190u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8194: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4a8194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4a8198: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4a8198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4a819c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4a819cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4a81a0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4a81a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4a81a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a81a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a81a8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a81a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a81ac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A81ACu;
    {
        const bool branch_taken_0x4a81ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A81ACu;
        // 0x4a81b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a81ac) {
            ctx->pc = 0x4A81C4u;
            goto label_4a81c4;
        }
    }
    ctx->pc = 0x4A81B4u;
    // 0x4a81b4: 0xc129fd2  jal         func_4A7F48
    ctx->pc = 0x4A81B4u;
    SET_GPR_U32(ctx, 31, 0x4A81BCu);
    ctx->pc = 0x4A81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A81B4u;
    // 0x4a81b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7F48u, 0x4A81B4u, 0x4A81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A81BCu;
label_4a81bc:
    // 0x4a81bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A81BCu;
    {
        const bool branch_taken_0x4a81bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A81BCu;
        // 0x4a81c0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a81bc) {
            ctx->pc = 0x4A81C8u;
            goto label_4a81c8;
        }
    }
    ctx->pc = 0x4A81C4u;
label_4a81c4:
    // 0x4a81c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4a81c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a81c8:
    // 0x4a81c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a81cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a81d0: 0x24429fd8  addiu       $v0, $v0, -0x6028
    ctx->pc = 0x4a81d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942680));
    // 0x4a81d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4a81d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a81d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a81d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a81dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a81dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a81e0: 0xc129f14  jal         func_4A7C50
    ctx->pc = 0x4A81E0u;
    SET_GPR_U32(ctx, 31, 0x4A81E8u);
    ctx->pc = 0x4A81E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A81E0u;
    // 0x4a81e4: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7C50u, 0x4A81E0u, 0x4A81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A81E8u;
label_4a81e8:
    // 0x4a81e8: 0xc129bd4  jal         func_4A6F50
    ctx->pc = 0x4A81E8u;
    SET_GPR_U32(ctx, 31, 0x4A81F0u);
    ctx->pc = 0x4A81ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A81E8u;
    // 0x4a81ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F50u, 0x4A81E8u, 0x4A81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A81F0u;
label_4a81f0:
    // 0x4a81f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a81f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a81f4: 0xac312708  sw          $s1, 0x2708($at)
    ctx->pc = 0x4a81f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912708u, _value); } while (0);
    // 0x4a81f8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x4a81f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4a81fc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A81FCu;
    {
        const bool branch_taken_0x4a81fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A81FCu;
        // 0x4a8200: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a81fc) {
            ctx->pc = 0x4A8290u;
            goto label_4a8290;
        }
    }
    ctx->pc = 0x4A8204u;
    // 0x4a8204: 0x3c17004a  lui         $s7, 0x4A
    ctx->pc = 0x4a8204u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)74 << 16));
    // 0x4a8208: 0x245e8338  addiu       $fp, $v0, -0x7CC8
    ctx->pc = 0x4a8208u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935352));
    // 0x4a820c: 0x3c16004a  lui         $s6, 0x4A
    ctx->pc = 0x4a820cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)74 << 16));
    // 0x4a8210: 0x2e420014  sltiu       $v0, $s2, 0x14
    ctx->pc = 0x4a8210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x4a8214: 0x0  nop
    ctx->pc = 0x4a8214u;
    // NOP
label_4a8218:
    // 0x4a8218: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A8218u;
    {
        const bool branch_taken_0x4a8218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8218u;
        // 0x4a821c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8218) {
            ctx->pc = 0x4A8280u;
            goto label_4a8280;
        }
    }
    ctx->pc = 0x4A8220u;
    // 0x4a8220: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x4a8220u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a8224: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x4a8224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a8228: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4a8228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a822c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x4a822cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x4a8230: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4a8230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4a8234: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4a8234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8238: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x4a8238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x4a823c: 0x523823  subu        $a3, $v0, $s2
    ctx->pc = 0x4a823cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4a8240: 0x26e873e8  addiu       $t0, $s7, 0x73E8
    ctx->pc = 0x4a8240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 29672));
    // 0x4a8244: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4a8244u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8248: 0xc1c3f44  jal         func_70FD10
    ctx->pc = 0x4A8248u;
    SET_GPR_U32(ctx, 31, 0x4A8250u);
    ctx->pc = 0x4A824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8248u;
    // 0x4a824c: 0x26ca7458  addiu       $t2, $s6, 0x7458 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 29784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FD10u, 0x4A8248u, 0x4A8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8250u;
label_4a8250:
    // 0x4a8250: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x4A8250u;
    {
        const bool branch_taken_0x4a8250 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8250u;
        // 0x4a8254: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8250) {
            ctx->pc = 0x4A827Cu;
            goto label_4a827c;
        }
    }
    ctx->pc = 0x4A8258u;
    // 0x4a8258: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4a8258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a825c: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A825Cu;
    {
        const bool branch_taken_0x4a825c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4a825c) {
            ctx->pc = 0x4A8260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A825Cu;
            // 0x4a8260: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8280u;
            goto label_4a8280;
        }
    }
    ctx->pc = 0x4A8264u;
    // 0x4a8264: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x4a8264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a8268: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A8268u;
    {
        const bool branch_taken_0x4a8268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8268) {
            ctx->pc = 0x4A8290u;
            goto label_4a8290;
        }
    }
    ctx->pc = 0x4A8270u;
    // 0x4a8270: 0xae930000  sw          $s3, 0x0($s4)
    ctx->pc = 0x4a8270u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 19));
    // 0x4a8274: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8274u;
    {
        const bool branch_taken_0x4a8274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8274u;
        // 0x4a8278: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8274) {
            ctx->pc = 0x4A8290u;
            goto label_4a8290;
        }
    }
    ctx->pc = 0x4A827Cu;
label_4a827c:
    // 0x4a827c: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x4a827cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_4a8280:
    // 0x4a8280: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x4a8280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4a8284: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x4a8284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4a8288: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4A8288u;
    {
        const bool branch_taken_0x4a8288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8288u;
        // 0x4a828c: 0x2e420014  sltiu       $v0, $s2, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8288) {
            ctx->pc = 0x4A8218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8218;
        }
    }
    ctx->pc = 0x4A8290u;
label_4a8290:
    // 0x4a8290: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A8290u;
    {
        const bool branch_taken_0x4a8290 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8290u;
        // 0x4a8294: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8290) {
            ctx->pc = 0x4A82F8u;
            goto label_4a82f8;
        }
    }
    ctx->pc = 0x4A8298u;
    // 0x4a8298: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x4a8298u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a829c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A829Cu;
    {
        const bool branch_taken_0x4a829c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A829Cu;
        // 0x4a82a0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a829c) {
            ctx->pc = 0x4A82F8u;
            goto label_4a82f8;
        }
    }
    ctx->pc = 0x4A82A4u;
    // 0x4a82a4: 0x3c1e004a  lui         $fp, 0x4A
    ctx->pc = 0x4a82a4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)74 << 16));
    // 0x4a82a8: 0x24578338  addiu       $s7, $v0, -0x7CC8
    ctx->pc = 0x4a82a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935352));
    // 0x4a82ac: 0x3c16004a  lui         $s6, 0x4A
    ctx->pc = 0x4a82acu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)74 << 16));
    // 0x4a82b0: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x4a82b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a82b4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x4a82b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_4a82b8:
    // 0x4a82b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4a82b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a82bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4a82bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a82c0: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x4a82c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4a82c4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x4a82c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x4a82c8: 0x27c873e8  addiu       $t0, $fp, 0x73E8
    ctx->pc = 0x4a82c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 29672));
    // 0x4a82cc: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x4a82ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x4a82d0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4a82d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a82d4: 0x26ca7458  addiu       $t2, $s6, 0x7458
    ctx->pc = 0x4a82d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 29784));
    // 0x4a82d8: 0xc1c3f44  jal         func_70FD10
    ctx->pc = 0x4A82D8u;
    SET_GPR_U32(ctx, 31, 0x4A82E0u);
    ctx->pc = 0x4A82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A82D8u;
    // 0x4a82dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FD10u, 0x4A82D8u, 0x4A82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A82E0u;
label_4a82e0:
    // 0x4a82e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a82e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a82e4: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A82E4u;
    {
        const bool branch_taken_0x4a82e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a82e4) {
            ctx->pc = 0x4A82F8u;
            goto label_4a82f8;
        }
    }
    ctx->pc = 0x4A82ECu;
    // 0x4a82ec: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x4a82ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a82f0: 0x5451fff1  bnel        $v0, $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4A82F0u;
    {
        const bool branch_taken_0x4a82f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4a82f0) {
            ctx->pc = 0x4A82F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A82F0u;
            // 0x4a82f4: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A82B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a82b8;
        }
    }
    ctx->pc = 0x4A82F8u;
label_4a82f8:
    // 0x4a82f8: 0xc129c3e  jal         func_4A70F8
    ctx->pc = 0x4A82F8u;
    SET_GPR_U32(ctx, 31, 0x4A8300u);
    ctx->pc = 0x4A70F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A70F8u, 0x4A82F8u, 0x4A8300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8300u;
label_4a8300:
    // 0x4a8300: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4a8300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8304: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4a8304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a8308: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a8308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a830c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a830cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a8310: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4a8310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a8314: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4a8314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a8318: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4a8318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a831c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4a831cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a8320: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4a8320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8324: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4a8324u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a832c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a832cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a8330: 0xac202708  sw          $zero, 0x2708($at)
    ctx->pc = 0x4a8330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912708u, _value); } while (0);
    // 0x4a8334: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8334u;
        // 0x4a8338: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A833Cu;
    // 0x4a833c: 0x0  nop
    ctx->pc = 0x4a833cu;
    // NOP
}
