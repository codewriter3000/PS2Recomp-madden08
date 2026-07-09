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

// Function: sub_0052BBB8
// Address: 0x52bbb8 - 0x52bc60
void sub_0052BBB8_0x52bbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BBB8_0x52bbb8");
#endif

    switch (ctx->pc) {
        case 0x52bbecu: goto label_52bbec;
        case 0x52bc10u: goto label_52bc10;
        case 0x52bc30u: goto label_52bc30;
        case 0x52bc38u: goto label_52bc38;
        case 0x52bc48u: goto label_52bc48;
        default: break;
    }

    ctx->pc = 0x52bbb8u;

    // 0x52bbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52bbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52bbbc: 0x3c086361  lui         $t0, 0x6361
    ctx->pc = 0x52bbbcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25441 << 16));
    // 0x52bbc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52bbc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52bbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52bbc8: 0x24a5273c  addiu       $a1, $a1, 0x273C
    ctx->pc = 0x52bbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10044));
    // 0x52bbcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52bbccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bbd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52bbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bbd8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x52bbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52bbdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bbe0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52bbe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bbe4: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x52BBE4u;
    SET_GPR_U32(ctx, 31, 0x52BBECu);
    ctx->pc = 0x52BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BBE4u;
    // 0x52bbe8: 0x35086d67  ori         $t0, $t0, 0x6D67 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28007);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x52BBE4u, 0x52BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BBECu;
label_52bbec:
    // 0x52bbec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52bbecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bbf0: 0x3c050053  lui         $a1, 0x53
    ctx->pc = 0x52bbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
    // 0x52bbf4: 0x3c060053  lui         $a2, 0x53
    ctx->pc = 0x52bbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)83 << 16));
    // 0x52bbf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x52bbf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bbfc: 0x24a5b700  addiu       $a1, $a1, -0x4900
    ctx->pc = 0x52bbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948608));
    // 0x52bc00: 0x24c6b788  addiu       $a2, $a2, -0x4878
    ctx->pc = 0x52bc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948744));
    // 0x52bc04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52bc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bc08: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x52BC08u;
    SET_GPR_U32(ctx, 31, 0x52BC10u);
    ctx->pc = 0x52BC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC08u;
    // 0x52bc0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x52BC08u, 0x52BC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC10u;
label_52bc10:
    // 0x52bc10: 0x3c050053  lui         $a1, 0x53
    ctx->pc = 0x52bc10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
    // 0x52bc14: 0x3c060053  lui         $a2, 0x53
    ctx->pc = 0x52bc14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)83 << 16));
    // 0x52bc18: 0x3c070053  lui         $a3, 0x53
    ctx->pc = 0x52bc18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)83 << 16));
    // 0x52bc1c: 0x24a5b808  addiu       $a1, $a1, -0x47F8
    ctx->pc = 0x52bc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948872));
    // 0x52bc20: 0x24c6b9d8  addiu       $a2, $a2, -0x4628
    ctx->pc = 0x52bc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949336));
    // 0x52bc24: 0x24e7b8e8  addiu       $a3, $a3, -0x4718
    ctx->pc = 0x52bc24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949096));
    // 0x52bc28: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x52BC28u;
    SET_GPR_U32(ctx, 31, 0x52BC30u);
    ctx->pc = 0x52BC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC28u;
    // 0x52bc2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x52BC28u, 0x52BC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC30u;
label_52bc30:
    // 0x52bc30: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x52BC30u;
    SET_GPR_U32(ctx, 31, 0x52BC38u);
    ctx->pc = 0x52BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC30u;
    // 0x52bc34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x52BC30u, 0x52BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC38u;
label_52bc38:
    // 0x52bc38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52bc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bc3c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x52bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x52bc40: 0xc206862  jal         func_81A188
    ctx->pc = 0x52BC40u;
    SET_GPR_U32(ctx, 31, 0x52BC48u);
    ctx->pc = 0x52BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC40u;
    // 0x52bc44: 0xa0400018  sb          $zero, 0x18($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x52BC40u, 0x52BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC48u;
label_52bc48:
    // 0x52bc48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52bc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52bc4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52bc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52bc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x52BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BC54u;
        // 0x52bc58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BC5Cu;
    // 0x52bc5c: 0x0  nop
    ctx->pc = 0x52bc5cu;
    // NOP
}
