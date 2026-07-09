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

// Function: sub_0069B078
// Address: 0x69b078 - 0x69b128
void sub_0069B078_0x69b078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B078_0x69b078");
#endif

    switch (ctx->pc) {
        case 0x69b090u: goto label_69b090;
        case 0x69b0a4u: goto label_69b0a4;
        case 0x69b0e0u: goto label_69b0e0;
        case 0x69b0f0u: goto label_69b0f0;
        case 0x69b0f8u: goto label_69b0f8;
        case 0x69b100u: goto label_69b100;
        case 0x69b110u: goto label_69b110;
        case 0x69b118u: goto label_69b118;
        default: break;
    }

    ctx->pc = 0x69b078u;

    // 0x69b078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b07c: 0x3c054f54  lui         $a1, 0x4F54
    ctx->pc = 0x69b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20308 << 16));
    // 0x69b080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69b080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69b084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b088: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x69B088u;
    SET_GPR_U32(ctx, 31, 0x69B090u);
    ctx->pc = 0x69B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B088u;
    // 0x69b08c: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x69B088u, 0x69B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B090u;
label_69b090:
    // 0x69b090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69B090u;
    {
        const bool branch_taken_0x69b090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B090u;
        // 0x69b094: 0x3c054f54  lui         $a1, 0x4F54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20308 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b090) {
            ctx->pc = 0x69B0ACu;
            goto label_69b0ac;
        }
    }
    ctx->pc = 0x69B098u;
    // 0x69b098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b09c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x69B09Cu;
    SET_GPR_U32(ctx, 31, 0x69B0A4u);
    ctx->pc = 0x69B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B09Cu;
    // 0x69b0a0: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x69B09Cu, 0x69B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B0A4u;
label_69b0a4:
    // 0x69b0a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69b0a8: 0xa383b254  sb          $v1, -0x4DAC($gp)
    ctx->pc = 0x69b0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947412), (uint8_t)GPR_U32(ctx, 3));
label_69b0ac:
    // 0x69b0ac: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x69b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x69b0b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x69b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x69b0b4: 0x2483bb08  addiu       $v1, $a0, -0x44F8
    ctx->pc = 0x69b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949640));
    // 0x69b0b8: 0xac80bb08  sw          $zero, -0x44F8($a0)
    ctx->pc = 0x69b0b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BB08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86BB08u, _value); } while (0);
    // 0x69b0bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69b0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69b0c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b0c4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x69b0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b0c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69b0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b0cc: 0x24a5f5e8  addiu       $a1, $a1, -0xA18
    ctx->pc = 0x69b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964712));
    // 0x69b0d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x69b0d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86BB10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86BB10u, _value); } while (0);
    // 0x69b0d4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x69b0d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b0d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B0D8u;
    SET_GPR_U32(ctx, 31, 0x69B0E0u);
    ctx->pc = 0x69B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B0D8u;
    // 0x69b0dc: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B0D8u, 0x69B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B0E0u;
label_69b0e0:
    // 0x69b0e0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x69b0e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b0e4: 0xaf80b24c  sw          $zero, -0x4DB4($gp)
    ctx->pc = 0x69b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947404), GPR_U32(ctx, 0));
    // 0x69b0e8: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x69B0E8u;
    SET_GPR_U32(ctx, 31, 0x69B0F0u);
    ctx->pc = 0x69B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B0E8u;
    // 0x69b0ec: 0xaf83b248  sw          $v1, -0x4DB8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947400), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x69B0E8u, 0x69B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B0F0u;
label_69b0f0:
    // 0x69b0f0: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x69B0F0u;
    SET_GPR_U32(ctx, 31, 0x69B0F8u);
    ctx->pc = 0x69B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B0F0u;
    // 0x69b0f4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x69B0F0u, 0x69B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B0F8u;
label_69b0f8:
    // 0x69b0f8: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x69B0F8u;
    SET_GPR_U32(ctx, 31, 0x69B100u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x69B0F8u, 0x69B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B100u;
label_69b100:
    // 0x69b100: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x69b100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x69b104: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x69b104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69b108: 0xc19f990  jal         func_67E640
    ctx->pc = 0x69B108u;
    SET_GPR_U32(ctx, 31, 0x69B110u);
    ctx->pc = 0x69B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B108u;
    // 0x69b10c: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x69B108u, 0x69B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B110u;
label_69b110:
    // 0x69b110: 0xc1c484a  jal         func_712128
    ctx->pc = 0x69B110u;
    SET_GPR_U32(ctx, 31, 0x69B118u);
    ctx->pc = 0x69B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B110u;
    // 0x69b114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x69B110u, 0x69B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B118u;
label_69b118:
    // 0x69b118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69b118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69b11c: 0x3e00008  jr          $ra
    ctx->pc = 0x69B11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B11Cu;
        // 0x69b120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B124u;
    // 0x69b124: 0x0  nop
    ctx->pc = 0x69b124u;
    // NOP
}
