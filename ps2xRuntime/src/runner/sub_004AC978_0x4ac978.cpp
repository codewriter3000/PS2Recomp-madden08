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

// Function: sub_004AC978
// Address: 0x4ac978 - 0x4aca10
void sub_004AC978_0x4ac978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AC978_0x4ac978");
#endif

    switch (ctx->pc) {
        case 0x4ac994u: goto label_4ac994;
        case 0x4ac9a0u: goto label_4ac9a0;
        case 0x4ac9c8u: goto label_4ac9c8;
        case 0x4ac9dcu: goto label_4ac9dc;
        default: break;
    }

    ctx->pc = 0x4ac978u;

    // 0x4ac978: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ac978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ac97c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ac97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ac980: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ac980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ac984: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ac984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ac988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ac988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ac98c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AC98Cu;
    SET_GPR_U32(ctx, 31, 0x4AC994u);
    ctx->pc = 0x4AC990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC98Cu;
    // 0x4ac990: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AC98Cu, 0x4AC994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC994u;
label_4ac994:
    // 0x4ac994: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ac994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac998: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AC998u;
    SET_GPR_U32(ctx, 31, 0x4AC9A0u);
    ctx->pc = 0x4AC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC998u;
    // 0x4ac99c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AC998u, 0x4AC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC9A0u;
label_4ac9a0:
    // 0x4ac9a0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4AC9A0u;
    {
        const bool branch_taken_0x4ac9a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC9A0u;
        // 0x4ac9a4: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac9a0) {
            ctx->pc = 0x4AC9E8u;
            goto label_4ac9e8;
        }
    }
    ctx->pc = 0x4AC9A8u;
    // 0x4ac9a8: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4ac9a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4ac9ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AC9ACu;
    {
        const bool branch_taken_0x4ac9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC9ACu;
        // 0x4ac9b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac9ac) {
            ctx->pc = 0x4AC9D4u;
            goto label_4ac9d4;
        }
    }
    ctx->pc = 0x4AC9B4u;
    // 0x4ac9b4: 0x9622031a  lhu         $v0, 0x31A($s1)
    ctx->pc = 0x4ac9b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 794)));
    // 0x4ac9b8: 0x5242000e  beql        $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AC9B8u;
    {
        const bool branch_taken_0x4ac9b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ac9b8) {
            ctx->pc = 0x4AC9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC9B8u;
            // 0x4ac9bc: 0xa632031a  sh          $s2, 0x31A($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC9F4u;
            goto label_4ac9f4;
        }
    }
    ctx->pc = 0x4AC9C0u;
    // 0x4ac9c0: 0xc12b284  jal         func_4ACA10
    ctx->pc = 0x4AC9C0u;
    SET_GPR_U32(ctx, 31, 0x4AC9C8u);
    ctx->pc = 0x4AC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC9C0u;
    // 0x4ac9c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACA10u, 0x4AC9C0u, 0x4AC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC9C8u;
label_4ac9c8:
    // 0x4ac9c8: 0xa2220318  sb          $v0, 0x318($s1)
    ctx->pc = 0x4ac9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 792), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ac9cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AC9CCu;
    {
        const bool branch_taken_0x4ac9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC9CCu;
        // 0x4ac9d0: 0xa2220319  sb          $v0, 0x319($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 793), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac9cc) {
            ctx->pc = 0x4AC9F0u;
            goto label_4ac9f0;
        }
    }
    ctx->pc = 0x4AC9D4u;
label_4ac9d4:
    // 0x4ac9d4: 0xc12b284  jal         func_4ACA10
    ctx->pc = 0x4AC9D4u;
    SET_GPR_U32(ctx, 31, 0x4AC9DCu);
    ctx->pc = 0x4AC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC9D4u;
    // 0x4ac9d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACA10u, 0x4AC9D4u, 0x4AC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC9DCu;
label_4ac9dc:
    // 0x4ac9dc: 0xa2220319  sb          $v0, 0x319($s1)
    ctx->pc = 0x4ac9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 793), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ac9e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4AC9E0u;
    {
        const bool branch_taken_0x4ac9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC9E0u;
        // 0x4ac9e4: 0xa2220318  sb          $v0, 0x318($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 792), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac9e0) {
            ctx->pc = 0x4AC9F0u;
            goto label_4ac9f0;
        }
    }
    ctx->pc = 0x4AC9E8u;
label_4ac9e8:
    // 0x4ac9e8: 0xa2200318  sb          $zero, 0x318($s1)
    ctx->pc = 0x4ac9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 792), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ac9ec: 0xa2200319  sb          $zero, 0x319($s1)
    ctx->pc = 0x4ac9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 793), (uint8_t)GPR_U32(ctx, 0));
label_4ac9f0:
    // 0x4ac9f0: 0xa632031a  sh          $s2, 0x31A($s1)
    ctx->pc = 0x4ac9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 18));
label_4ac9f4:
    // 0x4ac9f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ac9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ac9f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ac9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac9fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ac9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aca00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aca00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aca04: 0x3e00008  jr          $ra
    ctx->pc = 0x4ACA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ACA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACA04u;
        // 0x4aca08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ACA0Cu;
    // 0x4aca0c: 0x0  nop
    ctx->pc = 0x4aca0cu;
    // NOP
}
