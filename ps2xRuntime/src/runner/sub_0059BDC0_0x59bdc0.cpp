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

// Function: sub_0059BDC0
// Address: 0x59bdc0 - 0x59be50
void sub_0059BDC0_0x59bdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059BDC0_0x59bdc0");
#endif

    switch (ctx->pc) {
        case 0x59bde0u: goto label_59bde0;
        case 0x59bdf4u: goto label_59bdf4;
        case 0x59be00u: goto label_59be00;
        case 0x59be10u: goto label_59be10;
        case 0x59be20u: goto label_59be20;
        case 0x59be2cu: goto label_59be2c;
        case 0x59be3cu: goto label_59be3c;
        default: break;
    }

    ctx->pc = 0x59bdc0u;

    // 0x59bdc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59bdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59bdc4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x59bdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59bdc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59bdcc: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59bdccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bdd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bdd4: 0x26100220  addiu       $s0, $s0, 0x220
    ctx->pc = 0x59bdd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x59bdd8: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BDD8u;
    SET_GPR_U32(ctx, 31, 0x59BDE0u);
    ctx->pc = 0x59BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BDD8u;
    // 0x59bddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BDD8u, 0x59BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BDE0u;
label_59bde0:
    // 0x59bde0: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59bde0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59bde4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59bde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bde8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bdec: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BDECu;
    SET_GPR_U32(ctx, 31, 0x59BDF4u);
    ctx->pc = 0x59BDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BDECu;
    // 0x59bdf0: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BDECu, 0x59BDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BDF4u;
label_59bdf4:
    // 0x59bdf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bdf8: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BDF8u;
    SET_GPR_U32(ctx, 31, 0x59BE00u);
    ctx->pc = 0x59BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BDF8u;
    // 0x59bdfc: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BDF8u, 0x59BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE00u;
label_59be00:
    // 0x59be00: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59be00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59be04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59be08: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BE08u;
    SET_GPR_U32(ctx, 31, 0x59BE10u);
    ctx->pc = 0x59BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE08u;
    // 0x59be0c: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BE08u, 0x59BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE10u;
label_59be10:
    // 0x59be10: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x59be10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x59be14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59be18: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BE18u;
    SET_GPR_U32(ctx, 31, 0x59BE20u);
    ctx->pc = 0x59BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE18u;
    // 0x59be1c: 0x34a50502  ori         $a1, $a1, 0x502 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1282);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BE18u, 0x59BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE20u;
label_59be20:
    // 0x59be20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59be24: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BE24u;
    SET_GPR_U32(ctx, 31, 0x59BE2Cu);
    ctx->pc = 0x59BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE24u;
    // 0x59be28: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BE24u, 0x59BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE2Cu;
label_59be2c:
    // 0x59be2c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x59be2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x59be30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59be30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59be34: 0xc2062c4  jal         func_818B10
    ctx->pc = 0x59BE34u;
    SET_GPR_U32(ctx, 31, 0x59BE3Cu);
    ctx->pc = 0x59BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE34u;
    // 0x59be38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B10u, 0x59BE34u, 0x59BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE3Cu;
label_59be3c:
    // 0x59be3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59be3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59be40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59be40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59be44: 0x3e00008  jr          $ra
    ctx->pc = 0x59BE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BE44u;
        // 0x59be48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BE4Cu;
    // 0x59be4c: 0x0  nop
    ctx->pc = 0x59be4cu;
    // NOP
}
