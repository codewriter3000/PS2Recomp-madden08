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

// Function: FUN_00313e20
// Address: 0x313e20 - 0x31405c
void FUN_00313e20_0x313e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313e20_0x313e20");
#endif

    switch (ctx->pc) {
        case 0x313e20u: goto label_313e20;
        case 0x313e24u: goto label_313e24;
        case 0x313e28u: goto label_313e28;
        case 0x313e2cu: goto label_313e2c;
        case 0x313e30u: goto label_313e30;
        case 0x313e34u: goto label_313e34;
        case 0x313e38u: goto label_313e38;
        case 0x313e3cu: goto label_313e3c;
        case 0x313e40u: goto label_313e40;
        case 0x313e44u: goto label_313e44;
        case 0x313e48u: goto label_313e48;
        case 0x313e4cu: goto label_313e4c;
        case 0x313e50u: goto label_313e50;
        case 0x313e54u: goto label_313e54;
        case 0x313e58u: goto label_313e58;
        case 0x313e5cu: goto label_313e5c;
        case 0x313e60u: goto label_313e60;
        case 0x313e64u: goto label_313e64;
        case 0x313e68u: goto label_313e68;
        case 0x313e6cu: goto label_313e6c;
        case 0x313e70u: goto label_313e70;
        case 0x313e74u: goto label_313e74;
        case 0x313e78u: goto label_313e78;
        case 0x313e7cu: goto label_313e7c;
        case 0x313e80u: goto label_313e80;
        case 0x313e84u: goto label_313e84;
        case 0x313e88u: goto label_313e88;
        case 0x313e8cu: goto label_313e8c;
        case 0x313e90u: goto label_313e90;
        case 0x313e94u: goto label_313e94;
        case 0x313e98u: goto label_313e98;
        case 0x313e9cu: goto label_313e9c;
        case 0x313ea0u: goto label_313ea0;
        case 0x313ea4u: goto label_313ea4;
        case 0x313ea8u: goto label_313ea8;
        case 0x313eacu: goto label_313eac;
        case 0x313eb0u: goto label_313eb0;
        case 0x313eb4u: goto label_313eb4;
        case 0x313eb8u: goto label_313eb8;
        case 0x313ebcu: goto label_313ebc;
        case 0x313ec0u: goto label_313ec0;
        case 0x313ec4u: goto label_313ec4;
        case 0x313ec8u: goto label_313ec8;
        case 0x313eccu: goto label_313ecc;
        case 0x313ed0u: goto label_313ed0;
        case 0x313ed4u: goto label_313ed4;
        case 0x313ed8u: goto label_313ed8;
        case 0x313edcu: goto label_313edc;
        case 0x313ee0u: goto label_313ee0;
        case 0x313ee4u: goto label_313ee4;
        case 0x313ee8u: goto label_313ee8;
        case 0x313eecu: goto label_313eec;
        case 0x313ef0u: goto label_313ef0;
        case 0x313ef4u: goto label_313ef4;
        case 0x313ef8u: goto label_313ef8;
        case 0x313efcu: goto label_313efc;
        case 0x313f00u: goto label_313f00;
        case 0x313f04u: goto label_313f04;
        case 0x313f08u: goto label_313f08;
        case 0x313f0cu: goto label_313f0c;
        case 0x313f10u: goto label_313f10;
        case 0x313f14u: goto label_313f14;
        case 0x313f18u: goto label_313f18;
        case 0x313f1cu: goto label_313f1c;
        case 0x313f20u: goto label_313f20;
        case 0x313f24u: goto label_313f24;
        case 0x313f28u: goto label_313f28;
        case 0x313f2cu: goto label_313f2c;
        case 0x313f30u: goto label_313f30;
        case 0x313f34u: goto label_313f34;
        case 0x313f38u: goto label_313f38;
        case 0x313f3cu: goto label_313f3c;
        case 0x313f40u: goto label_313f40;
        case 0x313f44u: goto label_313f44;
        case 0x313f48u: goto label_313f48;
        case 0x313f4cu: goto label_313f4c;
        case 0x313f50u: goto label_313f50;
        case 0x313f54u: goto label_313f54;
        case 0x313f58u: goto label_313f58;
        case 0x313f5cu: goto label_313f5c;
        case 0x313f60u: goto label_313f60;
        case 0x313f64u: goto label_313f64;
        case 0x313f68u: goto label_313f68;
        case 0x313f6cu: goto label_313f6c;
        case 0x313f70u: goto label_313f70;
        case 0x313f74u: goto label_313f74;
        case 0x313f78u: goto label_313f78;
        case 0x313f7cu: goto label_313f7c;
        case 0x313f80u: goto label_313f80;
        case 0x313f84u: goto label_313f84;
        case 0x313f88u: goto label_313f88;
        case 0x313f8cu: goto label_313f8c;
        case 0x313f90u: goto label_313f90;
        case 0x313f94u: goto label_313f94;
        case 0x313f98u: goto label_313f98;
        case 0x313f9cu: goto label_313f9c;
        case 0x313fa0u: goto label_313fa0;
        case 0x313fa4u: goto label_313fa4;
        case 0x313fa8u: goto label_313fa8;
        case 0x313facu: goto label_313fac;
        case 0x313fb0u: goto label_313fb0;
        case 0x313fb4u: goto label_313fb4;
        case 0x313fb8u: goto label_313fb8;
        case 0x313fbcu: goto label_313fbc;
        case 0x313fc0u: goto label_313fc0;
        case 0x313fc4u: goto label_313fc4;
        case 0x313fc8u: goto label_313fc8;
        case 0x313fccu: goto label_313fcc;
        case 0x313fd0u: goto label_313fd0;
        case 0x313fd4u: goto label_313fd4;
        case 0x313fd8u: goto label_313fd8;
        case 0x313fdcu: goto label_313fdc;
        case 0x313fe0u: goto label_313fe0;
        case 0x313fe4u: goto label_313fe4;
        case 0x313fe8u: goto label_313fe8;
        case 0x313fecu: goto label_313fec;
        case 0x313ff0u: goto label_313ff0;
        case 0x313ff4u: goto label_313ff4;
        case 0x313ff8u: goto label_313ff8;
        case 0x313ffcu: goto label_313ffc;
        case 0x314000u: goto label_314000;
        case 0x314004u: goto label_314004;
        case 0x314008u: goto label_314008;
        case 0x31400cu: goto label_31400c;
        case 0x314010u: goto label_314010;
        case 0x314014u: goto label_314014;
        case 0x314018u: goto label_314018;
        case 0x31401cu: goto label_31401c;
        case 0x314020u: goto label_314020;
        case 0x314024u: goto label_314024;
        case 0x314028u: goto label_314028;
        case 0x31402cu: goto label_31402c;
        case 0x314030u: goto label_314030;
        case 0x314034u: goto label_314034;
        case 0x314038u: goto label_314038;
        case 0x31403cu: goto label_31403c;
        case 0x314040u: goto label_314040;
        case 0x314044u: goto label_314044;
        case 0x314048u: goto label_314048;
        case 0x31404cu: goto label_31404c;
        case 0x314050u: goto label_314050;
        case 0x314054u: goto label_314054;
        case 0x314058u: goto label_314058;
        default: break;
    }

    ctx->pc = 0x313e20u;

label_313e20:
    // 0x313e20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x313e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_313e24:
    // 0x313e24: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x313e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_313e28:
    // 0x313e28: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x313e28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_313e2c:
    // 0x313e2c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x313e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_313e30:
    // 0x313e30: 0x96222cc8  lhu         $v0, 0x2CC8($s1)
    ctx->pc = 0x313e30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_313e34:
    // 0x313e34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x313e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_313e38:
    // 0x313e38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x313e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_313e3c:
    // 0x313e3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x313e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313e40:
    // 0x313e40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x313e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_313e44:
    // 0x313e44: 0x26352cc8  addiu       $s5, $s1, 0x2CC8
    ctx->pc = 0x313e44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 11464));
label_313e48:
    // 0x313e48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x313e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_313e4c:
    // 0x313e4c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x313e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_313e50:
    // 0x313e50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_313e54:
    // 0x313e54: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x313e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_313e58:
    // 0x313e58: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x313e58u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
label_313e5c:
    // 0x313e5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x313e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_313e60:
    // 0x313e60: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x313e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_313e64:
    // 0x313e64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x313e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_313e68:
    // 0x313e68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x313e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_313e6c:
    // 0x313e6c: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x313e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_313e70:
    // 0x313e70: 0xc0c5c68  jal         func_3171A0
label_313e74:
    if (ctx->pc == 0x313E74u) {
        ctx->pc = 0x313E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E70u;
        // 0x313e74: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E78u;
        goto label_313e78;
    }
    ctx->pc = 0x313E70u;
    SET_GPR_U32(ctx, 31, 0x313E78u);
    ctx->pc = 0x313E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E70u;
    // 0x313e74: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x313E70u, 0x313E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E78u;
label_313e78:
    // 0x313e78: 0x5a400026  blezl       $s2, . + 4 + (0x26 << 2)
label_313e7c:
    if (ctx->pc == 0x313E7Cu) {
        ctx->pc = 0x313E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E78u;
        // 0x313e7c: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E80u;
        goto label_313e80;
    }
    ctx->pc = 0x313E78u;
    {
        const bool branch_taken_0x313e78 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x313e78) {
            ctx->pc = 0x313E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313E78u;
            // 0x313e7c: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313F14u;
            goto label_313f14;
        }
    }
    ctx->pc = 0x313E80u;
label_313e80:
    // 0x313e80: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x313e80u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_313e84:
    // 0x313e84: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x313e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313e88:
    // 0x313e88: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x313e88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_313e8c:
    // 0x313e8c: 0x26973148  addiu       $s7, $s4, 0x3148
    ctx->pc = 0x313e8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12616));
label_313e90:
    // 0x313e90: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x313e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_313e94:
    // 0x313e94: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x313e94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_313e98:
    // 0x313e98: 0x96632cc8  lhu         $v1, 0x2CC8($s3)
    ctx->pc = 0x313e98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_313e9c:
    // 0x313e9c: 0x0  nop
    ctx->pc = 0x313e9cu;
    // NOP
label_313ea0:
    // 0x313ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x313ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313ea4:
    // 0x313ea4: 0x8e823148  lw          $v0, 0x3148($s4)
    ctx->pc = 0x313ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
label_313ea8:
    // 0x313ea8: 0x8ee40008  lw          $a0, 0x8($s7)
    ctx->pc = 0x313ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_313eac:
    // 0x313eac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x313eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_313eb0:
    // 0x313eb0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x313eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_313eb4:
    // 0x313eb4: 0xa6632cc8  sh          $v1, 0x2CC8($s3)
    ctx->pc = 0x313eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
label_313eb8:
    // 0x313eb8: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x313eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_313ebc:
    // 0x313ebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x313ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_313ec0:
    // 0x313ec0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x313ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_313ec4:
    // 0x313ec4: 0xc0c5c68  jal         func_3171A0
label_313ec8:
    if (ctx->pc == 0x313EC8u) {
        ctx->pc = 0x313EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EC4u;
        // 0x313ec8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ECCu;
        goto label_313ecc;
    }
    ctx->pc = 0x313EC4u;
    SET_GPR_U32(ctx, 31, 0x313ECCu);
    ctx->pc = 0x313EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EC4u;
    // 0x313ec8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x313EC4u, 0x313ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ECCu;
label_313ecc:
    // 0x313ecc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313ed0:
    // 0x313ed0: 0xc0c7ba0  jal         func_31EE80
label_313ed4:
    if (ctx->pc == 0x313ED4u) {
        ctx->pc = 0x313ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ED0u;
        // 0x313ed4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ED8u;
        goto label_313ed8;
    }
    ctx->pc = 0x313ED0u;
    SET_GPR_U32(ctx, 31, 0x313ED8u);
    ctx->pc = 0x313ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313ED0u;
    // 0x313ed4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x313ED0u, 0x313ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ED8u;
label_313ed8:
    // 0x313ed8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x313ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_313edc:
    // 0x313edc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313edcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313ee0:
    // 0x313ee0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313ee4:
    // 0x313ee4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313ee8:
    // 0x313ee8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_313eec:
    if (ctx->pc == 0x313EECu) {
        ctx->pc = 0x313EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EE8u;
        // 0x313eec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313EF0u;
        goto label_313ef0;
    }
    ctx->pc = 0x313EE8u;
    {
        const bool branch_taken_0x313ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EE8u;
        // 0x313eec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ee8) {
            ctx->pc = 0x313F00u;
            goto label_313f00;
        }
    }
    ctx->pc = 0x313EF0u;
label_313ef0:
    // 0x313ef0: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x313ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_313ef4:
    // 0x313ef4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x313ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313ef8:
    // 0x313ef8: 0x40f809  jalr        $v0
label_313efc:
    if (ctx->pc == 0x313EFCu) {
        ctx->pc = 0x313F00u;
        goto label_313f00;
    }
    ctx->pc = 0x313EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313F00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313EF8u, 0x313F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313F00u;
label_313f00:
    // 0x313f00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x313f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_313f04:
    // 0x313f04: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x313f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_313f08:
    // 0x313f08: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_313f0c:
    if (ctx->pc == 0x313F0Cu) {
        ctx->pc = 0x313F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F08u;
        // 0x313f0c: 0x96632cc8  lhu         $v1, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F10u;
        goto label_313f10;
    }
    ctx->pc = 0x313F08u;
    {
        const bool branch_taken_0x313f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F08u;
        // 0x313f0c: 0x96632cc8  lhu         $v1, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f08) {
            ctx->pc = 0x313EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_313ea0;
        }
    }
    ctx->pc = 0x313F10u;
label_313f10:
    // 0x313f10: 0x8fd02ce0  lw          $s0, 0x2CE0($fp)
    ctx->pc = 0x313f10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
label_313f14:
    // 0x313f14: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313f18:
    if (ctx->pc == 0x313F18u) {
        ctx->pc = 0x313F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F14u;
        // 0x313f18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F1Cu;
        goto label_313f1c;
    }
    ctx->pc = 0x313F14u;
    {
        const bool branch_taken_0x313f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F14u;
        // 0x313f18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f14) {
            ctx->pc = 0x313F9Cu;
            goto label_313f9c;
        }
    }
    ctx->pc = 0x313F1Cu;
label_313f1c:
    // 0x313f1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313f20:
    // 0x313f20: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313f24:
    // 0x313f24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313f28:
    // 0x313f28: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313f2c:
    // 0x313f2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313f30:
    // 0x313f30: 0xafc52ce0  sw          $a1, 0x2CE0($fp)
    ctx->pc = 0x313f30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11488), GPR_U32(ctx, 5));
label_313f34:
    // 0x313f34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313f38:
    // 0x313f38: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313f3c:
    // 0x313f3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313f40:
    // 0x313f40: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313f44:
    // 0x313f44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313f48:
    if (ctx->pc == 0x313F48u) {
        ctx->pc = 0x313F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F44u;
        // 0x313f48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F4Cu;
        goto label_313f4c;
    }
    ctx->pc = 0x313F44u;
    {
        const bool branch_taken_0x313f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313f44) {
            ctx->pc = 0x313F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313F44u;
            // 0x313f48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313F60u;
            goto label_313f60;
        }
    }
    ctx->pc = 0x313F4Cu;
label_313f4c:
    // 0x313f4c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313f50:
    // 0x313f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313f54:
    // 0x313f54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313f58:
    // 0x313f58: 0x10000006  b           . + 4 + (0x6 << 2)
label_313f5c:
    if (ctx->pc == 0x313F5Cu) {
        ctx->pc = 0x313F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F58u;
        // 0x313f5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F60u;
        goto label_313f60;
    }
    ctx->pc = 0x313F58u;
    {
        const bool branch_taken_0x313f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F58u;
        // 0x313f5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f58) {
            ctx->pc = 0x313F74u;
            goto label_313f74;
        }
    }
    ctx->pc = 0x313F60u;
label_313f60:
    // 0x313f60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313f64:
    // 0x313f64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313f68:
    // 0x313f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313f6c:
    // 0x313f6c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313f70:
    // 0x313f70: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313f70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313f74:
    // 0x313f74: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313f78:
    // 0x313f78: 0xc0c9d22  jal         func_327488
label_313f7c:
    if (ctx->pc == 0x313F7Cu) {
        ctx->pc = 0x313F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F78u;
        // 0x313f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F80u;
        goto label_313f80;
    }
    ctx->pc = 0x313F78u;
    SET_GPR_U32(ctx, 31, 0x313F80u);
    ctx->pc = 0x313F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F78u;
    // 0x313f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313F78u, 0x313F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F80u;
label_313f80:
    // 0x313f80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313f84:
    if (ctx->pc == 0x313F84u) {
        ctx->pc = 0x313F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F80u;
        // 0x313f84: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F88u;
        goto label_313f88;
    }
    ctx->pc = 0x313F80u;
    {
        const bool branch_taken_0x313f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F80u;
        // 0x313f84: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f80) {
            ctx->pc = 0x313FBCu;
            goto label_313fbc;
        }
    }
    ctx->pc = 0x313F88u;
label_313f88:
    // 0x313f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313f8c:
    // 0x313f8c: 0xc0c7c90  jal         func_31F240
label_313f90:
    if (ctx->pc == 0x313F90u) {
        ctx->pc = 0x313F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F8Cu;
        // 0x313f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F94u;
        goto label_313f94;
    }
    ctx->pc = 0x313F8Cu;
    SET_GPR_U32(ctx, 31, 0x313F94u);
    ctx->pc = 0x313F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F8Cu;
    // 0x313f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313F8Cu, 0x313F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F94u;
label_313f94:
    // 0x313f94: 0x10000009  b           . + 4 + (0x9 << 2)
label_313f98:
    if (ctx->pc == 0x313F98u) {
        ctx->pc = 0x313F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F94u;
        // 0x313f98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F9Cu;
        goto label_313f9c;
    }
    ctx->pc = 0x313F94u;
    {
        const bool branch_taken_0x313f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F94u;
        // 0x313f98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f94) {
            ctx->pc = 0x313FBCu;
            goto label_313fbc;
        }
    }
    ctx->pc = 0x313F9Cu;
label_313f9c:
    // 0x313f9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313fa0:
    // 0x313fa0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313fa4:
    // 0x313fa4: 0x40f809  jalr        $v0
label_313fa8:
    if (ctx->pc == 0x313FA8u) {
        ctx->pc = 0x313FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FA4u;
        // 0x313fa8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FACu;
        goto label_313fac;
    }
    ctx->pc = 0x313FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313FACu);
        ctx->pc = 0x313FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FA4u;
        // 0x313fa8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313FA4u, 0x313FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313FACu;
label_313fac:
    // 0x313fac: 0xc0c4dba  jal         func_3136E8
label_313fb0:
    if (ctx->pc == 0x313FB0u) {
        ctx->pc = 0x313FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FACu;
        // 0x313fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FB4u;
        goto label_313fb4;
    }
    ctx->pc = 0x313FACu;
    SET_GPR_U32(ctx, 31, 0x313FB4u);
    ctx->pc = 0x313FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313FACu;
    // 0x313fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313FACu, 0x313FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313FB4u;
label_313fb4:
    // 0x313fb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313fb8:
    // 0x313fb8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x313fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313fbc:
    // 0x313fbc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x313fbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_313fc0:
    // 0x313fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x313fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_313fc4:
    // 0x313fc4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x313fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_313fc8:
    // 0x313fc8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x313fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_313fcc:
    // 0x313fcc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313fccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313fd0:
    // 0x313fd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313fd4:
    // 0x313fd4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313fd8:
    // 0x313fd8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313fdc:
    if (ctx->pc == 0x313FDCu) {
        ctx->pc = 0x313FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FD8u;
        // 0x313fdc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FE0u;
        goto label_313fe0;
    }
    ctx->pc = 0x313FD8u;
    {
        const bool branch_taken_0x313fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FD8u;
        // 0x313fdc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313fd8) {
            ctx->pc = 0x313FF4u;
            goto label_313ff4;
        }
    }
    ctx->pc = 0x313FE0u;
label_313fe0:
    // 0x313fe0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313fe4:
    // 0x313fe4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313fe8:
    // 0x313fe8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313fec:
    // 0x313fec: 0xa0f809  jalr        $a1
label_313ff0:
    if (ctx->pc == 0x313FF0u) {
        ctx->pc = 0x313FF4u;
        goto label_313ff4;
    }
    ctx->pc = 0x313FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313FF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313FECu, 0x313FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313FF4u;
label_313ff4:
    // 0x313ff4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x313ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313ff8:
    // 0x313ff8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x313ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_313ffc:
    // 0x313ffc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x313ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314000:
    // 0x314000: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314004:
    // 0x314004: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314008:
    // 0x314008: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31400c:
    // 0x31400c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314010:
    if (ctx->pc == 0x314010u) {
        ctx->pc = 0x314010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31400Cu;
        // 0x314010: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314014u;
        goto label_314014;
    }
    ctx->pc = 0x31400Cu;
    {
        const bool branch_taken_0x31400c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31400Cu;
        // 0x314010: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31400c) {
            ctx->pc = 0x314028u;
            goto label_314028;
        }
    }
    ctx->pc = 0x314014u;
label_314014:
    // 0x314014: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314018:
    // 0x314018: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31401c:
    // 0x31401c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31401cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314020:
    // 0x314020: 0xa0f809  jalr        $a1
label_314024:
    if (ctx->pc == 0x314024u) {
        ctx->pc = 0x314028u;
        goto label_314028;
    }
    ctx->pc = 0x314020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314028u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314020u, 0x314028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314028u;
label_314028:
    // 0x314028: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x314028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31402c:
    // 0x31402c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x31402cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314030:
    // 0x314030: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x314030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_314034:
    // 0x314034: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x314034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314038:
    // 0x314038: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x314038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31403c:
    // 0x31403c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x31403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314040:
    // 0x314040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x314040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314044:
    // 0x314044: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x314044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314048:
    // 0x314048: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x314048u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31404c:
    // 0x31404c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x31404cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314050:
    // 0x314050: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_314054:
    // 0x314054: 0x3e00008  jr          $ra
label_314058:
    if (ctx->pc == 0x314058u) {
        ctx->pc = 0x314058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314054u;
        // 0x314058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31405Cu;
        goto label_fallthrough_0x314054;
    }
    ctx->pc = 0x314054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314054u;
        // 0x314058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x314054:
    ctx->pc = 0x31405Cu;
}
