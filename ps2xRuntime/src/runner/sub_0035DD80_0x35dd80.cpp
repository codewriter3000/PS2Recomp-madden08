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

// Function: sub_0035DD80
// Address: 0x35dd80 - 0x35dff0
void sub_0035DD80_0x35dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035DD80_0x35dd80");
#endif

    switch (ctx->pc) {
        case 0x35dd80u: goto label_35dd80;
        case 0x35dd84u: goto label_35dd84;
        case 0x35dd88u: goto label_35dd88;
        case 0x35dd8cu: goto label_35dd8c;
        case 0x35dd90u: goto label_35dd90;
        case 0x35dd94u: goto label_35dd94;
        case 0x35dd98u: goto label_35dd98;
        case 0x35dd9cu: goto label_35dd9c;
        case 0x35dda0u: goto label_35dda0;
        case 0x35dda4u: goto label_35dda4;
        case 0x35dda8u: goto label_35dda8;
        case 0x35ddacu: goto label_35ddac;
        case 0x35ddb0u: goto label_35ddb0;
        case 0x35ddb4u: goto label_35ddb4;
        case 0x35ddb8u: goto label_35ddb8;
        case 0x35ddbcu: goto label_35ddbc;
        case 0x35ddc0u: goto label_35ddc0;
        case 0x35ddc4u: goto label_35ddc4;
        case 0x35ddc8u: goto label_35ddc8;
        case 0x35ddccu: goto label_35ddcc;
        case 0x35ddd0u: goto label_35ddd0;
        case 0x35ddd4u: goto label_35ddd4;
        case 0x35ddd8u: goto label_35ddd8;
        case 0x35dddcu: goto label_35dddc;
        case 0x35dde0u: goto label_35dde0;
        case 0x35dde4u: goto label_35dde4;
        case 0x35dde8u: goto label_35dde8;
        case 0x35ddecu: goto label_35ddec;
        case 0x35ddf0u: goto label_35ddf0;
        case 0x35ddf4u: goto label_35ddf4;
        case 0x35ddf8u: goto label_35ddf8;
        case 0x35ddfcu: goto label_35ddfc;
        case 0x35de00u: goto label_35de00;
        case 0x35de04u: goto label_35de04;
        case 0x35de08u: goto label_35de08;
        case 0x35de0cu: goto label_35de0c;
        case 0x35de10u: goto label_35de10;
        case 0x35de14u: goto label_35de14;
        case 0x35de18u: goto label_35de18;
        case 0x35de1cu: goto label_35de1c;
        case 0x35de20u: goto label_35de20;
        case 0x35de24u: goto label_35de24;
        case 0x35de28u: goto label_35de28;
        case 0x35de2cu: goto label_35de2c;
        case 0x35de30u: goto label_35de30;
        case 0x35de34u: goto label_35de34;
        case 0x35de38u: goto label_35de38;
        case 0x35de3cu: goto label_35de3c;
        case 0x35de40u: goto label_35de40;
        case 0x35de44u: goto label_35de44;
        case 0x35de48u: goto label_35de48;
        case 0x35de4cu: goto label_35de4c;
        case 0x35de50u: goto label_35de50;
        case 0x35de54u: goto label_35de54;
        case 0x35de58u: goto label_35de58;
        case 0x35de5cu: goto label_35de5c;
        case 0x35de60u: goto label_35de60;
        case 0x35de64u: goto label_35de64;
        case 0x35de68u: goto label_35de68;
        case 0x35de6cu: goto label_35de6c;
        case 0x35de70u: goto label_35de70;
        case 0x35de74u: goto label_35de74;
        case 0x35de78u: goto label_35de78;
        case 0x35de7cu: goto label_35de7c;
        case 0x35de80u: goto label_35de80;
        case 0x35de84u: goto label_35de84;
        case 0x35de88u: goto label_35de88;
        case 0x35de8cu: goto label_35de8c;
        case 0x35de90u: goto label_35de90;
        case 0x35de94u: goto label_35de94;
        case 0x35de98u: goto label_35de98;
        case 0x35de9cu: goto label_35de9c;
        case 0x35dea0u: goto label_35dea0;
        case 0x35dea4u: goto label_35dea4;
        case 0x35dea8u: goto label_35dea8;
        case 0x35deacu: goto label_35deac;
        case 0x35deb0u: goto label_35deb0;
        case 0x35deb4u: goto label_35deb4;
        case 0x35deb8u: goto label_35deb8;
        case 0x35debcu: goto label_35debc;
        case 0x35dec0u: goto label_35dec0;
        case 0x35dec4u: goto label_35dec4;
        case 0x35dec8u: goto label_35dec8;
        case 0x35deccu: goto label_35decc;
        case 0x35ded0u: goto label_35ded0;
        case 0x35ded4u: goto label_35ded4;
        case 0x35ded8u: goto label_35ded8;
        case 0x35dedcu: goto label_35dedc;
        case 0x35dee0u: goto label_35dee0;
        case 0x35dee4u: goto label_35dee4;
        case 0x35dee8u: goto label_35dee8;
        case 0x35deecu: goto label_35deec;
        case 0x35def0u: goto label_35def0;
        case 0x35def4u: goto label_35def4;
        case 0x35def8u: goto label_35def8;
        case 0x35defcu: goto label_35defc;
        case 0x35df00u: goto label_35df00;
        case 0x35df04u: goto label_35df04;
        case 0x35df08u: goto label_35df08;
        case 0x35df0cu: goto label_35df0c;
        case 0x35df10u: goto label_35df10;
        case 0x35df14u: goto label_35df14;
        case 0x35df18u: goto label_35df18;
        case 0x35df1cu: goto label_35df1c;
        case 0x35df20u: goto label_35df20;
        case 0x35df24u: goto label_35df24;
        case 0x35df28u: goto label_35df28;
        case 0x35df2cu: goto label_35df2c;
        case 0x35df30u: goto label_35df30;
        case 0x35df34u: goto label_35df34;
        case 0x35df38u: goto label_35df38;
        case 0x35df3cu: goto label_35df3c;
        case 0x35df40u: goto label_35df40;
        case 0x35df44u: goto label_35df44;
        case 0x35df48u: goto label_35df48;
        case 0x35df4cu: goto label_35df4c;
        case 0x35df50u: goto label_35df50;
        case 0x35df54u: goto label_35df54;
        case 0x35df58u: goto label_35df58;
        case 0x35df5cu: goto label_35df5c;
        case 0x35df60u: goto label_35df60;
        case 0x35df64u: goto label_35df64;
        case 0x35df68u: goto label_35df68;
        case 0x35df6cu: goto label_35df6c;
        case 0x35df70u: goto label_35df70;
        case 0x35df74u: goto label_35df74;
        case 0x35df78u: goto label_35df78;
        case 0x35df7cu: goto label_35df7c;
        case 0x35df80u: goto label_35df80;
        case 0x35df84u: goto label_35df84;
        case 0x35df88u: goto label_35df88;
        case 0x35df8cu: goto label_35df8c;
        case 0x35df90u: goto label_35df90;
        case 0x35df94u: goto label_35df94;
        case 0x35df98u: goto label_35df98;
        case 0x35df9cu: goto label_35df9c;
        case 0x35dfa0u: goto label_35dfa0;
        case 0x35dfa4u: goto label_35dfa4;
        case 0x35dfa8u: goto label_35dfa8;
        case 0x35dfacu: goto label_35dfac;
        case 0x35dfb0u: goto label_35dfb0;
        case 0x35dfb4u: goto label_35dfb4;
        case 0x35dfb8u: goto label_35dfb8;
        case 0x35dfbcu: goto label_35dfbc;
        case 0x35dfc0u: goto label_35dfc0;
        case 0x35dfc4u: goto label_35dfc4;
        case 0x35dfc8u: goto label_35dfc8;
        case 0x35dfccu: goto label_35dfcc;
        case 0x35dfd0u: goto label_35dfd0;
        case 0x35dfd4u: goto label_35dfd4;
        case 0x35dfd8u: goto label_35dfd8;
        case 0x35dfdcu: goto label_35dfdc;
        case 0x35dfe0u: goto label_35dfe0;
        case 0x35dfe4u: goto label_35dfe4;
        case 0x35dfe8u: goto label_35dfe8;
        case 0x35dfecu: goto label_35dfec;
        default: break;
    }

    ctx->pc = 0x35dd80u;

label_35dd80:
    // 0x35dd80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35dd84:
    // 0x35dd84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35dd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35dd88:
    // 0x35dd88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35dd88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35dd8c:
    // 0x35dd8c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35dd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35dd90:
    // 0x35dd90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35dd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35dd94:
    // 0x35dd94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35dd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35dd98:
    // 0x35dd98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35dd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35dd9c:
    // 0x35dd9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35dd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35dda0:
    // 0x35dda0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35dda4:
    // 0x35dda4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x35dda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_35dda8:
    // 0x35dda8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x35dda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_35ddac:
    // 0x35ddac: 0xc115cd0  jal         func_457340
label_35ddb0:
    if (ctx->pc == 0x35DDB0u) {
        ctx->pc = 0x35DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DDACu;
        // 0x35ddb0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DDB4u;
        goto label_35ddb4;
    }
    ctx->pc = 0x35DDACu;
    SET_GPR_U32(ctx, 31, 0x35DDB4u);
    ctx->pc = 0x35DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DDACu;
    // 0x35ddb0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35DDACu, 0x35DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DDB4u;
label_35ddb4:
    // 0x35ddb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35ddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35ddb8:
    // 0x35ddb8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35ddbc:
    // 0x35ddbc: 0x24639fb8  addiu       $v1, $v1, -0x6048
    ctx->pc = 0x35ddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942648));
label_35ddc0:
    // 0x35ddc0: 0x24429fe8  addiu       $v0, $v0, -0x6018
    ctx->pc = 0x35ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942696));
label_35ddc4:
    // 0x35ddc4: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x35ddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_35ddc8:
    // 0x35ddc8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x35ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_35ddcc:
    // 0x35ddcc: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x35ddccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_35ddd0:
    // 0x35ddd0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_35ddd4:
    if (ctx->pc == 0x35DDD4u) {
        ctx->pc = 0x35DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DDD0u;
        // 0x35ddd4: 0xae500010  sw          $s0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DDD8u;
        goto label_35ddd8;
    }
    ctx->pc = 0x35DDD0u;
    {
        const bool branch_taken_0x35ddd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DDD0u;
        // 0x35ddd4: 0xae500010  sw          $s0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ddd0) {
            ctx->pc = 0x35DDE0u;
            goto label_35dde0;
        }
    }
    ctx->pc = 0x35DDD8u;
label_35ddd8:
    // 0x35ddd8: 0xc115d28  jal         func_4574A0
label_35dddc:
    if (ctx->pc == 0x35DDDCu) {
        ctx->pc = 0x35DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DDD8u;
        // 0x35dddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DDE0u;
        goto label_35dde0;
    }
    ctx->pc = 0x35DDD8u;
    SET_GPR_U32(ctx, 31, 0x35DDE0u);
    ctx->pc = 0x35DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DDD8u;
    // 0x35dddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x35DDD8u, 0x35DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DDE0u;
label_35dde0:
    // 0x35dde0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35dde4:
    // 0x35dde4: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x35dde4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_35dde8:
    // 0x35dde8: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x35dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_35ddec:
    // 0x35ddec: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x35ddecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
label_35ddf0:
    // 0x35ddf0: 0xc117194  jal         func_45C650
label_35ddf4:
    if (ctx->pc == 0x35DDF4u) {
        ctx->pc = 0x35DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DDF0u;
        // 0x35ddf4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DDF8u;
        goto label_35ddf8;
    }
    ctx->pc = 0x35DDF0u;
    SET_GPR_U32(ctx, 31, 0x35DDF8u);
    ctx->pc = 0x35DDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DDF0u;
    // 0x35ddf4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35DDF0u, 0x35DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DDF8u;
label_35ddf8:
    // 0x35ddf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35ddfc:
    // 0x35ddfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35ddfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35de00:
    // 0x35de00: 0xc117ac4  jal         func_45EB10
label_35de04:
    if (ctx->pc == 0x35DE04u) {
        ctx->pc = 0x35DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE00u;
        // 0x35de04: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE08u;
        goto label_35de08;
    }
    ctx->pc = 0x35DE00u;
    SET_GPR_U32(ctx, 31, 0x35DE08u);
    ctx->pc = 0x35DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DE00u;
    // 0x35de04: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35DE00u, 0x35DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DE08u;
label_35de08:
    // 0x35de08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35de08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35de0c:
    // 0x35de0c: 0xc117b3e  jal         func_45ECF8
label_35de10:
    if (ctx->pc == 0x35DE10u) {
        ctx->pc = 0x35DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE0Cu;
        // 0x35de10: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE14u;
        goto label_35de14;
    }
    ctx->pc = 0x35DE0Cu;
    SET_GPR_U32(ctx, 31, 0x35DE14u);
    ctx->pc = 0x35DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DE0Cu;
    // 0x35de10: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECF8u, 0x35DE0Cu, 0x35DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DE14u;
label_35de14:
    // 0x35de14: 0x10000003  b           . + 4 + (0x3 << 2)
label_35de18:
    if (ctx->pc == 0x35DE18u) {
        ctx->pc = 0x35DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE14u;
        // 0x35de18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE1Cu;
        goto label_35de1c;
    }
    ctx->pc = 0x35DE14u;
    {
        const bool branch_taken_0x35de14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE14u;
        // 0x35de18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35de14) {
            ctx->pc = 0x35DE24u;
            goto label_35de24;
        }
    }
    ctx->pc = 0x35DE1Cu;
label_35de1c:
    // 0x35de1c: 0x0  nop
    ctx->pc = 0x35de1cu;
    // NOP
label_35de20:
    // 0x35de20: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x35de20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_35de24:
    // 0x35de24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_35de28:
    if (ctx->pc == 0x35DE28u) {
        ctx->pc = 0x35DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE24u;
        // 0x35de28: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE2Cu;
        goto label_35de2c;
    }
    ctx->pc = 0x35DE24u;
    {
        const bool branch_taken_0x35de24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE24u;
        // 0x35de28: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35de24) {
            ctx->pc = 0x35DE3Cu;
            goto label_35de3c;
        }
    }
    ctx->pc = 0x35DE2Cu;
label_35de2c:
    // 0x35de2c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x35de2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_35de30:
    // 0x35de30: 0x5462fffb  bnel        $v1, $v0, . + 4 + (-0x5 << 2)
label_35de34:
    if (ctx->pc == 0x35DE34u) {
        ctx->pc = 0x35DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE30u;
        // 0x35de34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE38u;
        goto label_35de38;
    }
    ctx->pc = 0x35DE30u;
    {
        const bool branch_taken_0x35de30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35de30) {
            ctx->pc = 0x35DE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DE30u;
            // 0x35de34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35de20;
        }
    }
    ctx->pc = 0x35DE38u;
label_35de38:
    // 0x35de38: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x35de38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_35de3c:
    // 0x35de3c: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x35de3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35de40:
    // 0x35de40: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x35de40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_35de44:
    // 0x35de44: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x35de44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35de48:
    // 0x35de48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35de48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35de4c:
    // 0x35de4c: 0x86050018  lh          $a1, 0x18($s0)
    ctx->pc = 0x35de4cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_35de50:
    // 0x35de50: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35de50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35de54:
    // 0x35de54: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x35de54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_35de58:
    // 0x35de58: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x35de58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_35de5c:
    // 0x35de5c: 0x40f809  jalr        $v0
label_35de60:
    if (ctx->pc == 0x35DE60u) {
        ctx->pc = 0x35DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE5Cu;
        // 0x35de60: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE64u;
        goto label_35de64;
    }
    ctx->pc = 0x35DE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DE64u);
        ctx->pc = 0x35DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE5Cu;
        // 0x35de60: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DE5Cu, 0x35DE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DE64u;
label_35de64:
    // 0x35de64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35de64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35de68:
    // 0x35de68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35de68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35de6c:
    // 0x35de6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35de6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35de70:
    // 0x35de70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35de70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35de74:
    // 0x35de74: 0x60f809  jalr        $v1
label_35de78:
    if (ctx->pc == 0x35DE78u) {
        ctx->pc = 0x35DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE74u;
        // 0x35de78: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE7Cu;
        goto label_35de7c;
    }
    ctx->pc = 0x35DE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DE7Cu);
        ctx->pc = 0x35DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE74u;
        // 0x35de78: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DE74u, 0x35DE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DE7Cu;
label_35de7c:
    // 0x35de7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35de7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35de80:
    // 0x35de80: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x35de80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35de84:
    // 0x35de84: 0xc115d5a  jal         func_457568
label_35de88:
    if (ctx->pc == 0x35DE88u) {
        ctx->pc = 0x35DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DE84u;
        // 0x35de88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DE8Cu;
        goto label_35de8c;
    }
    ctx->pc = 0x35DE84u;
    SET_GPR_U32(ctx, 31, 0x35DE8Cu);
    ctx->pc = 0x35DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DE84u;
    // 0x35de88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35DE84u, 0x35DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DE8Cu;
label_35de8c:
    // 0x35de8c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x35de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_35de90:
    // 0x35de90: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x35de90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35de94:
    // 0x35de94: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35de94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35de98:
    // 0x35de98: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x35de98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_35de9c:
    // 0x35de9c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x35de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35dea0:
    // 0x35dea0: 0x40f809  jalr        $v0
label_35dea4:
    if (ctx->pc == 0x35DEA4u) {
        ctx->pc = 0x35DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEA0u;
        // 0x35dea4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DEA8u;
        goto label_35dea8;
    }
    ctx->pc = 0x35DEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DEA8u);
        ctx->pc = 0x35DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEA0u;
        // 0x35dea4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DEA0u, 0x35DEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DEA8u;
label_35dea8:
    // 0x35dea8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35deac:
    if (ctx->pc == 0x35DEACu) {
        ctx->pc = 0x35DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEA8u;
        // 0x35deac: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DEB0u;
        goto label_35deb0;
    }
    ctx->pc = 0x35DEA8u;
    {
        const bool branch_taken_0x35dea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEA8u;
        // 0x35deac: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35dea8) {
            ctx->pc = 0x35DEC0u;
            goto label_35dec0;
        }
    }
    ctx->pc = 0x35DEB0u;
label_35deb0:
    // 0x35deb0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35deb4:
    // 0x35deb4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x35deb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35deb8:
    // 0x35deb8: 0xc115e34  jal         func_4578D0
label_35debc:
    if (ctx->pc == 0x35DEBCu) {
        ctx->pc = 0x35DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEB8u;
        // 0x35debc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DEC0u;
        goto label_35dec0;
    }
    ctx->pc = 0x35DEB8u;
    SET_GPR_U32(ctx, 31, 0x35DEC0u);
    ctx->pc = 0x35DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DEB8u;
    // 0x35debc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4578D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4578D0u, 0x35DEB8u, 0x35DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DEC0u;
label_35dec0:
    // 0x35dec0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35dec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35dec4:
    // 0x35dec4: 0xc117b14  jal         func_45EC50
label_35dec8:
    if (ctx->pc == 0x35DEC8u) {
        ctx->pc = 0x35DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEC4u;
        // 0x35dec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DECCu;
        goto label_35decc;
    }
    ctx->pc = 0x35DEC4u;
    SET_GPR_U32(ctx, 31, 0x35DECCu);
    ctx->pc = 0x35DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DEC4u;
    // 0x35dec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35DEC4u, 0x35DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DECCu;
label_35decc:
    // 0x35decc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x35deccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ded0:
    // 0x35ded0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35ded0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35ded4:
    // 0x35ded4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35ded4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35ded8:
    // 0x35ded8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35ded8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35dedc:
    // 0x35dedc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35dedcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35dee0:
    // 0x35dee0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35dee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dee4:
    // 0x35dee4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35dee8:
    // 0x35dee8: 0x3e00008  jr          $ra
label_35deec:
    if (ctx->pc == 0x35DEECu) {
        ctx->pc = 0x35DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEE8u;
        // 0x35deec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DEF0u;
        goto label_35def0;
    }
    ctx->pc = 0x35DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DEE8u;
        // 0x35deec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DEF0u;
label_35def0:
    // 0x35def0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35def4:
    // 0x35def4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35def4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35def8:
    // 0x35def8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35def8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35defc:
    // 0x35defc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35df00:
    // 0x35df00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35df04:
    // 0x35df04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35df04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35df08:
    // 0x35df08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35df08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35df0c:
    // 0x35df0c: 0x24429fb8  addiu       $v0, $v0, -0x6048
    ctx->pc = 0x35df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942648));
label_35df10:
    // 0x35df10: 0x24639fe8  addiu       $v1, $v1, -0x6018
    ctx->pc = 0x35df10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942696));
label_35df14:
    // 0x35df14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35df14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35df18:
    // 0x35df18: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x35df18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35df1c:
    // 0x35df1c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35df1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_35df20:
    // 0x35df20: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_35df24:
    if (ctx->pc == 0x35DF24u) {
        ctx->pc = 0x35DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF20u;
        // 0x35df24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF28u;
        goto label_35df28;
    }
    ctx->pc = 0x35DF20u;
    {
        const bool branch_taken_0x35df20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF20u;
        // 0x35df24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df20) {
            ctx->pc = 0x35DF40u;
            goto label_35df40;
        }
    }
    ctx->pc = 0x35DF28u;
label_35df28:
    // 0x35df28: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35df28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35df2c:
    // 0x35df2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x35df2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35df30:
    // 0x35df30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35df30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35df34:
    // 0x35df34: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x35df34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35df38:
    // 0x35df38: 0xc115f0c  jal         func_457C30
label_35df3c:
    if (ctx->pc == 0x35DF3Cu) {
        ctx->pc = 0x35DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF38u;
        // 0x35df3c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF40u;
        goto label_35df40;
    }
    ctx->pc = 0x35DF38u;
    SET_GPR_U32(ctx, 31, 0x35DF40u);
    ctx->pc = 0x35DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DF38u;
    // 0x35df3c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35DF38u, 0x35DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF40u;
label_35df40:
    // 0x35df40: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x35df40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35df44:
    // 0x35df44: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35df44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35df48:
    // 0x35df48: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x35df48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_35df4c:
    // 0x35df4c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x35df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35df50:
    // 0x35df50: 0x40f809  jalr        $v0
label_35df54:
    if (ctx->pc == 0x35DF54u) {
        ctx->pc = 0x35DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF50u;
        // 0x35df54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF58u;
        goto label_35df58;
    }
    ctx->pc = 0x35DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DF58u);
        ctx->pc = 0x35DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF50u;
        // 0x35df54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DF50u, 0x35DF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DF58u;
label_35df58:
    // 0x35df58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35df5c:
    if (ctx->pc == 0x35DF5Cu) {
        ctx->pc = 0x35DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF58u;
        // 0x35df5c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF60u;
        goto label_35df60;
    }
    ctx->pc = 0x35DF58u;
    {
        const bool branch_taken_0x35df58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF58u;
        // 0x35df5c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df58) {
            ctx->pc = 0x35DF70u;
            goto label_35df70;
        }
    }
    ctx->pc = 0x35DF60u;
label_35df60:
    // 0x35df60: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35df60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35df64:
    // 0x35df64: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x35df64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35df68:
    // 0x35df68: 0xc115e5a  jal         func_457968
label_35df6c:
    if (ctx->pc == 0x35DF6Cu) {
        ctx->pc = 0x35DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF68u;
        // 0x35df6c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF70u;
        goto label_35df70;
    }
    ctx->pc = 0x35DF68u;
    SET_GPR_U32(ctx, 31, 0x35DF70u);
    ctx->pc = 0x35DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DF68u;
    // 0x35df6c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x35DF68u, 0x35DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF70u;
label_35df70:
    // 0x35df70: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35df74:
    // 0x35df74: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35df78:
    if (ctx->pc == 0x35DF78u) {
        ctx->pc = 0x35DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF74u;
        // 0x35df78: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF7Cu;
        goto label_35df7c;
    }
    ctx->pc = 0x35DF74u;
    {
        const bool branch_taken_0x35df74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35df74) {
            ctx->pc = 0x35DF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DF74u;
            // 0x35df78: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DF88u;
            goto label_35df88;
        }
    }
    ctx->pc = 0x35DF7Cu;
label_35df7c:
    // 0x35df7c: 0xc115d3c  jal         func_4574F0
label_35df80:
    if (ctx->pc == 0x35DF80u) {
        ctx->pc = 0x35DF84u;
        goto label_35df84;
    }
    ctx->pc = 0x35DF7Cu;
    SET_GPR_U32(ctx, 31, 0x35DF84u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DF7Cu, 0x35DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF84u;
label_35df84:
    // 0x35df84: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x35df84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35df88:
    // 0x35df88: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35df8c:
    if (ctx->pc == 0x35DF8Cu) {
        ctx->pc = 0x35DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF88u;
        // 0x35df8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF90u;
        goto label_35df90;
    }
    ctx->pc = 0x35DF88u;
    {
        const bool branch_taken_0x35df88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35df88) {
            ctx->pc = 0x35DF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DF88u;
            // 0x35df8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DF9Cu;
            goto label_35df9c;
        }
    }
    ctx->pc = 0x35DF90u;
label_35df90:
    // 0x35df90: 0xc115d3c  jal         func_4574F0
label_35df94:
    if (ctx->pc == 0x35DF94u) {
        ctx->pc = 0x35DF98u;
        goto label_35df98;
    }
    ctx->pc = 0x35DF90u;
    SET_GPR_U32(ctx, 31, 0x35DF98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DF90u, 0x35DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF98u;
label_35df98:
    // 0x35df98: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35df98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35df9c:
    // 0x35df9c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35dfa0:
    if (ctx->pc == 0x35DFA0u) {
        ctx->pc = 0x35DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF9Cu;
        // 0x35dfa0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFA4u;
        goto label_35dfa4;
    }
    ctx->pc = 0x35DF9Cu;
    {
        const bool branch_taken_0x35df9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF9Cu;
        // 0x35dfa0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df9c) {
            ctx->pc = 0x35DFB0u;
            goto label_35dfb0;
        }
    }
    ctx->pc = 0x35DFA4u;
label_35dfa4:
    // 0x35dfa4: 0xc115d3c  jal         func_4574F0
label_35dfa8:
    if (ctx->pc == 0x35DFA8u) {
        ctx->pc = 0x35DFACu;
        goto label_35dfac;
    }
    ctx->pc = 0x35DFA4u;
    SET_GPR_U32(ctx, 31, 0x35DFACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DFA4u, 0x35DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFACu;
label_35dfac:
    // 0x35dfac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35dfb0:
    // 0x35dfb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35dfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35dfb4:
    // 0x35dfb4: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35dfb8:
    // 0x35dfb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35dfbc:
    // 0x35dfbc: 0xc115cda  jal         func_457368
label_35dfc0:
    if (ctx->pc == 0x35DFC0u) {
        ctx->pc = 0x35DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFBCu;
        // 0x35dfc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFC4u;
        goto label_35dfc4;
    }
    ctx->pc = 0x35DFBCu;
    SET_GPR_U32(ctx, 31, 0x35DFC4u);
    ctx->pc = 0x35DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DFBCu;
    // 0x35dfc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35DFBCu, 0x35DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFC4u;
label_35dfc4:
    // 0x35dfc4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35dfc8:
    // 0x35dfc8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35dfcc:
    if (ctx->pc == 0x35DFCCu) {
        ctx->pc = 0x35DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFC8u;
        // 0x35dfcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFD0u;
        goto label_35dfd0;
    }
    ctx->pc = 0x35DFC8u;
    {
        const bool branch_taken_0x35dfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35dfc8) {
            ctx->pc = 0x35DFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DFC8u;
            // 0x35dfcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DFDCu;
            goto label_35dfdc;
        }
    }
    ctx->pc = 0x35DFD0u;
label_35dfd0:
    // 0x35dfd0: 0xc115cfa  jal         func_4573E8
label_35dfd4:
    if (ctx->pc == 0x35DFD4u) {
        ctx->pc = 0x35DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFD0u;
        // 0x35dfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFD8u;
        goto label_35dfd8;
    }
    ctx->pc = 0x35DFD0u;
    SET_GPR_U32(ctx, 31, 0x35DFD8u);
    ctx->pc = 0x35DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DFD0u;
    // 0x35dfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35DFD0u, 0x35DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFD8u;
label_35dfd8:
    // 0x35dfd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35dfd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dfdc:
    // 0x35dfdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35dfdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dfe0:
    // 0x35dfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dfe4:
    // 0x35dfe4: 0x3e00008  jr          $ra
label_35dfe8:
    if (ctx->pc == 0x35DFE8u) {
        ctx->pc = 0x35DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFE4u;
        // 0x35dfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFECu;
        goto label_35dfec;
    }
    ctx->pc = 0x35DFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFE4u;
        // 0x35dfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DFECu;
label_35dfec:
    // 0x35dfec: 0x0  nop
    ctx->pc = 0x35dfecu;
    // NOP
}
