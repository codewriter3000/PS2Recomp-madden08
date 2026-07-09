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

// Function: sub_00467DC8
// Address: 0x467dc8 - 0x468088
void sub_00467DC8_0x467dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00467DC8_0x467dc8");
#endif

    switch (ctx->pc) {
        case 0x467dc8u: goto label_467dc8;
        case 0x467dccu: goto label_467dcc;
        case 0x467dd0u: goto label_467dd0;
        case 0x467dd4u: goto label_467dd4;
        case 0x467dd8u: goto label_467dd8;
        case 0x467ddcu: goto label_467ddc;
        case 0x467de0u: goto label_467de0;
        case 0x467de4u: goto label_467de4;
        case 0x467de8u: goto label_467de8;
        case 0x467decu: goto label_467dec;
        case 0x467df0u: goto label_467df0;
        case 0x467df4u: goto label_467df4;
        case 0x467df8u: goto label_467df8;
        case 0x467dfcu: goto label_467dfc;
        case 0x467e00u: goto label_467e00;
        case 0x467e04u: goto label_467e04;
        case 0x467e08u: goto label_467e08;
        case 0x467e0cu: goto label_467e0c;
        case 0x467e10u: goto label_467e10;
        case 0x467e14u: goto label_467e14;
        case 0x467e18u: goto label_467e18;
        case 0x467e1cu: goto label_467e1c;
        case 0x467e20u: goto label_467e20;
        case 0x467e24u: goto label_467e24;
        case 0x467e28u: goto label_467e28;
        case 0x467e2cu: goto label_467e2c;
        case 0x467e30u: goto label_467e30;
        case 0x467e34u: goto label_467e34;
        case 0x467e38u: goto label_467e38;
        case 0x467e3cu: goto label_467e3c;
        case 0x467e40u: goto label_467e40;
        case 0x467e44u: goto label_467e44;
        case 0x467e48u: goto label_467e48;
        case 0x467e4cu: goto label_467e4c;
        case 0x467e50u: goto label_467e50;
        case 0x467e54u: goto label_467e54;
        case 0x467e58u: goto label_467e58;
        case 0x467e5cu: goto label_467e5c;
        case 0x467e60u: goto label_467e60;
        case 0x467e64u: goto label_467e64;
        case 0x467e68u: goto label_467e68;
        case 0x467e6cu: goto label_467e6c;
        case 0x467e70u: goto label_467e70;
        case 0x467e74u: goto label_467e74;
        case 0x467e78u: goto label_467e78;
        case 0x467e7cu: goto label_467e7c;
        case 0x467e80u: goto label_467e80;
        case 0x467e84u: goto label_467e84;
        case 0x467e88u: goto label_467e88;
        case 0x467e8cu: goto label_467e8c;
        case 0x467e90u: goto label_467e90;
        case 0x467e94u: goto label_467e94;
        case 0x467e98u: goto label_467e98;
        case 0x467e9cu: goto label_467e9c;
        case 0x467ea0u: goto label_467ea0;
        case 0x467ea4u: goto label_467ea4;
        case 0x467ea8u: goto label_467ea8;
        case 0x467eacu: goto label_467eac;
        case 0x467eb0u: goto label_467eb0;
        case 0x467eb4u: goto label_467eb4;
        case 0x467eb8u: goto label_467eb8;
        case 0x467ebcu: goto label_467ebc;
        case 0x467ec0u: goto label_467ec0;
        case 0x467ec4u: goto label_467ec4;
        case 0x467ec8u: goto label_467ec8;
        case 0x467eccu: goto label_467ecc;
        case 0x467ed0u: goto label_467ed0;
        case 0x467ed4u: goto label_467ed4;
        case 0x467ed8u: goto label_467ed8;
        case 0x467edcu: goto label_467edc;
        case 0x467ee0u: goto label_467ee0;
        case 0x467ee4u: goto label_467ee4;
        case 0x467ee8u: goto label_467ee8;
        case 0x467eecu: goto label_467eec;
        case 0x467ef0u: goto label_467ef0;
        case 0x467ef4u: goto label_467ef4;
        case 0x467ef8u: goto label_467ef8;
        case 0x467efcu: goto label_467efc;
        case 0x467f00u: goto label_467f00;
        case 0x467f04u: goto label_467f04;
        case 0x467f08u: goto label_467f08;
        case 0x467f0cu: goto label_467f0c;
        case 0x467f10u: goto label_467f10;
        case 0x467f14u: goto label_467f14;
        case 0x467f18u: goto label_467f18;
        case 0x467f1cu: goto label_467f1c;
        case 0x467f20u: goto label_467f20;
        case 0x467f24u: goto label_467f24;
        case 0x467f28u: goto label_467f28;
        case 0x467f2cu: goto label_467f2c;
        case 0x467f30u: goto label_467f30;
        case 0x467f34u: goto label_467f34;
        case 0x467f38u: goto label_467f38;
        case 0x467f3cu: goto label_467f3c;
        case 0x467f40u: goto label_467f40;
        case 0x467f44u: goto label_467f44;
        case 0x467f48u: goto label_467f48;
        case 0x467f4cu: goto label_467f4c;
        case 0x467f50u: goto label_467f50;
        case 0x467f54u: goto label_467f54;
        case 0x467f58u: goto label_467f58;
        case 0x467f5cu: goto label_467f5c;
        case 0x467f60u: goto label_467f60;
        case 0x467f64u: goto label_467f64;
        case 0x467f68u: goto label_467f68;
        case 0x467f6cu: goto label_467f6c;
        case 0x467f70u: goto label_467f70;
        case 0x467f74u: goto label_467f74;
        case 0x467f78u: goto label_467f78;
        case 0x467f7cu: goto label_467f7c;
        case 0x467f80u: goto label_467f80;
        case 0x467f84u: goto label_467f84;
        case 0x467f88u: goto label_467f88;
        case 0x467f8cu: goto label_467f8c;
        case 0x467f90u: goto label_467f90;
        case 0x467f94u: goto label_467f94;
        case 0x467f98u: goto label_467f98;
        case 0x467f9cu: goto label_467f9c;
        case 0x467fa0u: goto label_467fa0;
        case 0x467fa4u: goto label_467fa4;
        case 0x467fa8u: goto label_467fa8;
        case 0x467facu: goto label_467fac;
        case 0x467fb0u: goto label_467fb0;
        case 0x467fb4u: goto label_467fb4;
        case 0x467fb8u: goto label_467fb8;
        case 0x467fbcu: goto label_467fbc;
        case 0x467fc0u: goto label_467fc0;
        case 0x467fc4u: goto label_467fc4;
        case 0x467fc8u: goto label_467fc8;
        case 0x467fccu: goto label_467fcc;
        case 0x467fd0u: goto label_467fd0;
        case 0x467fd4u: goto label_467fd4;
        case 0x467fd8u: goto label_467fd8;
        case 0x467fdcu: goto label_467fdc;
        case 0x467fe0u: goto label_467fe0;
        case 0x467fe4u: goto label_467fe4;
        case 0x467fe8u: goto label_467fe8;
        case 0x467fecu: goto label_467fec;
        case 0x467ff0u: goto label_467ff0;
        case 0x467ff4u: goto label_467ff4;
        case 0x467ff8u: goto label_467ff8;
        case 0x467ffcu: goto label_467ffc;
        case 0x468000u: goto label_468000;
        case 0x468004u: goto label_468004;
        case 0x468008u: goto label_468008;
        case 0x46800cu: goto label_46800c;
        case 0x468010u: goto label_468010;
        case 0x468014u: goto label_468014;
        case 0x468018u: goto label_468018;
        case 0x46801cu: goto label_46801c;
        case 0x468020u: goto label_468020;
        case 0x468024u: goto label_468024;
        case 0x468028u: goto label_468028;
        case 0x46802cu: goto label_46802c;
        case 0x468030u: goto label_468030;
        case 0x468034u: goto label_468034;
        case 0x468038u: goto label_468038;
        case 0x46803cu: goto label_46803c;
        case 0x468040u: goto label_468040;
        case 0x468044u: goto label_468044;
        case 0x468048u: goto label_468048;
        case 0x46804cu: goto label_46804c;
        case 0x468050u: goto label_468050;
        case 0x468054u: goto label_468054;
        case 0x468058u: goto label_468058;
        case 0x46805cu: goto label_46805c;
        case 0x468060u: goto label_468060;
        case 0x468064u: goto label_468064;
        case 0x468068u: goto label_468068;
        case 0x46806cu: goto label_46806c;
        case 0x468070u: goto label_468070;
        case 0x468074u: goto label_468074;
        case 0x468078u: goto label_468078;
        case 0x46807cu: goto label_46807c;
        case 0x468080u: goto label_468080;
        case 0x468084u: goto label_468084;
        default: break;
    }

    ctx->pc = 0x467dc8u;

label_467dc8:
    // 0x467dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_467dcc:
    // 0x467dcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_467dd0:
    // 0x467dd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x467dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_467dd4:
    // 0x467dd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_467dd8:
    // 0x467dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_467ddc:
    // 0x467ddc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x467ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_467de0:
    // 0x467de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_467de4:
    // 0x467de4: 0xc115cd0  jal         func_457340
label_467de8:
    if (ctx->pc == 0x467DE8u) {
        ctx->pc = 0x467DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467DE4u;
        // 0x467de8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467DECu;
        goto label_467dec;
    }
    ctx->pc = 0x467DE4u;
    SET_GPR_U32(ctx, 31, 0x467DECu);
    ctx->pc = 0x467DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467DE4u;
    // 0x467de8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x467DE4u, 0x467DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467DECu;
label_467dec:
    // 0x467dec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x467decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_467df0:
    // 0x467df0: 0x246359a8  addiu       $v1, $v1, 0x59A8
    ctx->pc = 0x467df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22952));
label_467df4:
    // 0x467df4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x467df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_467df8:
    // 0x467df8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x467df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_467dfc:
    // 0x467dfc: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x467dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_467e00:
    // 0x467e00: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_467e04:
    if (ctx->pc == 0x467E04u) {
        ctx->pc = 0x467E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E00u;
        // 0x467e04: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E08u;
        goto label_467e08;
    }
    ctx->pc = 0x467E00u;
    {
        const bool branch_taken_0x467e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x467E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E00u;
        // 0x467e04: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467e00) {
            ctx->pc = 0x467E10u;
            goto label_467e10;
        }
    }
    ctx->pc = 0x467E08u;
label_467e08:
    // 0x467e08: 0xc115d28  jal         func_4574A0
label_467e0c:
    if (ctx->pc == 0x467E0Cu) {
        ctx->pc = 0x467E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E08u;
        // 0x467e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E10u;
        goto label_467e10;
    }
    ctx->pc = 0x467E08u;
    SET_GPR_U32(ctx, 31, 0x467E10u);
    ctx->pc = 0x467E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467E08u;
    // 0x467e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x467E08u, 0x467E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467E10u;
label_467e10:
    // 0x467e10: 0xc117170  jal         func_45C5C0
label_467e14:
    if (ctx->pc == 0x467E14u) {
        ctx->pc = 0x467E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E10u;
        // 0x467e14: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E18u;
        goto label_467e18;
    }
    ctx->pc = 0x467E10u;
    SET_GPR_U32(ctx, 31, 0x467E18u);
    ctx->pc = 0x467E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467E10u;
    // 0x467e14: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x467E10u, 0x467E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467E18u;
label_467e18:
    // 0x467e18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x467e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_467e1c:
    // 0x467e1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x467e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_467e20:
    // 0x467e20: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x467e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_467e24:
    // 0x467e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x467e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_467e28:
    // 0x467e28: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x467e28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_467e2c:
    // 0x467e2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x467e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_467e30:
    // 0x467e30: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x467e30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_467e34:
    // 0x467e34: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x467e34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_467e38:
    // 0x467e38: 0x120f809  jalr        $t1
label_467e3c:
    if (ctx->pc == 0x467E3Cu) {
        ctx->pc = 0x467E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E38u;
        // 0x467e3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E40u;
        goto label_467e40;
    }
    ctx->pc = 0x467E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x467E40u);
        ctx->pc = 0x467E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E38u;
        // 0x467e3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467E38u, 0x467E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x467E40u;
label_467e40:
    // 0x467e40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x467e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_467e44:
    // 0x467e44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x467e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_467e48:
    // 0x467e48: 0xc119f04  jal         func_467C10
label_467e4c:
    if (ctx->pc == 0x467E4Cu) {
        ctx->pc = 0x467E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E48u;
        // 0x467e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E50u;
        goto label_467e50;
    }
    ctx->pc = 0x467E48u;
    SET_GPR_U32(ctx, 31, 0x467E50u);
    ctx->pc = 0x467E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467E48u;
    // 0x467e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467C10u, 0x467E48u, 0x467E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467E50u;
label_467e50:
    // 0x467e50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x467e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_467e54:
    // 0x467e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_467e58:
    // 0x467e58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467e5c:
    // 0x467e5c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_467e60:
    // 0x467e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_467e64:
    // 0x467e64: 0x3e00008  jr          $ra
label_467e68:
    if (ctx->pc == 0x467E68u) {
        ctx->pc = 0x467E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E64u;
        // 0x467e68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E6Cu;
        goto label_467e6c;
    }
    ctx->pc = 0x467E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E64u;
        // 0x467e68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467E6Cu;
label_467e6c:
    // 0x467e6c: 0x0  nop
    ctx->pc = 0x467e6cu;
    // NOP
label_467e70:
    // 0x467e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x467e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_467e74:
    // 0x467e74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_467e78:
    // 0x467e78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x467e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_467e7c:
    // 0x467e7c: 0x244259a8  addiu       $v0, $v0, 0x59A8
    ctx->pc = 0x467e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22952));
label_467e80:
    // 0x467e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x467e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_467e84:
    // 0x467e84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x467e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_467e88:
    // 0x467e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_467e8c:
    // 0x467e8c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x467e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_467e90:
    // 0x467e90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x467e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_467e94:
    // 0x467e94: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_467e98:
    if (ctx->pc == 0x467E98u) {
        ctx->pc = 0x467E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E94u;
        // 0x467e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E9Cu;
        goto label_467e9c;
    }
    ctx->pc = 0x467E94u;
    {
        const bool branch_taken_0x467e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x467E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E94u;
        // 0x467e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467e94) {
            ctx->pc = 0x467EBCu;
            goto label_467ebc;
        }
    }
    ctx->pc = 0x467E9Cu;
label_467e9c:
    // 0x467e9c: 0xc117170  jal         func_45C5C0
label_467ea0:
    if (ctx->pc == 0x467EA0u) {
        ctx->pc = 0x467EA4u;
        goto label_467ea4;
    }
    ctx->pc = 0x467E9Cu;
    SET_GPR_U32(ctx, 31, 0x467EA4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x467E9Cu, 0x467EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EA4u;
label_467ea4:
    // 0x467ea4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x467ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_467ea8:
    // 0x467ea8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x467ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_467eac:
    // 0x467eac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x467eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_467eb0:
    // 0x467eb0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x467eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_467eb4:
    // 0x467eb4: 0xc0f809  jalr        $a2
label_467eb8:
    if (ctx->pc == 0x467EB8u) {
        ctx->pc = 0x467EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EB4u;
        // 0x467eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EBCu;
        goto label_467ebc;
    }
    ctx->pc = 0x467EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x467EBCu);
        ctx->pc = 0x467EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EB4u;
        // 0x467eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467EB4u, 0x467EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x467EBCu;
label_467ebc:
    // 0x467ebc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x467ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_467ec0:
    // 0x467ec0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_467ec4:
    if (ctx->pc == 0x467EC4u) {
        ctx->pc = 0x467EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EC0u;
        // 0x467ec4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EC8u;
        goto label_467ec8;
    }
    ctx->pc = 0x467EC0u;
    {
        const bool branch_taken_0x467ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ec0) {
            ctx->pc = 0x467EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467EC0u;
            // 0x467ec4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467ED4u;
            goto label_467ed4;
        }
    }
    ctx->pc = 0x467EC8u;
label_467ec8:
    // 0x467ec8: 0xc115d3c  jal         func_4574F0
label_467ecc:
    if (ctx->pc == 0x467ECCu) {
        ctx->pc = 0x467ED0u;
        goto label_467ed0;
    }
    ctx->pc = 0x467EC8u;
    SET_GPR_U32(ctx, 31, 0x467ED0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x467EC8u, 0x467ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467ED0u;
label_467ed0:
    // 0x467ed0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x467ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_467ed4:
    // 0x467ed4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_467ed8:
    if (ctx->pc == 0x467ED8u) {
        ctx->pc = 0x467ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467ED4u;
        // 0x467ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EDCu;
        goto label_467edc;
    }
    ctx->pc = 0x467ED4u;
    {
        const bool branch_taken_0x467ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ed4) {
            ctx->pc = 0x467ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467ED4u;
            // 0x467ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467EE8u;
            goto label_467ee8;
        }
    }
    ctx->pc = 0x467EDCu;
label_467edc:
    // 0x467edc: 0xc115d3c  jal         func_4574F0
label_467ee0:
    if (ctx->pc == 0x467EE0u) {
        ctx->pc = 0x467EE4u;
        goto label_467ee4;
    }
    ctx->pc = 0x467EDCu;
    SET_GPR_U32(ctx, 31, 0x467EE4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x467EDCu, 0x467EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EE4u;
label_467ee4:
    // 0x467ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x467ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_467ee8:
    // 0x467ee8: 0xc115cda  jal         func_457368
label_467eec:
    if (ctx->pc == 0x467EECu) {
        ctx->pc = 0x467EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EE8u;
        // 0x467eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EF0u;
        goto label_467ef0;
    }
    ctx->pc = 0x467EE8u;
    SET_GPR_U32(ctx, 31, 0x467EF0u);
    ctx->pc = 0x467EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467EE8u;
    // 0x467eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467EE8u, 0x467EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EF0u;
label_467ef0:
    // 0x467ef0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x467ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_467ef4:
    // 0x467ef4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_467ef8:
    if (ctx->pc == 0x467EF8u) {
        ctx->pc = 0x467EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EF4u;
        // 0x467ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EFCu;
        goto label_467efc;
    }
    ctx->pc = 0x467EF4u;
    {
        const bool branch_taken_0x467ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ef4) {
            ctx->pc = 0x467EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467EF4u;
            // 0x467ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467F08u;
            goto label_467f08;
        }
    }
    ctx->pc = 0x467EFCu;
label_467efc:
    // 0x467efc: 0xc115cfa  jal         func_4573E8
label_467f00:
    if (ctx->pc == 0x467F00u) {
        ctx->pc = 0x467F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EFCu;
        // 0x467f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467F04u;
        goto label_467f04;
    }
    ctx->pc = 0x467EFCu;
    SET_GPR_U32(ctx, 31, 0x467F04u);
    ctx->pc = 0x467F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467EFCu;
    // 0x467f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467EFCu, 0x467F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467F04u;
label_467f04:
    // 0x467f04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x467f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_467f08:
    // 0x467f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x467f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_467f0c:
    // 0x467f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_467f10:
    // 0x467f10: 0x3e00008  jr          $ra
label_467f14:
    if (ctx->pc == 0x467F14u) {
        ctx->pc = 0x467F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467F10u;
        // 0x467f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467F18u;
        goto label_467f18;
    }
    ctx->pc = 0x467F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467F10u;
        // 0x467f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467F18u;
label_467f18:
    // 0x467f18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f1c:
    // 0x467f1c: 0x0  nop
    ctx->pc = 0x467f1cu;
    // NOP
label_467f20:
    // 0x467f20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f24:
    // 0x467f24: 0x0  nop
    ctx->pc = 0x467f24u;
    // NOP
label_467f28:
    // 0x467f28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f2c:
    // 0x467f2c: 0x0  nop
    ctx->pc = 0x467f2cu;
    // NOP
label_467f30:
    // 0x467f30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f34:
    // 0x467f34: 0x0  nop
    ctx->pc = 0x467f34u;
    // NOP
label_467f38:
    // 0x467f38: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f3c:
    // 0x467f3c: 0x0  nop
    ctx->pc = 0x467f3cu;
    // NOP
label_467f40:
    // 0x467f40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f44:
    // 0x467f44: 0x0  nop
    ctx->pc = 0x467f44u;
    // NOP
label_467f48:
    // 0x467f48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f4c:
    // 0x467f4c: 0x0  nop
    ctx->pc = 0x467f4cu;
    // NOP
label_467f50:
    // 0x467f50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f54:
    // 0x467f54: 0x0  nop
    ctx->pc = 0x467f54u;
    // NOP
label_467f58:
    // 0x467f58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f5c:
    // 0x467f5c: 0x0  nop
    ctx->pc = 0x467f5cu;
    // NOP
label_467f60:
    // 0x467f60: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f64:
    // 0x467f64: 0x0  nop
    ctx->pc = 0x467f64u;
    // NOP
label_467f68:
    // 0x467f68: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f6c:
    // 0x467f6c: 0x0  nop
    ctx->pc = 0x467f6cu;
    // NOP
label_467f70:
    // 0x467f70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f74:
    // 0x467f74: 0x0  nop
    ctx->pc = 0x467f74u;
    // NOP
label_467f78:
    // 0x467f78: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f7c:
    // 0x467f7c: 0x0  nop
    ctx->pc = 0x467f7cu;
    // NOP
label_467f80:
    // 0x467f80: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f84:
    // 0x467f84: 0x0  nop
    ctx->pc = 0x467f84u;
    // NOP
label_467f88:
    // 0x467f88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f8c:
    // 0x467f8c: 0x0  nop
    ctx->pc = 0x467f8cu;
    // NOP
label_467f90:
    // 0x467f90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f94:
    // 0x467f94: 0x0  nop
    ctx->pc = 0x467f94u;
    // NOP
label_467f98:
    // 0x467f98: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467f9c:
    // 0x467f9c: 0x0  nop
    ctx->pc = 0x467f9cu;
    // NOP
label_467fa0:
    // 0x467fa0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fa4:
    // 0x467fa4: 0x0  nop
    ctx->pc = 0x467fa4u;
    // NOP
label_467fa8:
    // 0x467fa8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fac:
    // 0x467fac: 0x0  nop
    ctx->pc = 0x467facu;
    // NOP
label_467fb0:
    // 0x467fb0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fb4:
    // 0x467fb4: 0x0  nop
    ctx->pc = 0x467fb4u;
    // NOP
label_467fb8:
    // 0x467fb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fbc:
    // 0x467fbc: 0x0  nop
    ctx->pc = 0x467fbcu;
    // NOP
label_467fc0:
    // 0x467fc0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fc4:
    // 0x467fc4: 0x0  nop
    ctx->pc = 0x467fc4u;
    // NOP
label_467fc8:
    // 0x467fc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fcc:
    // 0x467fcc: 0x0  nop
    ctx->pc = 0x467fccu;
    // NOP
label_467fd0:
    // 0x467fd0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fd4:
    // 0x467fd4: 0x0  nop
    ctx->pc = 0x467fd4u;
    // NOP
label_467fd8:
    // 0x467fd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fdc:
    // 0x467fdc: 0x0  nop
    ctx->pc = 0x467fdcu;
    // NOP
label_467fe0:
    // 0x467fe0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fe4:
    // 0x467fe4: 0x0  nop
    ctx->pc = 0x467fe4u;
    // NOP
label_467fe8:
    // 0x467fe8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467fec:
    // 0x467fec: 0x0  nop
    ctx->pc = 0x467fecu;
    // NOP
label_467ff0:
    // 0x467ff0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467ff4:
    // 0x467ff4: 0x0  nop
    ctx->pc = 0x467ff4u;
    // NOP
label_467ff8:
    // 0x467ff8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_467ffc:
    // 0x467ffc: 0x0  nop
    ctx->pc = 0x467ffcu;
    // NOP
label_468000:
    // 0x468000: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468004:
    // 0x468004: 0x0  nop
    ctx->pc = 0x468004u;
    // NOP
label_468008:
    // 0x468008: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46800c:
    // 0x46800c: 0x0  nop
    ctx->pc = 0x46800cu;
    // NOP
label_468010:
    // 0x468010: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468014:
    // 0x468014: 0x0  nop
    ctx->pc = 0x468014u;
    // NOP
label_468018:
    // 0x468018: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46801c:
    // 0x46801c: 0x0  nop
    ctx->pc = 0x46801cu;
    // NOP
label_468020:
    // 0x468020: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468024:
    // 0x468024: 0x0  nop
    ctx->pc = 0x468024u;
    // NOP
label_468028:
    // 0x468028: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46802c:
    // 0x46802c: 0x0  nop
    ctx->pc = 0x46802cu;
    // NOP
label_468030:
    // 0x468030: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468034:
    // 0x468034: 0x0  nop
    ctx->pc = 0x468034u;
    // NOP
label_468038:
    // 0x468038: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46803c:
    // 0x46803c: 0x0  nop
    ctx->pc = 0x46803cu;
    // NOP
label_468040:
    // 0x468040: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468044:
    // 0x468044: 0x0  nop
    ctx->pc = 0x468044u;
    // NOP
label_468048:
    // 0x468048: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46804c:
    // 0x46804c: 0x0  nop
    ctx->pc = 0x46804cu;
    // NOP
label_468050:
    // 0x468050: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468054:
    // 0x468054: 0x0  nop
    ctx->pc = 0x468054u;
    // NOP
label_468058:
    // 0x468058: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46805c:
    // 0x46805c: 0x0  nop
    ctx->pc = 0x46805cu;
    // NOP
label_468060:
    // 0x468060: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468064:
    // 0x468064: 0x0  nop
    ctx->pc = 0x468064u;
    // NOP
label_468068:
    // 0x468068: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46806c:
    // 0x46806c: 0x0  nop
    ctx->pc = 0x46806cu;
    // NOP
label_468070:
    // 0x468070: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468074:
    // 0x468074: 0x0  nop
    ctx->pc = 0x468074u;
    // NOP
label_468078:
    // 0x468078: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_46807c:
    // 0x46807c: 0x0  nop
    ctx->pc = 0x46807cu;
    // NOP
label_468080:
    // 0x468080: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x468080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_468084:
    // 0x468084: 0x0  nop
    ctx->pc = 0x468084u;
    // NOP
}
