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

// Function: FUN_00396aa8
// Address: 0x396aa8 - 0x396b20
void FUN_00396aa8_0x396aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396aa8_0x396aa8");
#endif

    switch (ctx->pc) {
        case 0x396adcu: goto label_396adc;
        case 0x396ae8u: goto label_396ae8;
        case 0x396af4u: goto label_396af4;
        case 0x396b08u: goto label_396b08;
        default: break;
    }

    ctx->pc = 0x396aa8u;

    // 0x396aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x396aac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396ab0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x396ab4: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x396ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
    // 0x396ab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x396abc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396ac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x396ac4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x396ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x396ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396acc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396ad0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x396ad4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x396AD4u;
    SET_GPR_U32(ctx, 31, 0x396ADCu);
    ctx->pc = 0x396AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396AD4u;
    // 0x396ad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x396AD4u, 0x396ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396ADCu;
label_396adc:
    // 0x396adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396ae0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396AE0u;
    SET_GPR_U32(ctx, 31, 0x396AE8u);
    ctx->pc = 0x396AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396AE0u;
    // 0x396ae4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396AE0u, 0x396AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396AE8u;
label_396ae8:
    // 0x396ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396aec: 0xc115cda  jal         func_457368
    ctx->pc = 0x396AECu;
    SET_GPR_U32(ctx, 31, 0x396AF4u);
    ctx->pc = 0x396AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396AECu;
    // 0x396af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396AECu, 0x396AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396AF4u;
label_396af4:
    // 0x396af4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396af4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396af8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396AF8u;
    {
        const bool branch_taken_0x396af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396AF8u;
        // 0x396afc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396af8) {
            ctx->pc = 0x396B0Cu;
            goto label_396b0c;
        }
    }
    ctx->pc = 0x396B00u;
    // 0x396b00: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396B00u;
    SET_GPR_U32(ctx, 31, 0x396B08u);
    ctx->pc = 0x396B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396B00u;
    // 0x396b04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396B00u, 0x396B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396B08u;
label_396b08:
    // 0x396b08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396b0c:
    // 0x396b0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x396b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396b10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396b10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396b18: 0x3e00008  jr          $ra
    ctx->pc = 0x396B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396B18u;
        // 0x396b1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396B20u;
}
