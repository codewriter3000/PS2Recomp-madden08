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

// Function: sub_006EA0D8
// Address: 0x6ea0d8 - 0x6ea148
void sub_006EA0D8_0x6ea0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA0D8_0x6ea0d8");
#endif

    switch (ctx->pc) {
        case 0x6ea10cu: goto label_6ea10c;
        case 0x6ea120u: goto label_6ea120;
        case 0x6ea12cu: goto label_6ea12c;
        default: break;
    }

    ctx->pc = 0x6ea0d8u;

    // 0x6ea0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ea0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ea0dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6ea0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6ea0e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ea0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ea0e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ea0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ea0e8: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ea0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ea0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea0f0: 0x261156b0  addiu       $s1, $s0, 0x56B0
    ctx->pc = 0x6ea0f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22192));
    // 0x6ea0f4: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x6ea0f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9356BAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9356BAu, _value); } while (0);
    // 0x6ea0f8: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x6ea0f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9356B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9356B8u, _value); } while (0);
    // 0x6ea0fc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x6ea0fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9356B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9356B4u, _value); } while (0);
    // 0x6ea100: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6ea100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9356BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9356BCu, _value); } while (0);
    // 0x6ea104: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6EA104u;
    SET_GPR_U32(ctx, 31, 0x6EA10Cu);
    ctx->pc = 0x6EA108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA104u;
    // 0x6ea108: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EA104u, 0x6EA10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA10Cu;
label_6ea10c:
    // 0x6ea10c: 0x922300bc  lbu         $v1, 0xBC($s1)
    ctx->pc = 0x6ea10cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    // 0x6ea110: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EA110u;
    {
        const bool branch_taken_0x6ea110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA110u;
        // 0x6ea114: 0xae0256b0  sw          $v0, 0x56B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 22192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea110) {
            ctx->pc = 0x6EA130u;
            goto label_6ea130;
        }
    }
    ctx->pc = 0x6EA118u;
    // 0x6ea118: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x6EA118u;
    SET_GPR_U32(ctx, 31, 0x6EA120u);
    ctx->pc = 0x6EA11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA118u;
    // 0x6ea11c: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x6EA118u, 0x6EA120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA120u;
label_6ea120:
    // 0x6ea120: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6ea120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6ea124: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x6EA124u;
    SET_GPR_U32(ctx, 31, 0x6EA12Cu);
    ctx->pc = 0x6EA128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA124u;
    // 0x6ea128: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x6EA124u, 0x6EA12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA12Cu;
label_6ea12c:
    // 0x6ea12c: 0xa22000bc  sb          $zero, 0xBC($s1)
    ctx->pc = 0x6ea12cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 188), (uint8_t)GPR_U32(ctx, 0));
label_6ea130:
    // 0x6ea130: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ea130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ea134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ea134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea13c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA13Cu;
        // 0x6ea140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA144u;
    // 0x6ea144: 0x0  nop
    ctx->pc = 0x6ea144u;
    // NOP
}
