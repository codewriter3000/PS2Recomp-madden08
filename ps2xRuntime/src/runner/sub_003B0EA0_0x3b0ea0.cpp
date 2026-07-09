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

// Function: sub_003B0EA0
// Address: 0x3b0ea0 - 0x3b1108
void sub_003B0EA0_0x3b0ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0EA0_0x3b0ea0");
#endif

    switch (ctx->pc) {
        case 0x3b0ea0u: goto label_3b0ea0;
        case 0x3b0ea4u: goto label_3b0ea4;
        case 0x3b0ea8u: goto label_3b0ea8;
        case 0x3b0eacu: goto label_3b0eac;
        case 0x3b0eb0u: goto label_3b0eb0;
        case 0x3b0eb4u: goto label_3b0eb4;
        case 0x3b0eb8u: goto label_3b0eb8;
        case 0x3b0ebcu: goto label_3b0ebc;
        case 0x3b0ec0u: goto label_3b0ec0;
        case 0x3b0ec4u: goto label_3b0ec4;
        case 0x3b0ec8u: goto label_3b0ec8;
        case 0x3b0eccu: goto label_3b0ecc;
        case 0x3b0ed0u: goto label_3b0ed0;
        case 0x3b0ed4u: goto label_3b0ed4;
        case 0x3b0ed8u: goto label_3b0ed8;
        case 0x3b0edcu: goto label_3b0edc;
        case 0x3b0ee0u: goto label_3b0ee0;
        case 0x3b0ee4u: goto label_3b0ee4;
        case 0x3b0ee8u: goto label_3b0ee8;
        case 0x3b0eecu: goto label_3b0eec;
        case 0x3b0ef0u: goto label_3b0ef0;
        case 0x3b0ef4u: goto label_3b0ef4;
        case 0x3b0ef8u: goto label_3b0ef8;
        case 0x3b0efcu: goto label_3b0efc;
        case 0x3b0f00u: goto label_3b0f00;
        case 0x3b0f04u: goto label_3b0f04;
        case 0x3b0f08u: goto label_3b0f08;
        case 0x3b0f0cu: goto label_3b0f0c;
        case 0x3b0f10u: goto label_3b0f10;
        case 0x3b0f14u: goto label_3b0f14;
        case 0x3b0f18u: goto label_3b0f18;
        case 0x3b0f1cu: goto label_3b0f1c;
        case 0x3b0f20u: goto label_3b0f20;
        case 0x3b0f24u: goto label_3b0f24;
        case 0x3b0f28u: goto label_3b0f28;
        case 0x3b0f2cu: goto label_3b0f2c;
        case 0x3b0f30u: goto label_3b0f30;
        case 0x3b0f34u: goto label_3b0f34;
        case 0x3b0f38u: goto label_3b0f38;
        case 0x3b0f3cu: goto label_3b0f3c;
        case 0x3b0f40u: goto label_3b0f40;
        case 0x3b0f44u: goto label_3b0f44;
        case 0x3b0f48u: goto label_3b0f48;
        case 0x3b0f4cu: goto label_3b0f4c;
        case 0x3b0f50u: goto label_3b0f50;
        case 0x3b0f54u: goto label_3b0f54;
        case 0x3b0f58u: goto label_3b0f58;
        case 0x3b0f5cu: goto label_3b0f5c;
        case 0x3b0f60u: goto label_3b0f60;
        case 0x3b0f64u: goto label_3b0f64;
        case 0x3b0f68u: goto label_3b0f68;
        case 0x3b0f6cu: goto label_3b0f6c;
        case 0x3b0f70u: goto label_3b0f70;
        case 0x3b0f74u: goto label_3b0f74;
        case 0x3b0f78u: goto label_3b0f78;
        case 0x3b0f7cu: goto label_3b0f7c;
        case 0x3b0f80u: goto label_3b0f80;
        case 0x3b0f84u: goto label_3b0f84;
        case 0x3b0f88u: goto label_3b0f88;
        case 0x3b0f8cu: goto label_3b0f8c;
        case 0x3b0f90u: goto label_3b0f90;
        case 0x3b0f94u: goto label_3b0f94;
        case 0x3b0f98u: goto label_3b0f98;
        case 0x3b0f9cu: goto label_3b0f9c;
        case 0x3b0fa0u: goto label_3b0fa0;
        case 0x3b0fa4u: goto label_3b0fa4;
        case 0x3b0fa8u: goto label_3b0fa8;
        case 0x3b0facu: goto label_3b0fac;
        case 0x3b0fb0u: goto label_3b0fb0;
        case 0x3b0fb4u: goto label_3b0fb4;
        case 0x3b0fb8u: goto label_3b0fb8;
        case 0x3b0fbcu: goto label_3b0fbc;
        case 0x3b0fc0u: goto label_3b0fc0;
        case 0x3b0fc4u: goto label_3b0fc4;
        case 0x3b0fc8u: goto label_3b0fc8;
        case 0x3b0fccu: goto label_3b0fcc;
        case 0x3b0fd0u: goto label_3b0fd0;
        case 0x3b0fd4u: goto label_3b0fd4;
        case 0x3b0fd8u: goto label_3b0fd8;
        case 0x3b0fdcu: goto label_3b0fdc;
        case 0x3b0fe0u: goto label_3b0fe0;
        case 0x3b0fe4u: goto label_3b0fe4;
        case 0x3b0fe8u: goto label_3b0fe8;
        case 0x3b0fecu: goto label_3b0fec;
        case 0x3b0ff0u: goto label_3b0ff0;
        case 0x3b0ff4u: goto label_3b0ff4;
        case 0x3b0ff8u: goto label_3b0ff8;
        case 0x3b0ffcu: goto label_3b0ffc;
        case 0x3b1000u: goto label_3b1000;
        case 0x3b1004u: goto label_3b1004;
        case 0x3b1008u: goto label_3b1008;
        case 0x3b100cu: goto label_3b100c;
        case 0x3b1010u: goto label_3b1010;
        case 0x3b1014u: goto label_3b1014;
        case 0x3b1018u: goto label_3b1018;
        case 0x3b101cu: goto label_3b101c;
        case 0x3b1020u: goto label_3b1020;
        case 0x3b1024u: goto label_3b1024;
        case 0x3b1028u: goto label_3b1028;
        case 0x3b102cu: goto label_3b102c;
        case 0x3b1030u: goto label_3b1030;
        case 0x3b1034u: goto label_3b1034;
        case 0x3b1038u: goto label_3b1038;
        case 0x3b103cu: goto label_3b103c;
        case 0x3b1040u: goto label_3b1040;
        case 0x3b1044u: goto label_3b1044;
        case 0x3b1048u: goto label_3b1048;
        case 0x3b104cu: goto label_3b104c;
        case 0x3b1050u: goto label_3b1050;
        case 0x3b1054u: goto label_3b1054;
        case 0x3b1058u: goto label_3b1058;
        case 0x3b105cu: goto label_3b105c;
        case 0x3b1060u: goto label_3b1060;
        case 0x3b1064u: goto label_3b1064;
        case 0x3b1068u: goto label_3b1068;
        case 0x3b106cu: goto label_3b106c;
        case 0x3b1070u: goto label_3b1070;
        case 0x3b1074u: goto label_3b1074;
        case 0x3b1078u: goto label_3b1078;
        case 0x3b107cu: goto label_3b107c;
        case 0x3b1080u: goto label_3b1080;
        case 0x3b1084u: goto label_3b1084;
        case 0x3b1088u: goto label_3b1088;
        case 0x3b108cu: goto label_3b108c;
        case 0x3b1090u: goto label_3b1090;
        case 0x3b1094u: goto label_3b1094;
        case 0x3b1098u: goto label_3b1098;
        case 0x3b109cu: goto label_3b109c;
        case 0x3b10a0u: goto label_3b10a0;
        case 0x3b10a4u: goto label_3b10a4;
        case 0x3b10a8u: goto label_3b10a8;
        case 0x3b10acu: goto label_3b10ac;
        case 0x3b10b0u: goto label_3b10b0;
        case 0x3b10b4u: goto label_3b10b4;
        case 0x3b10b8u: goto label_3b10b8;
        case 0x3b10bcu: goto label_3b10bc;
        case 0x3b10c0u: goto label_3b10c0;
        case 0x3b10c4u: goto label_3b10c4;
        case 0x3b10c8u: goto label_3b10c8;
        case 0x3b10ccu: goto label_3b10cc;
        case 0x3b10d0u: goto label_3b10d0;
        case 0x3b10d4u: goto label_3b10d4;
        case 0x3b10d8u: goto label_3b10d8;
        case 0x3b10dcu: goto label_3b10dc;
        case 0x3b10e0u: goto label_3b10e0;
        case 0x3b10e4u: goto label_3b10e4;
        case 0x3b10e8u: goto label_3b10e8;
        case 0x3b10ecu: goto label_3b10ec;
        case 0x3b10f0u: goto label_3b10f0;
        case 0x3b10f4u: goto label_3b10f4;
        case 0x3b10f8u: goto label_3b10f8;
        case 0x3b10fcu: goto label_3b10fc;
        case 0x3b1100u: goto label_3b1100;
        case 0x3b1104u: goto label_3b1104;
        default: break;
    }

    ctx->pc = 0x3b0ea0u;

label_3b0ea0:
    // 0x3b0ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b0ea4:
    // 0x3b0ea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0ea8:
    // 0x3b0ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0eac:
    // 0x3b0eac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b0eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0eb0:
    // 0x3b0eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b0eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0eb4:
    // 0x3b0eb4: 0xc0e3d18  jal         func_38F460
label_3b0eb8:
    if (ctx->pc == 0x3B0EB8u) {
        ctx->pc = 0x3B0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0EB4u;
        // 0x3b0eb8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0EBCu;
        goto label_3b0ebc;
    }
    ctx->pc = 0x3B0EB4u;
    SET_GPR_U32(ctx, 31, 0x3B0EBCu);
    ctx->pc = 0x3B0EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0EB4u;
    // 0x3b0eb8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B0EB4u, 0x3B0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0EBCu;
label_3b0ebc:
    // 0x3b0ebc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3b0ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b0ec0:
    // 0x3b0ec0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b0ec4:
    if (ctx->pc == 0x3B0EC4u) {
        ctx->pc = 0x3B0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0EC0u;
        // 0x3b0ec4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0EC8u;
        goto label_3b0ec8;
    }
    ctx->pc = 0x3B0EC0u;
    {
        const bool branch_taken_0x3b0ec0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0EC0u;
        // 0x3b0ec4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0ec0) {
            ctx->pc = 0x3B0EDCu;
            goto label_3b0edc;
        }
    }
    ctx->pc = 0x3B0EC8u;
label_3b0ec8:
    // 0x3b0ec8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b0ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b0ecc:
    // 0x3b0ecc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b0eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b0ed0:
    // 0x3b0ed0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0ed4:
    // 0x3b0ed4: 0x60f809  jalr        $v1
label_3b0ed8:
    if (ctx->pc == 0x3B0ED8u) {
        ctx->pc = 0x3B0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0ED4u;
        // 0x3b0ed8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0EDCu;
        goto label_3b0edc;
    }
    ctx->pc = 0x3B0ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B0EDCu);
        ctx->pc = 0x3B0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0ED4u;
        // 0x3b0ed8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0ED4u, 0x3B0EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0EDCu;
label_3b0edc:
    // 0x3b0edc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3b0edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3b0ee0:
    // 0x3b0ee0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0ee4:
    // 0x3b0ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0ee8:
    // 0x3b0ee8: 0x3e00008  jr          $ra
label_3b0eec:
    if (ctx->pc == 0x3B0EECu) {
        ctx->pc = 0x3B0EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0EE8u;
        // 0x3b0eec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0EF0u;
        goto label_3b0ef0;
    }
    ctx->pc = 0x3B0EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0EE8u;
        // 0x3b0eec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0EF0u;
label_3b0ef0:
    // 0x3b0ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b0ef4:
    // 0x3b0ef4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3b0ef8:
    // 0x3b0ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0efc:
    // 0x3b0efc: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b0efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3b0f00:
    // 0x3b0f00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b0f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f04:
    // 0x3b0f04: 0xc0e60b8  jal         func_3982E0
label_3b0f08:
    if (ctx->pc == 0x3B0F08u) {
        ctx->pc = 0x3B0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F04u;
        // 0x3b0f08: 0x24461bf0  addiu       $a2, $v0, 0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F0Cu;
        goto label_3b0f0c;
    }
    ctx->pc = 0x3B0F04u;
    SET_GPR_U32(ctx, 31, 0x3B0F0Cu);
    ctx->pc = 0x3B0F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F04u;
    // 0x3b0f08: 0x24461bf0  addiu       $a2, $v0, 0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B0F04u, 0x3B0F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F0Cu;
label_3b0f0c:
    // 0x3b0f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0f10:
    // 0x3b0f10: 0x3e00008  jr          $ra
label_3b0f14:
    if (ctx->pc == 0x3B0F14u) {
        ctx->pc = 0x3B0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F10u;
        // 0x3b0f14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F18u;
        goto label_3b0f18;
    }
    ctx->pc = 0x3B0F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F10u;
        // 0x3b0f14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0F18u;
label_3b0f18:
    // 0x3b0f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b0f1c:
    // 0x3b0f1c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3b0f20:
    // 0x3b0f20: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0f24:
    // 0x3b0f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0f28:
    // 0x3b0f28: 0xaf824490  sw          $v0, 0x4490($gp)
    ctx->pc = 0x3b0f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17552), GPR_U32(ctx, 2));
label_3b0f2c:
    // 0x3b0f2c: 0xc0e9538  jal         func_3A54E0
label_3b0f30:
    if (ctx->pc == 0x3B0F30u) {
        ctx->pc = 0x3B0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F2Cu;
        // 0x3b0f30: 0x24a578a8  addiu       $a1, $a1, 0x78A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F34u;
        goto label_3b0f34;
    }
    ctx->pc = 0x3B0F2Cu;
    SET_GPR_U32(ctx, 31, 0x3B0F34u);
    ctx->pc = 0x3B0F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F2Cu;
    // 0x3b0f30: 0x24a578a8  addiu       $a1, $a1, 0x78A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B0F2Cu, 0x3B0F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F34u;
label_3b0f34:
    // 0x3b0f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0f38:
    // 0x3b0f38: 0x3e00008  jr          $ra
label_3b0f3c:
    if (ctx->pc == 0x3B0F3Cu) {
        ctx->pc = 0x3B0F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F38u;
        // 0x3b0f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F40u;
        goto label_3b0f40;
    }
    ctx->pc = 0x3B0F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F38u;
        // 0x3b0f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0F40u;
label_3b0f40:
    // 0x3b0f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b0f44:
    // 0x3b0f44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b0f48:
    // 0x3b0f48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0f4c:
    // 0x3b0f4c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3b0f50:
    if (ctx->pc == 0x3B0F50u) {
        ctx->pc = 0x3B0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F4Cu;
        // 0x3b0f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F54u;
        goto label_3b0f54;
    }
    ctx->pc = 0x3B0F4Cu;
    {
        const bool branch_taken_0x3b0f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F4Cu;
        // 0x3b0f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0f4c) {
            ctx->pc = 0x3B0F8Cu;
            goto label_3b0f8c;
        }
    }
    ctx->pc = 0x3B0F54u;
label_3b0f54:
    // 0x3b0f54: 0xc117170  jal         func_45C5C0
label_3b0f58:
    if (ctx->pc == 0x3B0F58u) {
        ctx->pc = 0x3B0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F54u;
        // 0x3b0f58: 0x8f904490  lw          $s0, 0x4490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F5Cu;
        goto label_3b0f5c;
    }
    ctx->pc = 0x3B0F54u;
    SET_GPR_U32(ctx, 31, 0x3B0F5Cu);
    ctx->pc = 0x3B0F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F54u;
    // 0x3b0f58: 0x8f904490  lw          $s0, 0x4490($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0F54u, 0x3B0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F5Cu;
label_3b0f5c:
    // 0x3b0f5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b0f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f60:
    // 0x3b0f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b0f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f64:
    // 0x3b0f64: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b0f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3b0f68:
    // 0x3b0f68: 0xc115ce6  jal         func_457398
label_3b0f6c:
    if (ctx->pc == 0x3B0F6Cu) {
        ctx->pc = 0x3B0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F68u;
        // 0x3b0f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F70u;
        goto label_3b0f70;
    }
    ctx->pc = 0x3B0F68u;
    SET_GPR_U32(ctx, 31, 0x3B0F70u);
    ctx->pc = 0x3B0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F68u;
    // 0x3b0f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B0F68u, 0x3B0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F70u;
label_3b0f70:
    // 0x3b0f70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f74:
    // 0x3b0f74: 0xc0ec8a0  jal         func_3B2280
label_3b0f78:
    if (ctx->pc == 0x3B0F78u) {
        ctx->pc = 0x3B0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F74u;
        // 0x3b0f78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F7Cu;
        goto label_3b0f7c;
    }
    ctx->pc = 0x3B0F74u;
    SET_GPR_U32(ctx, 31, 0x3B0F7Cu);
    ctx->pc = 0x3B0F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F74u;
    // 0x3b0f78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2280u, 0x3B0F74u, 0x3B0F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F7Cu;
label_3b0f7c:
    // 0x3b0f7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b0f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f80:
    // 0x3b0f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0f84:
    // 0x3b0f84: 0xc0e3d10  jal         func_38F440
label_3b0f88:
    if (ctx->pc == 0x3B0F88u) {
        ctx->pc = 0x3B0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F84u;
        // 0x3b0f88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0F8Cu;
        goto label_3b0f8c;
    }
    ctx->pc = 0x3B0F84u;
    SET_GPR_U32(ctx, 31, 0x3B0F8Cu);
    ctx->pc = 0x3B0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F84u;
    // 0x3b0f88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B0F84u, 0x3B0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F8Cu;
label_3b0f8c:
    // 0x3b0f8c: 0xc0e94f0  jal         func_3A53C0
label_3b0f90:
    if (ctx->pc == 0x3B0F90u) {
        ctx->pc = 0x3B0F94u;
        goto label_3b0f94;
    }
    ctx->pc = 0x3B0F8Cu;
    SET_GPR_U32(ctx, 31, 0x3B0F94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B0F8Cu, 0x3B0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F94u;
label_3b0f94:
    // 0x3b0f94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0f98:
    // 0x3b0f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0f9c:
    // 0x3b0f9c: 0x3e00008  jr          $ra
label_3b0fa0:
    if (ctx->pc == 0x3B0FA0u) {
        ctx->pc = 0x3B0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F9Cu;
        // 0x3b0fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FA4u;
        goto label_3b0fa4;
    }
    ctx->pc = 0x3B0F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F9Cu;
        // 0x3b0fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0FA4u;
label_3b0fa4:
    // 0x3b0fa4: 0x0  nop
    ctx->pc = 0x3b0fa4u;
    // NOP
label_3b0fa8:
    // 0x3b0fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b0fac:
    // 0x3b0fac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b0facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b0fb0:
    // 0x3b0fb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b0fb4:
    if (ctx->pc == 0x3B0FB4u) {
        ctx->pc = 0x3B0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FB0u;
        // 0x3b0fb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FB8u;
        goto label_3b0fb8;
    }
    ctx->pc = 0x3B0FB0u;
    {
        const bool branch_taken_0x3b0fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FB0u;
        // 0x3b0fb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0fb0) {
            ctx->pc = 0x3B0FC0u;
            goto label_3b0fc0;
        }
    }
    ctx->pc = 0x3B0FB8u;
label_3b0fb8:
    // 0x3b0fb8: 0xc0ec3a8  jal         func_3B0EA0
label_3b0fbc:
    if (ctx->pc == 0x3B0FBCu) {
        ctx->pc = 0x3B0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FB8u;
        // 0x3b0fbc: 0x8f844490  lw          $a0, 0x4490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FC0u;
        goto label_3b0fc0;
    }
    ctx->pc = 0x3B0FB8u;
    SET_GPR_U32(ctx, 31, 0x3B0FC0u);
    ctx->pc = 0x3B0FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0FB8u;
    // 0x3b0fbc: 0x8f844490  lw          $a0, 0x4490($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0EA0u;
    goto label_3b0ea0;
    ctx->pc = 0x3B0FC0u;
label_3b0fc0:
    // 0x3b0fc0: 0xc0e94f0  jal         func_3A53C0
label_3b0fc4:
    if (ctx->pc == 0x3B0FC4u) {
        ctx->pc = 0x3B0FC8u;
        goto label_3b0fc8;
    }
    ctx->pc = 0x3B0FC0u;
    SET_GPR_U32(ctx, 31, 0x3B0FC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B0FC0u, 0x3B0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0FC8u;
label_3b0fc8:
    // 0x3b0fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0fcc:
    // 0x3b0fcc: 0x3e00008  jr          $ra
label_3b0fd0:
    if (ctx->pc == 0x3B0FD0u) {
        ctx->pc = 0x3B0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FCCu;
        // 0x3b0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FD4u;
        goto label_3b0fd4;
    }
    ctx->pc = 0x3B0FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FCCu;
        // 0x3b0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0FD4u;
label_3b0fd4:
    // 0x3b0fd4: 0x0  nop
    ctx->pc = 0x3b0fd4u;
    // NOP
label_3b0fd8:
    // 0x3b0fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b0fdc:
    // 0x3b0fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b0fe0:
    // 0x3b0fe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0fe4:
    // 0x3b0fe4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b0fe8:
    if (ctx->pc == 0x3B0FE8u) {
        ctx->pc = 0x3B0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FE4u;
        // 0x3b0fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FECu;
        goto label_3b0fec;
    }
    ctx->pc = 0x3B0FE4u;
    {
        const bool branch_taken_0x3b0fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FE4u;
        // 0x3b0fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0fe4) {
            ctx->pc = 0x3B1014u;
            goto label_3b1014;
        }
    }
    ctx->pc = 0x3B0FECu;
label_3b0fec:
    // 0x3b0fec: 0xc0e94b8  jal         func_3A52E0
label_3b0ff0:
    if (ctx->pc == 0x3B0FF0u) {
        ctx->pc = 0x3B0FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FECu;
        // 0x3b0ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0FF4u;
        goto label_3b0ff4;
    }
    ctx->pc = 0x3B0FECu;
    SET_GPR_U32(ctx, 31, 0x3B0FF4u);
    ctx->pc = 0x3B0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0FECu;
    // 0x3b0ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B0FECu, 0x3B0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0FF4u;
label_3b0ff4:
    // 0x3b0ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0ff8:
    // 0x3b0ff8: 0xc0e94b8  jal         func_3A52E0
label_3b0ffc:
    if (ctx->pc == 0x3B0FFCu) {
        ctx->pc = 0x3B0FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FF8u;
        // 0x3b0ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1000u;
        goto label_3b1000;
    }
    ctx->pc = 0x3B0FF8u;
    SET_GPR_U32(ctx, 31, 0x3B1000u);
    ctx->pc = 0x3B0FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0FF8u;
    // 0x3b0ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B0FF8u, 0x3B1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1000u;
label_3b1000:
    // 0x3b1000: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b1000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b1004:
    // 0x3b1004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b1008:
    // 0x3b1008: 0x8f824490  lw          $v0, 0x4490($gp)
    ctx->pc = 0x3b1008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
label_3b100c:
    // 0x3b100c: 0xc0ec8f6  jal         func_3B23D8
label_3b1010:
    if (ctx->pc == 0x3B1010u) {
        ctx->pc = 0x3B1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B100Cu;
        // 0x3b1010: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1014u;
        goto label_3b1014;
    }
    ctx->pc = 0x3B100Cu;
    SET_GPR_U32(ctx, 31, 0x3B1014u);
    ctx->pc = 0x3B1010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B100Cu;
    // 0x3b1010: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B23D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B23D8u, 0x3B100Cu, 0x3B1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1014u;
label_3b1014:
    // 0x3b1014: 0xc0e94f0  jal         func_3A53C0
label_3b1018:
    if (ctx->pc == 0x3B1018u) {
        ctx->pc = 0x3B101Cu;
        goto label_3b101c;
    }
    ctx->pc = 0x3B1014u;
    SET_GPR_U32(ctx, 31, 0x3B101Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1014u, 0x3B101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B101Cu;
label_3b101c:
    // 0x3b101c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b101cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b1020:
    // 0x3b1020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1024:
    // 0x3b1024: 0x3e00008  jr          $ra
label_3b1028:
    if (ctx->pc == 0x3B1028u) {
        ctx->pc = 0x3B1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1024u;
        // 0x3b1028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B102Cu;
        goto label_3b102c;
    }
    ctx->pc = 0x3B1024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1024u;
        // 0x3b1028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B102Cu;
label_3b102c:
    // 0x3b102c: 0x0  nop
    ctx->pc = 0x3b102cu;
    // NOP
label_3b1030:
    // 0x3b1030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b1034:
    // 0x3b1034: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b1038:
    // 0x3b1038: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b103c:
    // 0x3b103c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3b1040:
    if (ctx->pc == 0x3B1040u) {
        ctx->pc = 0x3B1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B103Cu;
        // 0x3b1040: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1044u;
        goto label_3b1044;
    }
    ctx->pc = 0x3B103Cu;
    {
        const bool branch_taken_0x3b103c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B103Cu;
        // 0x3b1040: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b103c) {
            ctx->pc = 0x3B1090u;
            goto label_3b1090;
        }
    }
    ctx->pc = 0x3B1044u;
label_3b1044:
    // 0x3b1044: 0xc0e94b8  jal         func_3A52E0
label_3b1048:
    if (ctx->pc == 0x3B1048u) {
        ctx->pc = 0x3B1048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1044u;
        // 0x3b1048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B104Cu;
        goto label_3b104c;
    }
    ctx->pc = 0x3B1044u;
    SET_GPR_U32(ctx, 31, 0x3B104Cu);
    ctx->pc = 0x3B1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1044u;
    // 0x3b1048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1044u, 0x3B104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B104Cu;
label_3b104c:
    // 0x3b104c: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b104cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b1050:
    // 0x3b1050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b1054:
    // 0x3b1054: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b1054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b1058:
    // 0x3b1058: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b1058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b105c:
    // 0x3b105c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b1060:
    // 0x3b1060: 0x40f809  jalr        $v0
label_3b1064:
    if (ctx->pc == 0x3B1064u) {
        ctx->pc = 0x3B1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1060u;
        // 0x3b1064: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1068u;
        goto label_3b1068;
    }
    ctx->pc = 0x3B1060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B1068u);
        ctx->pc = 0x3B1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1060u;
        // 0x3b1064: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1060u, 0x3B1068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1068u;
label_3b1068:
    // 0x3b1068: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b1068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b106c:
    // 0x3b106c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b106cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b1070:
    // 0x3b1070: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b1070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b1074:
    // 0x3b1074: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3b1074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b1078:
    // 0x3b1078: 0xc0f809  jalr        $a2
label_3b107c:
    if (ctx->pc == 0x3B107Cu) {
        ctx->pc = 0x3B107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1078u;
        // 0x3b107c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1080u;
        goto label_3b1080;
    }
    ctx->pc = 0x3B1078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B1080u);
        ctx->pc = 0x3B107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1078u;
        // 0x3b107c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1078u, 0x3B1080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1080u;
label_3b1080:
    // 0x3b1080: 0xc0e9520  jal         func_3A5480
label_3b1084:
    if (ctx->pc == 0x3B1084u) {
        ctx->pc = 0x3B1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1080u;
        // 0x3b1084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1088u;
        goto label_3b1088;
    }
    ctx->pc = 0x3B1080u;
    SET_GPR_U32(ctx, 31, 0x3B1088u);
    ctx->pc = 0x3B1084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1080u;
    // 0x3b1084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1080u, 0x3B1088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1088u;
label_3b1088:
    // 0x3b1088: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b108c:
    if (ctx->pc == 0x3B108Cu) {
        ctx->pc = 0x3B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1088u;
        // 0x3b108c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1090u;
        goto label_3b1090;
    }
    ctx->pc = 0x3B1088u;
    {
        const bool branch_taken_0x3b1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1088u;
        // 0x3b108c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1088) {
            ctx->pc = 0x3B109Cu;
            goto label_3b109c;
        }
    }
    ctx->pc = 0x3B1090u;
label_3b1090:
    // 0x3b1090: 0xc0e94f0  jal         func_3A53C0
label_3b1094:
    if (ctx->pc == 0x3B1094u) {
        ctx->pc = 0x3B1098u;
        goto label_3b1098;
    }
    ctx->pc = 0x3B1090u;
    SET_GPR_U32(ctx, 31, 0x3B1098u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1090u, 0x3B1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1098u;
label_3b1098:
    // 0x3b1098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b109c:
    // 0x3b109c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b10a0:
    // 0x3b10a0: 0x3e00008  jr          $ra
label_3b10a4:
    if (ctx->pc == 0x3B10A4u) {
        ctx->pc = 0x3B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10A0u;
        // 0x3b10a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10A8u;
        goto label_3b10a8;
    }
    ctx->pc = 0x3B10A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10A0u;
        // 0x3b10a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B10A8u;
label_3b10a8:
    // 0x3b10a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b10a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b10ac:
    // 0x3b10ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b10acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b10b0:
    // 0x3b10b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3b10b4:
    if (ctx->pc == 0x3B10B4u) {
        ctx->pc = 0x3B10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10B0u;
        // 0x3b10b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10B8u;
        goto label_3b10b8;
    }
    ctx->pc = 0x3B10B0u;
    {
        const bool branch_taken_0x3b10b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10B0u;
        // 0x3b10b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b10b0) {
            ctx->pc = 0x3B10F4u;
            goto label_3b10f4;
        }
    }
    ctx->pc = 0x3B10B8u;
label_3b10b8:
    // 0x3b10b8: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b10b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b10bc:
    // 0x3b10bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b10c0:
    // 0x3b10c0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b10c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b10c4:
    // 0x3b10c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b10c8:
    // 0x3b10c8: 0x40f809  jalr        $v0
label_3b10cc:
    if (ctx->pc == 0x3B10CCu) {
        ctx->pc = 0x3B10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10C8u;
        // 0x3b10cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10D0u;
        goto label_3b10d0;
    }
    ctx->pc = 0x3B10C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B10D0u);
        ctx->pc = 0x3B10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10C8u;
        // 0x3b10cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10C8u, 0x3B10D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B10D0u;
label_3b10d0:
    // 0x3b10d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b10d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b10d4:
    // 0x3b10d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b10d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b10d8:
    // 0x3b10d8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b10d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b10dc:
    // 0x3b10dc: 0xa0f809  jalr        $a1
label_3b10e0:
    if (ctx->pc == 0x3B10E0u) {
        ctx->pc = 0x3B10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10DCu;
        // 0x3b10e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10E4u;
        goto label_3b10e4;
    }
    ctx->pc = 0x3B10DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B10E4u);
        ctx->pc = 0x3B10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10DCu;
        // 0x3b10e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10DCu, 0x3B10E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B10E4u;
label_3b10e4:
    // 0x3b10e4: 0xc0e9520  jal         func_3A5480
label_3b10e8:
    if (ctx->pc == 0x3B10E8u) {
        ctx->pc = 0x3B10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10E4u;
        // 0x3b10e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10ECu;
        goto label_3b10ec;
    }
    ctx->pc = 0x3B10E4u;
    SET_GPR_U32(ctx, 31, 0x3B10ECu);
    ctx->pc = 0x3B10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B10E4u;
    // 0x3b10e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B10E4u, 0x3B10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B10ECu;
label_3b10ec:
    // 0x3b10ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b10f0:
    if (ctx->pc == 0x3B10F0u) {
        ctx->pc = 0x3B10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10ECu;
        // 0x3b10f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10F4u;
        goto label_3b10f4;
    }
    ctx->pc = 0x3B10ECu;
    {
        const bool branch_taken_0x3b10ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10ECu;
        // 0x3b10f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b10ec) {
            ctx->pc = 0x3B1100u;
            goto label_3b1100;
        }
    }
    ctx->pc = 0x3B10F4u;
label_3b10f4:
    // 0x3b10f4: 0xc0e94f0  jal         func_3A53C0
label_3b10f8:
    if (ctx->pc == 0x3B10F8u) {
        ctx->pc = 0x3B10FCu;
        goto label_3b10fc;
    }
    ctx->pc = 0x3B10F4u;
    SET_GPR_U32(ctx, 31, 0x3B10FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B10F4u, 0x3B10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B10FCu;
label_3b10fc:
    // 0x3b10fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b10fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1100:
    // 0x3b1100: 0x3e00008  jr          $ra
label_3b1104:
    if (ctx->pc == 0x3B1104u) {
        ctx->pc = 0x3B1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1100u;
        // 0x3b1104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1108u;
        goto label_fallthrough_0x3b1100;
    }
    ctx->pc = 0x3B1100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1100u;
        // 0x3b1104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b1100:
    ctx->pc = 0x3B1108u;
}
