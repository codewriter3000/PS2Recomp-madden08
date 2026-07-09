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

// Function: sub_002968A8
// Address: 0x2968a8 - 0x2969b0
void sub_002968A8_0x2968a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002968A8_0x2968a8");
#endif

    switch (ctx->pc) {
        case 0x2968c8u: goto label_2968c8;
        case 0x296900u: goto label_296900;
        case 0x296924u: goto label_296924;
        case 0x29692cu: goto label_29692c;
        case 0x296950u: goto label_296950;
        case 0x296978u: goto label_296978;
        default: break;
    }

    ctx->pc = 0x2968a8u;

    // 0x2968a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2968a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2968ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2968acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2968b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2968b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2968b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2968b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2968b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2968b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2968bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2968bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2968c0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x2968C0u;
    SET_GPR_U32(ctx, 31, 0x2968C8u);
    ctx->pc = 0x2968C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2968C0u;
    // 0x2968c4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x2968C0u, 0x2968C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2968C8u;
label_2968c8:
    // 0x2968c8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2968c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2968cc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2968CCu;
    {
        const bool branch_taken_0x2968cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2968D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2968CCu;
        // 0x2968d0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2968cc) {
            ctx->pc = 0x2968F4u;
            goto label_2968f4;
        }
    }
    ctx->pc = 0x2968D4u;
    // 0x2968d4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2968d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2968d8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2968d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2968dc: 0xaf82fab0  sw          $v0, -0x550($gp)
    ctx->pc = 0x2968dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965936), GPR_U32(ctx, 2));
    // 0x2968e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2968e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2968e4: 0xac23d22c  sw          $v1, -0x2DD4($at)
    ctx->pc = 0x2968e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x90D22Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90D22Cu, _value); } while (0);
    // 0x2968e8: 0xaf82faac  sw          $v0, -0x554($gp)
    ctx->pc = 0x2968e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965932), GPR_U32(ctx, 2));
    // 0x2968ec: 0xaf83fab8  sw          $v1, -0x548($gp)
    ctx->pc = 0x2968ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965944), GPR_U32(ctx, 3));
    // 0x2968f0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2968f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_2968f4:
    // 0x2968f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2968f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2968f8: 0x24525f80  addiu       $s2, $v0, 0x5F80
    ctx->pc = 0x2968f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 24448));
    // 0x2968fc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2968fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_296900:
    // 0x296900: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x296900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x296904: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x296904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296908: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x296908u;
    {
        const bool branch_taken_0x296908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x296908) {
            ctx->pc = 0x29690Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296908u;
            // 0x29690c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296934u;
            goto label_296934;
        }
    }
    ctx->pc = 0x296910u;
    // 0x296910: 0x8c42038c  lw          $v0, 0x38C($v0)
    ctx->pc = 0x296910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 908)));
    // 0x296914: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x296914u;
    {
        const bool branch_taken_0x296914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296914u;
        // 0x296918: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296914) {
            ctx->pc = 0x296924u;
            goto label_296924;
        }
    }
    ctx->pc = 0x29691Cu;
    // 0x29691c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x29691Cu;
    SET_GPR_U32(ctx, 31, 0x296924u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x29691Cu, 0x296924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296924u;
label_296924:
    // 0x296924: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x296924u;
    SET_GPR_U32(ctx, 31, 0x29692Cu);
    ctx->pc = 0x296928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296924u;
    // 0x296928: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x296924u, 0x29692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29692Cu;
label_29692c:
    // 0x29692c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x29692cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x296930: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x296930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_296934:
    // 0x296934: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x296934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x296938: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x296938u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x29693c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x29693Cu;
    {
        const bool branch_taken_0x29693c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x296940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29693Cu;
        // 0x296940: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29693c) {
            ctx->pc = 0x296900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_296900;
        }
    }
    ctx->pc = 0x296944u;
    // 0x296944: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x296944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x296948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29694c: 0x24455d52  addiu       $a1, $v0, 0x5D52
    ctx->pc = 0x29694cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23890));
label_296950:
    // 0x296950: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x296950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x296954: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x296954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x296958: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x296958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x29695c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x29695cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x296960: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x296960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x296964: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x296964u;
    {
        const bool branch_taken_0x296964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x296968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296964u;
        // 0x296968: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296964) {
            ctx->pc = 0x296950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_296950;
        }
    }
    ctx->pc = 0x29696Cu;
    // 0x29696c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29696cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x296970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296974: 0x24455d68  addiu       $a1, $v0, 0x5D68
    ctx->pc = 0x296974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23912));
label_296978:
    // 0x296978: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x296978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29697c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x29697cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x296980: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x296980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x296984: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x296984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x296988: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x296988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x29698c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29698Cu;
    {
        const bool branch_taken_0x29698c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x296990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29698Cu;
        // 0x296990: 0xa460001c  sh          $zero, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29698c) {
            ctx->pc = 0x296978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_296978;
        }
    }
    ctx->pc = 0x296994u;
    // 0x296994: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x296994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x296998: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x296998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29699c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29699cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2969a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2969a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2969a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2969A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2969A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969A4u;
        // 0x2969a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2969A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2969ACu;
    // 0x2969ac: 0x0  nop
    ctx->pc = 0x2969acu;
    // NOP
}
