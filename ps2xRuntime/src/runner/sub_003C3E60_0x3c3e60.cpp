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

// Function: sub_003C3E60
// Address: 0x3c3e60 - 0x3c4048
void sub_003C3E60_0x3c3e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C3E60_0x3c3e60");
#endif

    switch (ctx->pc) {
        case 0x3c3e60u: goto label_3c3e60;
        case 0x3c3e64u: goto label_3c3e64;
        case 0x3c3e68u: goto label_3c3e68;
        case 0x3c3e6cu: goto label_3c3e6c;
        case 0x3c3e70u: goto label_3c3e70;
        case 0x3c3e74u: goto label_3c3e74;
        case 0x3c3e78u: goto label_3c3e78;
        case 0x3c3e7cu: goto label_3c3e7c;
        case 0x3c3e80u: goto label_3c3e80;
        case 0x3c3e84u: goto label_3c3e84;
        case 0x3c3e88u: goto label_3c3e88;
        case 0x3c3e8cu: goto label_3c3e8c;
        case 0x3c3e90u: goto label_3c3e90;
        case 0x3c3e94u: goto label_3c3e94;
        case 0x3c3e98u: goto label_3c3e98;
        case 0x3c3e9cu: goto label_3c3e9c;
        case 0x3c3ea0u: goto label_3c3ea0;
        case 0x3c3ea4u: goto label_3c3ea4;
        case 0x3c3ea8u: goto label_3c3ea8;
        case 0x3c3eacu: goto label_3c3eac;
        case 0x3c3eb0u: goto label_3c3eb0;
        case 0x3c3eb4u: goto label_3c3eb4;
        case 0x3c3eb8u: goto label_3c3eb8;
        case 0x3c3ebcu: goto label_3c3ebc;
        case 0x3c3ec0u: goto label_3c3ec0;
        case 0x3c3ec4u: goto label_3c3ec4;
        case 0x3c3ec8u: goto label_3c3ec8;
        case 0x3c3eccu: goto label_3c3ecc;
        case 0x3c3ed0u: goto label_3c3ed0;
        case 0x3c3ed4u: goto label_3c3ed4;
        case 0x3c3ed8u: goto label_3c3ed8;
        case 0x3c3edcu: goto label_3c3edc;
        case 0x3c3ee0u: goto label_3c3ee0;
        case 0x3c3ee4u: goto label_3c3ee4;
        case 0x3c3ee8u: goto label_3c3ee8;
        case 0x3c3eecu: goto label_3c3eec;
        case 0x3c3ef0u: goto label_3c3ef0;
        case 0x3c3ef4u: goto label_3c3ef4;
        case 0x3c3ef8u: goto label_3c3ef8;
        case 0x3c3efcu: goto label_3c3efc;
        case 0x3c3f00u: goto label_3c3f00;
        case 0x3c3f04u: goto label_3c3f04;
        case 0x3c3f08u: goto label_3c3f08;
        case 0x3c3f0cu: goto label_3c3f0c;
        case 0x3c3f10u: goto label_3c3f10;
        case 0x3c3f14u: goto label_3c3f14;
        case 0x3c3f18u: goto label_3c3f18;
        case 0x3c3f1cu: goto label_3c3f1c;
        case 0x3c3f20u: goto label_3c3f20;
        case 0x3c3f24u: goto label_3c3f24;
        case 0x3c3f28u: goto label_3c3f28;
        case 0x3c3f2cu: goto label_3c3f2c;
        case 0x3c3f30u: goto label_3c3f30;
        case 0x3c3f34u: goto label_3c3f34;
        case 0x3c3f38u: goto label_3c3f38;
        case 0x3c3f3cu: goto label_3c3f3c;
        case 0x3c3f40u: goto label_3c3f40;
        case 0x3c3f44u: goto label_3c3f44;
        case 0x3c3f48u: goto label_3c3f48;
        case 0x3c3f4cu: goto label_3c3f4c;
        case 0x3c3f50u: goto label_3c3f50;
        case 0x3c3f54u: goto label_3c3f54;
        case 0x3c3f58u: goto label_3c3f58;
        case 0x3c3f5cu: goto label_3c3f5c;
        case 0x3c3f60u: goto label_3c3f60;
        case 0x3c3f64u: goto label_3c3f64;
        case 0x3c3f68u: goto label_3c3f68;
        case 0x3c3f6cu: goto label_3c3f6c;
        case 0x3c3f70u: goto label_3c3f70;
        case 0x3c3f74u: goto label_3c3f74;
        case 0x3c3f78u: goto label_3c3f78;
        case 0x3c3f7cu: goto label_3c3f7c;
        case 0x3c3f80u: goto label_3c3f80;
        case 0x3c3f84u: goto label_3c3f84;
        case 0x3c3f88u: goto label_3c3f88;
        case 0x3c3f8cu: goto label_3c3f8c;
        case 0x3c3f90u: goto label_3c3f90;
        case 0x3c3f94u: goto label_3c3f94;
        case 0x3c3f98u: goto label_3c3f98;
        case 0x3c3f9cu: goto label_3c3f9c;
        case 0x3c3fa0u: goto label_3c3fa0;
        case 0x3c3fa4u: goto label_3c3fa4;
        case 0x3c3fa8u: goto label_3c3fa8;
        case 0x3c3facu: goto label_3c3fac;
        case 0x3c3fb0u: goto label_3c3fb0;
        case 0x3c3fb4u: goto label_3c3fb4;
        case 0x3c3fb8u: goto label_3c3fb8;
        case 0x3c3fbcu: goto label_3c3fbc;
        case 0x3c3fc0u: goto label_3c3fc0;
        case 0x3c3fc4u: goto label_3c3fc4;
        case 0x3c3fc8u: goto label_3c3fc8;
        case 0x3c3fccu: goto label_3c3fcc;
        case 0x3c3fd0u: goto label_3c3fd0;
        case 0x3c3fd4u: goto label_3c3fd4;
        case 0x3c3fd8u: goto label_3c3fd8;
        case 0x3c3fdcu: goto label_3c3fdc;
        case 0x3c3fe0u: goto label_3c3fe0;
        case 0x3c3fe4u: goto label_3c3fe4;
        case 0x3c3fe8u: goto label_3c3fe8;
        case 0x3c3fecu: goto label_3c3fec;
        case 0x3c3ff0u: goto label_3c3ff0;
        case 0x3c3ff4u: goto label_3c3ff4;
        case 0x3c3ff8u: goto label_3c3ff8;
        case 0x3c3ffcu: goto label_3c3ffc;
        case 0x3c4000u: goto label_3c4000;
        case 0x3c4004u: goto label_3c4004;
        case 0x3c4008u: goto label_3c4008;
        case 0x3c400cu: goto label_3c400c;
        case 0x3c4010u: goto label_3c4010;
        case 0x3c4014u: goto label_3c4014;
        case 0x3c4018u: goto label_3c4018;
        case 0x3c401cu: goto label_3c401c;
        case 0x3c4020u: goto label_3c4020;
        case 0x3c4024u: goto label_3c4024;
        case 0x3c4028u: goto label_3c4028;
        case 0x3c402cu: goto label_3c402c;
        case 0x3c4030u: goto label_3c4030;
        case 0x3c4034u: goto label_3c4034;
        case 0x3c4038u: goto label_3c4038;
        case 0x3c403cu: goto label_3c403c;
        case 0x3c4040u: goto label_3c4040;
        case 0x3c4044u: goto label_3c4044;
        default: break;
    }

    ctx->pc = 0x3c3e60u;

label_3c3e60:
    // 0x3c3e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c3e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c3e64:
    // 0x3c3e64: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3c3e64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_3c3e68:
    // 0x3c3e68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c3e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c3e6c:
    // 0x3c3e6c: 0x24c63b28  addiu       $a2, $a2, 0x3B28
    ctx->pc = 0x3c3e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15144));
label_3c3e70:
    // 0x3c3e70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c3e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3e74:
    // 0x3c3e74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3c3e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3e78:
    // 0x3c3e78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c3e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c3e7c:
    // 0x3c3e7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c3e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3e80:
    // 0x3c3e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3e84:
    // 0x3c3e84: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x3c3e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3c3e88:
    // 0x3c3e88: 0xae300048  sw          $s0, 0x48($s1)
    ctx->pc = 0x3c3e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
label_3c3e8c:
    // 0x3c3e8c: 0x2632006c  addiu       $s2, $s1, 0x6C
    ctx->pc = 0x3c3e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
label_3c3e90:
    // 0x3c3e90: 0x8e27008c  lw          $a3, 0x8C($s1)
    ctx->pc = 0x3c3e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3e94:
    // 0x3c3e94: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c3e98:
    // 0x3c3e98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c3e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c3e9c:
    // 0x3c3e9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c3e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c3ea0:
    // 0x3c3ea0: 0x60f809  jalr        $v1
label_3c3ea4:
    if (ctx->pc == 0x3C3EA4u) {
        ctx->pc = 0x3C3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EA0u;
        // 0x3c3ea4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3EA8u;
        goto label_3c3ea8;
    }
    ctx->pc = 0x3C3EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3EA8u);
        ctx->pc = 0x3C3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EA0u;
        // 0x3c3ea4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3EA0u, 0x3C3EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3EA8u;
label_3c3ea8:
    // 0x3c3ea8: 0xc0cce92  jal         func_333A48
label_3c3eac:
    if (ctx->pc == 0x3C3EACu) {
        ctx->pc = 0x3C3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EA8u;
        // 0x3c3eac: 0x26240068  addiu       $a0, $s1, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3EB0u;
        goto label_3c3eb0;
    }
    ctx->pc = 0x3C3EA8u;
    SET_GPR_U32(ctx, 31, 0x3C3EB0u);
    ctx->pc = 0x3C3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3EA8u;
    // 0x3c3eac: 0x26240068  addiu       $a0, $s1, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A48u, 0x3C3EA8u, 0x3C3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3EB0u;
label_3c3eb0:
    // 0x3c3eb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c3eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c3eb4:
    // 0x3c3eb4: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x3c3eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
label_3c3eb8:
    // 0x3c3eb8: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x3c3eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
label_3c3ebc:
    // 0x3c3ebc: 0x8e25008c  lw          $a1, 0x8C($s1)
    ctx->pc = 0x3c3ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3ec0:
    // 0x3c3ec0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3ec4:
    // 0x3c3ec4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3c3ec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3c3ec8:
    // 0x3c3ec8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3c3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3c3ecc:
    // 0x3c3ecc: 0x40f809  jalr        $v0
label_3c3ed0:
    if (ctx->pc == 0x3C3ED0u) {
        ctx->pc = 0x3C3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3ECCu;
        // 0x3c3ed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3ED4u;
        goto label_3c3ed4;
    }
    ctx->pc = 0x3C3ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3ED4u);
        ctx->pc = 0x3C3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3ECCu;
        // 0x3c3ed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3ECCu, 0x3C3ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3ED4u;
label_3c3ed4:
    // 0x3c3ed4: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x3c3ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3c3ed8:
    // 0x3c3ed8: 0x24450042  addiu       $a1, $v0, 0x42
    ctx->pc = 0x3c3ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 66));
label_3c3edc:
    // 0x3c3edc: 0xc117104  jal         func_45C410
label_3c3ee0:
    if (ctx->pc == 0x3C3EE0u) {
        ctx->pc = 0x3C3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EDCu;
        // 0x3c3ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3EE4u;
        goto label_3c3ee4;
    }
    ctx->pc = 0x3C3EDCu;
    SET_GPR_U32(ctx, 31, 0x3C3EE4u);
    ctx->pc = 0x3C3EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3EDCu;
    // 0x3c3ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C3EDCu, 0x3C3EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3EE4u;
label_3c3ee4:
    // 0x3c3ee4: 0xae300064  sw          $s0, 0x64($s1)
    ctx->pc = 0x3c3ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 16));
label_3c3ee8:
    // 0x3c3ee8: 0xae300080  sw          $s0, 0x80($s1)
    ctx->pc = 0x3c3ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 16));
label_3c3eec:
    // 0x3c3eec: 0x8e25008c  lw          $a1, 0x8C($s1)
    ctx->pc = 0x3c3eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3ef0:
    // 0x3c3ef0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3ef4:
    // 0x3c3ef4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3ef8:
    // 0x3c3ef8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3efc:
    // 0x3c3efc: 0x40f809  jalr        $v0
label_3c3f00:
    if (ctx->pc == 0x3C3F00u) {
        ctx->pc = 0x3C3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EFCu;
        // 0x3c3f00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F04u;
        goto label_3c3f04;
    }
    ctx->pc = 0x3C3EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3F04u);
        ctx->pc = 0x3C3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3EFCu;
        // 0x3c3f00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3EFCu, 0x3C3F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3F04u;
label_3c3f04:
    // 0x3c3f04: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c3f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c3f08:
    // 0x3c3f08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c3f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3f0c:
    // 0x3c3f0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c3f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c3f10:
    // 0x3c3f10: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c3f14:
    // 0x3c3f14: 0x40f809  jalr        $v0
label_3c3f18:
    if (ctx->pc == 0x3C3F18u) {
        ctx->pc = 0x3C3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F14u;
        // 0x3c3f18: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F1Cu;
        goto label_3c3f1c;
    }
    ctx->pc = 0x3C3F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3F1Cu);
        ctx->pc = 0x3C3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F14u;
        // 0x3c3f18: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3F14u, 0x3C3F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3F1Cu;
label_3c3f1c:
    // 0x3c3f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3f20:
    // 0x3c3f20: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x3c3f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3c3f24:
    // 0x3c3f24: 0xc115d5a  jal         func_457568
label_3c3f28:
    if (ctx->pc == 0x3C3F28u) {
        ctx->pc = 0x3C3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F24u;
        // 0x3c3f28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F2Cu;
        goto label_3c3f2c;
    }
    ctx->pc = 0x3C3F24u;
    SET_GPR_U32(ctx, 31, 0x3C3F2Cu);
    ctx->pc = 0x3C3F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3F24u;
    // 0x3c3f28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C3F24u, 0x3C3F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3F2Cu;
label_3c3f2c:
    // 0x3c3f2c: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x3c3f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
label_3c3f30:
    // 0x3c3f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3f34:
    // 0x3c3f34: 0xc0ccd8c  jal         func_333630
label_3c3f38:
    if (ctx->pc == 0x3C3F38u) {
        ctx->pc = 0x3C3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F34u;
        // 0x3c3f38: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F3Cu;
        goto label_3c3f3c;
    }
    ctx->pc = 0x3C3F34u;
    SET_GPR_U32(ctx, 31, 0x3C3F3Cu);
    ctx->pc = 0x3C3F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3F34u;
    // 0x3c3f38: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333630u, 0x3C3F34u, 0x3C3F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3F3Cu;
label_3c3f3c:
    // 0x3c3f3c: 0xc0f484c  jal         func_3D2130
label_3c3f40:
    if (ctx->pc == 0x3C3F40u) {
        ctx->pc = 0x3C3F44u;
        goto label_3c3f44;
    }
    ctx->pc = 0x3C3F3Cu;
    SET_GPR_U32(ctx, 31, 0x3C3F44u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3C3F3Cu, 0x3C3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3F44u;
label_3c3f44:
    // 0x3c3f44: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x3c3f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_3c3f48:
    // 0x3c3f48: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x3c3f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_3c3f4c:
    // 0x3c3f4c: 0x8e240088  lw          $a0, 0x88($s1)
    ctx->pc = 0x3c3f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_3c3f50:
    // 0x3c3f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3f54:
    // 0x3c3f54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c3f54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3f58:
    // 0x3c3f58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3c3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c3f5c:
    // 0x3c3f5c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3c3f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3c3f60:
    // 0x3c3f60: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x3c3f60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c3f64:
    // 0x3c3f64: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x3c3f64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3c3f68:
    // 0x3c3f68: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x3c3f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_3c3f6c:
    // 0x3c3f6c: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x3c3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_3c3f70:
    // 0x3c3f70: 0x40f809  jalr        $v0
label_3c3f74:
    if (ctx->pc == 0x3C3F74u) {
        ctx->pc = 0x3C3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F70u;
        // 0x3c3f74: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F78u;
        goto label_3c3f78;
    }
    ctx->pc = 0x3C3F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3F78u);
        ctx->pc = 0x3C3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F70u;
        // 0x3c3f74: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3F70u, 0x3C3F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3F78u;
label_3c3f78:
    // 0x3c3f78: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x3c3f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3c3f7c:
    // 0x3c3f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c3f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3f80:
    // 0x3c3f80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c3f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3f84:
    // 0x3c3f84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c3f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3f88:
    // 0x3c3f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3f8c:
    // 0x3c3f8c: 0x3e00008  jr          $ra
label_3c3f90:
    if (ctx->pc == 0x3C3F90u) {
        ctx->pc = 0x3C3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F8Cu;
        // 0x3c3f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3F94u;
        goto label_3c3f94;
    }
    ctx->pc = 0x3C3F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3F8Cu;
        // 0x3c3f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3F94u;
label_3c3f94:
    // 0x3c3f94: 0x0  nop
    ctx->pc = 0x3c3f94u;
    // NOP
label_3c3f98:
    // 0x3c3f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3f9c:
    // 0x3c3f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3fa0:
    // 0x3c3fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3fa4:
    // 0x3c3fa4: 0x8c85008c  lw          $a1, 0x8C($a0)
    ctx->pc = 0x3c3fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c3fa8:
    // 0x3c3fa8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3fac:
    // 0x3c3fac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3fb0:
    // 0x3c3fb0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3fb4:
    // 0x3c3fb4: 0x40f809  jalr        $v0
label_3c3fb8:
    if (ctx->pc == 0x3C3FB8u) {
        ctx->pc = 0x3C3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FB4u;
        // 0x3c3fb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FBCu;
        goto label_3c3fbc;
    }
    ctx->pc = 0x3C3FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3FBCu);
        ctx->pc = 0x3C3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FB4u;
        // 0x3c3fb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3FB4u, 0x3C3FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3FBCu;
label_3c3fbc:
    // 0x3c3fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fc0:
    // 0x3c3fc0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3c3fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3fc4:
    // 0x3c3fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fc8:
    // 0x3c3fc8: 0xc0ccd9e  jal         func_333678
label_3c3fcc:
    if (ctx->pc == 0x3C3FCCu) {
        ctx->pc = 0x3C3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FC8u;
        // 0x3c3fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FD0u;
        goto label_3c3fd0;
    }
    ctx->pc = 0x3C3FC8u;
    SET_GPR_U32(ctx, 31, 0x3C3FD0u);
    ctx->pc = 0x3C3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3FC8u;
    // 0x3c3fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333678u, 0x3C3FC8u, 0x3C3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3FD0u;
label_3c3fd0:
    // 0x3c3fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fd4:
    // 0x3c3fd4: 0xc0ccd96  jal         func_333658
label_3c3fd8:
    if (ctx->pc == 0x3C3FD8u) {
        ctx->pc = 0x3C3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FD4u;
        // 0x3c3fd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FDCu;
        goto label_3c3fdc;
    }
    ctx->pc = 0x3C3FD4u;
    SET_GPR_U32(ctx, 31, 0x3C3FDCu);
    ctx->pc = 0x3C3FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3FD4u;
    // 0x3c3fd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333658u, 0x3C3FD4u, 0x3C3FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3FDCu;
label_3c3fdc:
    // 0x3c3fdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c3fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3fe0:
    // 0x3c3fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3fe4:
    // 0x3c3fe4: 0x3e00008  jr          $ra
label_3c3fe8:
    if (ctx->pc == 0x3C3FE8u) {
        ctx->pc = 0x3C3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FE4u;
        // 0x3c3fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FECu;
        goto label_3c3fec;
    }
    ctx->pc = 0x3C3FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FE4u;
        // 0x3c3fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3FECu;
label_3c3fec:
    // 0x3c3fec: 0x0  nop
    ctx->pc = 0x3c3fecu;
    // NOP
label_3c3ff0:
    // 0x3c3ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3ff4:
    // 0x3c3ff4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3ff8:
    // 0x3c3ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3ffc:
    // 0x3c3ffc: 0x8c85008c  lw          $a1, 0x8C($a0)
    ctx->pc = 0x3c3ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c4000:
    // 0x3c4000: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c4000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c4004:
    // 0x3c4004: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c4008:
    // 0x3c4008: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c4008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c400c:
    // 0x3c400c: 0x40f809  jalr        $v0
label_3c4010:
    if (ctx->pc == 0x3C4010u) {
        ctx->pc = 0x3C4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C400Cu;
        // 0x3c4010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4014u;
        goto label_3c4014;
    }
    ctx->pc = 0x3C400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4014u);
        ctx->pc = 0x3C4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C400Cu;
        // 0x3c4010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C400Cu, 0x3C4014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4014u;
label_3c4014:
    // 0x3c4014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4018:
    // 0x3c4018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c401c:
    // 0x3c401c: 0xc0ccd96  jal         func_333658
label_3c4020:
    if (ctx->pc == 0x3C4020u) {
        ctx->pc = 0x3C4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C401Cu;
        // 0x3c4020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4024u;
        goto label_3c4024;
    }
    ctx->pc = 0x3C401Cu;
    SET_GPR_U32(ctx, 31, 0x3C4024u);
    ctx->pc = 0x3C4020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C401Cu;
    // 0x3c4020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333658u, 0x3C401Cu, 0x3C4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4024u;
label_3c4024:
    // 0x3c4024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4028:
    // 0x3c4028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c402c:
    // 0x3c402c: 0xc0ccd9e  jal         func_333678
label_3c4030:
    if (ctx->pc == 0x3C4030u) {
        ctx->pc = 0x3C4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C402Cu;
        // 0x3c4030: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4034u;
        goto label_3c4034;
    }
    ctx->pc = 0x3C402Cu;
    SET_GPR_U32(ctx, 31, 0x3C4034u);
    ctx->pc = 0x3C4030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C402Cu;
    // 0x3c4030: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333678u, 0x3C402Cu, 0x3C4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4034u;
label_3c4034:
    // 0x3c4034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4038:
    // 0x3c4038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c403c:
    // 0x3c403c: 0x3e00008  jr          $ra
label_3c4040:
    if (ctx->pc == 0x3C4040u) {
        ctx->pc = 0x3C4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C403Cu;
        // 0x3c4040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4044u;
        goto label_3c4044;
    }
    ctx->pc = 0x3C403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C403Cu;
        // 0x3c4040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C403Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4044u;
label_3c4044:
    // 0x3c4044: 0x0  nop
    ctx->pc = 0x3c4044u;
    // NOP
}
