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

// Function: sub_003A3E88
// Address: 0x3a3e88 - 0x3a4000
void sub_003A3E88_0x3a3e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A3E88_0x3a3e88");
#endif

    switch (ctx->pc) {
        case 0x3a3e88u: goto label_3a3e88;
        case 0x3a3e8cu: goto label_3a3e8c;
        case 0x3a3e90u: goto label_3a3e90;
        case 0x3a3e94u: goto label_3a3e94;
        case 0x3a3e98u: goto label_3a3e98;
        case 0x3a3e9cu: goto label_3a3e9c;
        case 0x3a3ea0u: goto label_3a3ea0;
        case 0x3a3ea4u: goto label_3a3ea4;
        case 0x3a3ea8u: goto label_3a3ea8;
        case 0x3a3eacu: goto label_3a3eac;
        case 0x3a3eb0u: goto label_3a3eb0;
        case 0x3a3eb4u: goto label_3a3eb4;
        case 0x3a3eb8u: goto label_3a3eb8;
        case 0x3a3ebcu: goto label_3a3ebc;
        case 0x3a3ec0u: goto label_3a3ec0;
        case 0x3a3ec4u: goto label_3a3ec4;
        case 0x3a3ec8u: goto label_3a3ec8;
        case 0x3a3eccu: goto label_3a3ecc;
        case 0x3a3ed0u: goto label_3a3ed0;
        case 0x3a3ed4u: goto label_3a3ed4;
        case 0x3a3ed8u: goto label_3a3ed8;
        case 0x3a3edcu: goto label_3a3edc;
        case 0x3a3ee0u: goto label_3a3ee0;
        case 0x3a3ee4u: goto label_3a3ee4;
        case 0x3a3ee8u: goto label_3a3ee8;
        case 0x3a3eecu: goto label_3a3eec;
        case 0x3a3ef0u: goto label_3a3ef0;
        case 0x3a3ef4u: goto label_3a3ef4;
        case 0x3a3ef8u: goto label_3a3ef8;
        case 0x3a3efcu: goto label_3a3efc;
        case 0x3a3f00u: goto label_3a3f00;
        case 0x3a3f04u: goto label_3a3f04;
        case 0x3a3f08u: goto label_3a3f08;
        case 0x3a3f0cu: goto label_3a3f0c;
        case 0x3a3f10u: goto label_3a3f10;
        case 0x3a3f14u: goto label_3a3f14;
        case 0x3a3f18u: goto label_3a3f18;
        case 0x3a3f1cu: goto label_3a3f1c;
        case 0x3a3f20u: goto label_3a3f20;
        case 0x3a3f24u: goto label_3a3f24;
        case 0x3a3f28u: goto label_3a3f28;
        case 0x3a3f2cu: goto label_3a3f2c;
        case 0x3a3f30u: goto label_3a3f30;
        case 0x3a3f34u: goto label_3a3f34;
        case 0x3a3f38u: goto label_3a3f38;
        case 0x3a3f3cu: goto label_3a3f3c;
        case 0x3a3f40u: goto label_3a3f40;
        case 0x3a3f44u: goto label_3a3f44;
        case 0x3a3f48u: goto label_3a3f48;
        case 0x3a3f4cu: goto label_3a3f4c;
        case 0x3a3f50u: goto label_3a3f50;
        case 0x3a3f54u: goto label_3a3f54;
        case 0x3a3f58u: goto label_3a3f58;
        case 0x3a3f5cu: goto label_3a3f5c;
        case 0x3a3f60u: goto label_3a3f60;
        case 0x3a3f64u: goto label_3a3f64;
        case 0x3a3f68u: goto label_3a3f68;
        case 0x3a3f6cu: goto label_3a3f6c;
        case 0x3a3f70u: goto label_3a3f70;
        case 0x3a3f74u: goto label_3a3f74;
        case 0x3a3f78u: goto label_3a3f78;
        case 0x3a3f7cu: goto label_3a3f7c;
        case 0x3a3f80u: goto label_3a3f80;
        case 0x3a3f84u: goto label_3a3f84;
        case 0x3a3f88u: goto label_3a3f88;
        case 0x3a3f8cu: goto label_3a3f8c;
        case 0x3a3f90u: goto label_3a3f90;
        case 0x3a3f94u: goto label_3a3f94;
        case 0x3a3f98u: goto label_3a3f98;
        case 0x3a3f9cu: goto label_3a3f9c;
        case 0x3a3fa0u: goto label_3a3fa0;
        case 0x3a3fa4u: goto label_3a3fa4;
        case 0x3a3fa8u: goto label_3a3fa8;
        case 0x3a3facu: goto label_3a3fac;
        case 0x3a3fb0u: goto label_3a3fb0;
        case 0x3a3fb4u: goto label_3a3fb4;
        case 0x3a3fb8u: goto label_3a3fb8;
        case 0x3a3fbcu: goto label_3a3fbc;
        case 0x3a3fc0u: goto label_3a3fc0;
        case 0x3a3fc4u: goto label_3a3fc4;
        case 0x3a3fc8u: goto label_3a3fc8;
        case 0x3a3fccu: goto label_3a3fcc;
        case 0x3a3fd0u: goto label_3a3fd0;
        case 0x3a3fd4u: goto label_3a3fd4;
        case 0x3a3fd8u: goto label_3a3fd8;
        case 0x3a3fdcu: goto label_3a3fdc;
        case 0x3a3fe0u: goto label_3a3fe0;
        case 0x3a3fe4u: goto label_3a3fe4;
        case 0x3a3fe8u: goto label_3a3fe8;
        case 0x3a3fecu: goto label_3a3fec;
        case 0x3a3ff0u: goto label_3a3ff0;
        case 0x3a3ff4u: goto label_3a3ff4;
        case 0x3a3ff8u: goto label_3a3ff8;
        case 0x3a3ffcu: goto label_3a3ffc;
        default: break;
    }

    ctx->pc = 0x3a3e88u;

label_3a3e88:
    // 0x3a3e88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3e8c:
    // 0x3a3e8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a3e90:
    // 0x3a3e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3e94:
    // 0x3a3e94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a3e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a3e98:
    // 0x3a3e98: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a3e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3e9c:
    // 0x3a3e9c: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_3a3ea0:
    if (ctx->pc == 0x3A3EA0u) {
        ctx->pc = 0x3A3EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E9Cu;
        // 0x3a3ea0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3EA4u;
        goto label_3a3ea4;
    }
    ctx->pc = 0x3A3E9Cu;
    {
        const bool branch_taken_0x3a3e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a3e9c) {
            ctx->pc = 0x3A3EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3E9Cu;
            // 0x3a3ea0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3ED0u;
            goto label_3a3ed0;
        }
    }
    ctx->pc = 0x3A3EA4u;
label_3a3ea4:
    // 0x3a3ea4: 0xc0e3d18  jal         func_38F460
label_3a3ea8:
    if (ctx->pc == 0x3A3EA8u) {
        ctx->pc = 0x3A3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EA4u;
        // 0x3a3ea8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3EACu;
        goto label_3a3eac;
    }
    ctx->pc = 0x3A3EA4u;
    SET_GPR_U32(ctx, 31, 0x3A3EACu);
    ctx->pc = 0x3A3EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3EA4u;
    // 0x3a3ea8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A3EA4u, 0x3A3EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3EACu;
label_3a3eac:
    // 0x3a3eac: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a3eacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3eb0:
    // 0x3a3eb0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a3eb4:
    if (ctx->pc == 0x3A3EB4u) {
        ctx->pc = 0x3A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EB0u;
        // 0x3a3eb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3EB8u;
        goto label_3a3eb8;
    }
    ctx->pc = 0x3A3EB0u;
    {
        const bool branch_taken_0x3a3eb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EB0u;
        // 0x3a3eb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3eb0) {
            ctx->pc = 0x3A3ECCu;
            goto label_3a3ecc;
        }
    }
    ctx->pc = 0x3A3EB8u;
label_3a3eb8:
    // 0x3a3eb8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a3eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a3ebc:
    // 0x3a3ebc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a3ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a3ec0:
    // 0x3a3ec0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a3ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a3ec4:
    // 0x3a3ec4: 0x60f809  jalr        $v1
label_3a3ec8:
    if (ctx->pc == 0x3A3EC8u) {
        ctx->pc = 0x3A3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EC4u;
        // 0x3a3ec8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3ECCu;
        goto label_3a3ecc;
    }
    ctx->pc = 0x3A3EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A3ECCu);
        ctx->pc = 0x3A3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EC4u;
        // 0x3a3ec8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3EC4u, 0x3A3ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3ECCu;
label_3a3ecc:
    // 0x3a3ecc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a3eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a3ed0:
    // 0x3a3ed0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3ed4:
    // 0x3a3ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ed8:
    // 0x3a3ed8: 0x3e00008  jr          $ra
label_3a3edc:
    if (ctx->pc == 0x3A3EDCu) {
        ctx->pc = 0x3A3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3ED8u;
        // 0x3a3edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3EE0u;
        goto label_3a3ee0;
    }
    ctx->pc = 0x3A3ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3ED8u;
        // 0x3a3edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3EE0u;
label_3a3ee0:
    // 0x3a3ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3ee4:
    // 0x3a3ee4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a3ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a3ee8:
    // 0x3a3ee8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a3ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a3eec:
    // 0x3a3eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3ef0:
    // 0x3a3ef0: 0xaf824080  sw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16512), GPR_U32(ctx, 2));
label_3a3ef4:
    // 0x3a3ef4: 0xc0e9538  jal         func_3A54E0
label_3a3ef8:
    if (ctx->pc == 0x3A3EF8u) {
        ctx->pc = 0x3A3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3EF4u;
        // 0x3a3ef8: 0x24a56650  addiu       $a1, $a1, 0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3EFCu;
        goto label_3a3efc;
    }
    ctx->pc = 0x3A3EF4u;
    SET_GPR_U32(ctx, 31, 0x3A3EFCu);
    ctx->pc = 0x3A3EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3EF4u;
    // 0x3a3ef8: 0x24a56650  addiu       $a1, $a1, 0x6650 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A3EF4u, 0x3A3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3EFCu;
label_3a3efc:
    // 0x3a3efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3f00:
    // 0x3a3f00: 0x3e00008  jr          $ra
label_3a3f04:
    if (ctx->pc == 0x3A3F04u) {
        ctx->pc = 0x3A3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F00u;
        // 0x3a3f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F08u;
        goto label_3a3f08;
    }
    ctx->pc = 0x3A3F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F00u;
        // 0x3a3f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3F08u;
label_3a3f08:
    // 0x3a3f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3f0c:
    // 0x3a3f0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a3f10:
    // 0x3a3f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3f14:
    // 0x3a3f14: 0xc117170  jal         func_45C5C0
label_3a3f18:
    if (ctx->pc == 0x3A3F18u) {
        ctx->pc = 0x3A3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F14u;
        // 0x3a3f18: 0x8f904080  lw          $s0, 0x4080($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F1Cu;
        goto label_3a3f1c;
    }
    ctx->pc = 0x3A3F14u;
    SET_GPR_U32(ctx, 31, 0x3A3F1Cu);
    ctx->pc = 0x3A3F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F14u;
    // 0x3a3f18: 0x8f904080  lw          $s0, 0x4080($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A3F14u, 0x3A3F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F1Cu;
label_3a3f1c:
    // 0x3a3f1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3f20:
    // 0x3a3f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a3f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3f24:
    // 0x3a3f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3f28:
    // 0x3a3f28: 0xc115ce6  jal         func_457398
label_3a3f2c:
    if (ctx->pc == 0x3A3F2Cu) {
        ctx->pc = 0x3A3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F28u;
        // 0x3a3f2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F30u;
        goto label_3a3f30;
    }
    ctx->pc = 0x3A3F28u;
    SET_GPR_U32(ctx, 31, 0x3A3F30u);
    ctx->pc = 0x3A3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F28u;
    // 0x3a3f2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A3F28u, 0x3A3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F30u;
label_3a3f30:
    // 0x3a3f30: 0xc0e4dac  jal         func_3936B0
label_3a3f34:
    if (ctx->pc == 0x3A3F34u) {
        ctx->pc = 0x3A3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F30u;
        // 0x3a3f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F38u;
        goto label_3a3f38;
    }
    ctx->pc = 0x3A3F30u;
    SET_GPR_U32(ctx, 31, 0x3A3F38u);
    ctx->pc = 0x3A3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F30u;
    // 0x3a3f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3936B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3936B0u, 0x3A3F30u, 0x3A3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F38u;
label_3a3f38:
    // 0x3a3f38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a3f3c:
    // 0x3a3f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a3f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3f40:
    // 0x3a3f40: 0xc0e3d10  jal         func_38F440
label_3a3f44:
    if (ctx->pc == 0x3A3F44u) {
        ctx->pc = 0x3A3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F40u;
        // 0x3a3f44: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F48u;
        goto label_3a3f48;
    }
    ctx->pc = 0x3A3F40u;
    SET_GPR_U32(ctx, 31, 0x3A3F48u);
    ctx->pc = 0x3A3F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F40u;
    // 0x3a3f44: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A3F40u, 0x3A3F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F48u;
label_3a3f48:
    // 0x3a3f48: 0xc0e94f0  jal         func_3A53C0
label_3a3f4c:
    if (ctx->pc == 0x3A3F4Cu) {
        ctx->pc = 0x3A3F50u;
        goto label_3a3f50;
    }
    ctx->pc = 0x3A3F48u;
    SET_GPR_U32(ctx, 31, 0x3A3F50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3F48u, 0x3A3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F50u;
label_3a3f50:
    // 0x3a3f50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3f54:
    // 0x3a3f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3f58:
    // 0x3a3f58: 0x3e00008  jr          $ra
label_3a3f5c:
    if (ctx->pc == 0x3A3F5Cu) {
        ctx->pc = 0x3A3F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F58u;
        // 0x3a3f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F60u;
        goto label_3a3f60;
    }
    ctx->pc = 0x3A3F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F58u;
        // 0x3a3f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3F60u;
label_3a3f60:
    // 0x3a3f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3f64:
    // 0x3a3f64: 0x8f844080  lw          $a0, 0x4080($gp)
    ctx->pc = 0x3a3f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
label_3a3f68:
    // 0x3a3f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3f6c:
    // 0x3a3f6c: 0xc0e8fa2  jal         func_3A3E88
label_3a3f70:
    if (ctx->pc == 0x3A3F70u) {
        ctx->pc = 0x3A3F74u;
        goto label_3a3f74;
    }
    ctx->pc = 0x3A3F6Cu;
    SET_GPR_U32(ctx, 31, 0x3A3F74u);
    ctx->pc = 0x3A3E88u;
    goto label_3a3e88;
    ctx->pc = 0x3A3F74u;
label_3a3f74:
    // 0x3a3f74: 0xc0e94f0  jal         func_3A53C0
label_3a3f78:
    if (ctx->pc == 0x3A3F78u) {
        ctx->pc = 0x3A3F7Cu;
        goto label_3a3f7c;
    }
    ctx->pc = 0x3A3F74u;
    SET_GPR_U32(ctx, 31, 0x3A3F7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3F74u, 0x3A3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F7Cu;
label_3a3f7c:
    // 0x3a3f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3f80:
    // 0x3a3f80: 0x3e00008  jr          $ra
label_3a3f84:
    if (ctx->pc == 0x3A3F84u) {
        ctx->pc = 0x3A3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F80u;
        // 0x3a3f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F88u;
        goto label_3a3f88;
    }
    ctx->pc = 0x3A3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F80u;
        // 0x3a3f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3F88u;
label_3a3f88:
    // 0x3a3f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3f8c:
    // 0x3a3f8c: 0x8f824080  lw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
label_3a3f90:
    // 0x3a3f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3f94:
    // 0x3a3f94: 0xc0e4e02  jal         func_393808
label_3a3f98:
    if (ctx->pc == 0x3A3F98u) {
        ctx->pc = 0x3A3F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F94u;
        // 0x3a3f98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3F9Cu;
        goto label_3a3f9c;
    }
    ctx->pc = 0x3A3F94u;
    SET_GPR_U32(ctx, 31, 0x3A3F9Cu);
    ctx->pc = 0x3A3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F94u;
    // 0x3a3f98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393808u, 0x3A3F94u, 0x3A3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F9Cu;
label_3a3f9c:
    // 0x3a3f9c: 0xc0e9520  jal         func_3A5480
label_3a3fa0:
    if (ctx->pc == 0x3A3FA0u) {
        ctx->pc = 0x3A3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F9Cu;
        // 0x3a3fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FA4u;
        goto label_3a3fa4;
    }
    ctx->pc = 0x3A3F9Cu;
    SET_GPR_U32(ctx, 31, 0x3A3FA4u);
    ctx->pc = 0x3A3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F9Cu;
    // 0x3a3fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3F9Cu, 0x3A3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FA4u;
label_3a3fa4:
    // 0x3a3fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3fa8:
    // 0x3a3fa8: 0x3e00008  jr          $ra
label_3a3fac:
    if (ctx->pc == 0x3A3FACu) {
        ctx->pc = 0x3A3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FA8u;
        // 0x3a3fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FB0u;
        goto label_3a3fb0;
    }
    ctx->pc = 0x3A3FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FA8u;
        // 0x3a3fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3FB0u;
label_3a3fb0:
    // 0x3a3fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3fb4:
    // 0x3a3fb4: 0x8f824080  lw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
label_3a3fb8:
    // 0x3a3fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3fbc:
    // 0x3a3fbc: 0xc0e4e0e  jal         func_393838
label_3a3fc0:
    if (ctx->pc == 0x3A3FC0u) {
        ctx->pc = 0x3A3FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FBCu;
        // 0x3a3fc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FC4u;
        goto label_3a3fc4;
    }
    ctx->pc = 0x3A3FBCu;
    SET_GPR_U32(ctx, 31, 0x3A3FC4u);
    ctx->pc = 0x3A3FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FBCu;
    // 0x3a3fc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393838u, 0x3A3FBCu, 0x3A3FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FC4u;
label_3a3fc4:
    // 0x3a3fc4: 0xc0e9520  jal         func_3A5480
label_3a3fc8:
    if (ctx->pc == 0x3A3FC8u) {
        ctx->pc = 0x3A3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FC4u;
        // 0x3a3fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FCCu;
        goto label_3a3fcc;
    }
    ctx->pc = 0x3A3FC4u;
    SET_GPR_U32(ctx, 31, 0x3A3FCCu);
    ctx->pc = 0x3A3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FC4u;
    // 0x3a3fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3FC4u, 0x3A3FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FCCu;
label_3a3fcc:
    // 0x3a3fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3fd0:
    // 0x3a3fd0: 0x3e00008  jr          $ra
label_3a3fd4:
    if (ctx->pc == 0x3A3FD4u) {
        ctx->pc = 0x3A3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FD0u;
        // 0x3a3fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FD8u;
        goto label_3a3fd8;
    }
    ctx->pc = 0x3A3FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FD0u;
        // 0x3a3fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3FD8u;
label_3a3fd8:
    // 0x3a3fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3fdc:
    // 0x3a3fdc: 0x8f824080  lw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
label_3a3fe0:
    // 0x3a3fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a3fe4:
    // 0x3a3fe4: 0xc0e4e1a  jal         func_393868
label_3a3fe8:
    if (ctx->pc == 0x3A3FE8u) {
        ctx->pc = 0x3A3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FE4u;
        // 0x3a3fe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FECu;
        goto label_3a3fec;
    }
    ctx->pc = 0x3A3FE4u;
    SET_GPR_U32(ctx, 31, 0x3A3FECu);
    ctx->pc = 0x3A3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FE4u;
    // 0x3a3fe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393868u, 0x3A3FE4u, 0x3A3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FECu;
label_3a3fec:
    // 0x3a3fec: 0xc0e9520  jal         func_3A5480
label_3a3ff0:
    if (ctx->pc == 0x3A3FF0u) {
        ctx->pc = 0x3A3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FECu;
        // 0x3a3ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3FF4u;
        goto label_3a3ff4;
    }
    ctx->pc = 0x3A3FECu;
    SET_GPR_U32(ctx, 31, 0x3A3FF4u);
    ctx->pc = 0x3A3FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FECu;
    // 0x3a3ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3FECu, 0x3A3FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FF4u;
label_3a3ff4:
    // 0x3a3ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ff8:
    // 0x3a3ff8: 0x3e00008  jr          $ra
label_3a3ffc:
    if (ctx->pc == 0x3A3FFCu) {
        ctx->pc = 0x3A3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FF8u;
        // 0x3a3ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4000u;
        goto label_fallthrough_0x3a3ff8;
    }
    ctx->pc = 0x3A3FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FF8u;
        // 0x3a3ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a3ff8:
    ctx->pc = 0x3A4000u;
}
