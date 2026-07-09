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

// Function: sub_004208F8
// Address: 0x4208f8 - 0x4209b0
void sub_004208F8_0x4208f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004208F8_0x4208f8");
#endif

    switch (ctx->pc) {
        case 0x420928u: goto label_420928;
        case 0x420934u: goto label_420934;
        case 0x420944u: goto label_420944;
        case 0x42095cu: goto label_42095c;
        case 0x420994u: goto label_420994;
        default: break;
    }

    ctx->pc = 0x4208f8u;

    // 0x4208f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4208f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4208fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4208fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x420900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x420904: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x420904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x420908: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x420908u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x42090c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42090cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x420910: 0x26303938  addiu       $s0, $s1, 0x3938
    ctx->pc = 0x420910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14648));
    // 0x420914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420918: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x420918u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943959u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943959u, _value); } while (0);
    // 0x42091c: 0xa2020020  sb          $v0, 0x20($s0)
    ctx->pc = 0x42091cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943958u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943958u, _value); } while (0);
    // 0x420920: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x420920u;
    SET_GPR_U32(ctx, 31, 0x420928u);
    ctx->pc = 0x420924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420920u;
    // 0x420924: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x420920u, 0x420928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420928u;
label_420928:
    // 0x420928: 0x96253938  lhu         $a1, 0x3938($s1)
    ctx->pc = 0x420928u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14648)));
    // 0x42092c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42092Cu;
    SET_GPR_U32(ctx, 31, 0x420934u);
    ctx->pc = 0x420930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42092Cu;
    // 0x420930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42092Cu, 0x420934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420934u;
label_420934:
    // 0x420934: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x420934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x420938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42093c: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x42093Cu;
    SET_GPR_U32(ctx, 31, 0x420944u);
    ctx->pc = 0x420940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42093Cu;
    // 0x420940: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x42093Cu, 0x420944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420944u;
label_420944:
    // 0x420944: 0x9211001c  lbu         $s1, 0x1C($s0)
    ctx->pc = 0x420944u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x420948: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x420948u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x42094c: 0x26529118  addiu       $s2, $s2, -0x6EE8
    ctx->pc = 0x42094cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294938904));
    // 0x420950: 0x3a310005  xori        $s1, $s1, 0x5
    ctx->pc = 0x420950u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x420954: 0xc1059ca  jal         func_416728
    ctx->pc = 0x420954u;
    SET_GPR_U32(ctx, 31, 0x42095Cu);
    ctx->pc = 0x420958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420954u;
    // 0x420958: 0x11882b  sltu        $s1, $zero, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x420954u, 0x42095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42095Cu;
label_42095c:
    // 0x42095c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x42095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x420960: 0x240700a0  addiu       $a3, $zero, 0xA0
    ctx->pc = 0x420960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x420964: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x420964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x420968: 0x9203001c  lbu         $v1, 0x1C($s0)
    ctx->pc = 0x420968u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x42096c: 0x873818  mult        $a3, $a0, $a3
    ctx->pc = 0x42096cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x420970: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x420970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x420974: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x420974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x420978: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x420978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x42097c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x42097cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420980: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x420980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x420984: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x420984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x420988: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x420988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x42098c: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x42098Cu;
    SET_GPR_U32(ctx, 31, 0x420994u);
    ctx->pc = 0x420990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42098Cu;
    // 0x420990: 0x8e470018  lw          $a3, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x42098Cu, 0x420994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420994u;
label_420994:
    // 0x420994: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x420994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420998: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x420998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42099c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42099cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4209a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4209a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4209a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4209A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4209A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4209A4u;
        // 0x4209a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4209A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4209ACu;
    // 0x4209ac: 0x0  nop
    ctx->pc = 0x4209acu;
    // NOP
}
