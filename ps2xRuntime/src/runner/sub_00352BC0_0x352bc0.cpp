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

// Function: sub_00352BC0
// Address: 0x352bc0 - 0x352e90
void sub_00352BC0_0x352bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352BC0_0x352bc0");
#endif

    switch (ctx->pc) {
        case 0x352bc0u: goto label_352bc0;
        case 0x352bc4u: goto label_352bc4;
        case 0x352bc8u: goto label_352bc8;
        case 0x352bccu: goto label_352bcc;
        case 0x352bd0u: goto label_352bd0;
        case 0x352bd4u: goto label_352bd4;
        case 0x352bd8u: goto label_352bd8;
        case 0x352bdcu: goto label_352bdc;
        case 0x352be0u: goto label_352be0;
        case 0x352be4u: goto label_352be4;
        case 0x352be8u: goto label_352be8;
        case 0x352becu: goto label_352bec;
        case 0x352bf0u: goto label_352bf0;
        case 0x352bf4u: goto label_352bf4;
        case 0x352bf8u: goto label_352bf8;
        case 0x352bfcu: goto label_352bfc;
        case 0x352c00u: goto label_352c00;
        case 0x352c04u: goto label_352c04;
        case 0x352c08u: goto label_352c08;
        case 0x352c0cu: goto label_352c0c;
        case 0x352c10u: goto label_352c10;
        case 0x352c14u: goto label_352c14;
        case 0x352c18u: goto label_352c18;
        case 0x352c1cu: goto label_352c1c;
        case 0x352c20u: goto label_352c20;
        case 0x352c24u: goto label_352c24;
        case 0x352c28u: goto label_352c28;
        case 0x352c2cu: goto label_352c2c;
        case 0x352c30u: goto label_352c30;
        case 0x352c34u: goto label_352c34;
        case 0x352c38u: goto label_352c38;
        case 0x352c3cu: goto label_352c3c;
        case 0x352c40u: goto label_352c40;
        case 0x352c44u: goto label_352c44;
        case 0x352c48u: goto label_352c48;
        case 0x352c4cu: goto label_352c4c;
        case 0x352c50u: goto label_352c50;
        case 0x352c54u: goto label_352c54;
        case 0x352c58u: goto label_352c58;
        case 0x352c5cu: goto label_352c5c;
        case 0x352c60u: goto label_352c60;
        case 0x352c64u: goto label_352c64;
        case 0x352c68u: goto label_352c68;
        case 0x352c6cu: goto label_352c6c;
        case 0x352c70u: goto label_352c70;
        case 0x352c74u: goto label_352c74;
        case 0x352c78u: goto label_352c78;
        case 0x352c7cu: goto label_352c7c;
        case 0x352c80u: goto label_352c80;
        case 0x352c84u: goto label_352c84;
        case 0x352c88u: goto label_352c88;
        case 0x352c8cu: goto label_352c8c;
        case 0x352c90u: goto label_352c90;
        case 0x352c94u: goto label_352c94;
        case 0x352c98u: goto label_352c98;
        case 0x352c9cu: goto label_352c9c;
        case 0x352ca0u: goto label_352ca0;
        case 0x352ca4u: goto label_352ca4;
        case 0x352ca8u: goto label_352ca8;
        case 0x352cacu: goto label_352cac;
        case 0x352cb0u: goto label_352cb0;
        case 0x352cb4u: goto label_352cb4;
        case 0x352cb8u: goto label_352cb8;
        case 0x352cbcu: goto label_352cbc;
        case 0x352cc0u: goto label_352cc0;
        case 0x352cc4u: goto label_352cc4;
        case 0x352cc8u: goto label_352cc8;
        case 0x352cccu: goto label_352ccc;
        case 0x352cd0u: goto label_352cd0;
        case 0x352cd4u: goto label_352cd4;
        case 0x352cd8u: goto label_352cd8;
        case 0x352cdcu: goto label_352cdc;
        case 0x352ce0u: goto label_352ce0;
        case 0x352ce4u: goto label_352ce4;
        case 0x352ce8u: goto label_352ce8;
        case 0x352cecu: goto label_352cec;
        case 0x352cf0u: goto label_352cf0;
        case 0x352cf4u: goto label_352cf4;
        case 0x352cf8u: goto label_352cf8;
        case 0x352cfcu: goto label_352cfc;
        case 0x352d00u: goto label_352d00;
        case 0x352d04u: goto label_352d04;
        case 0x352d08u: goto label_352d08;
        case 0x352d0cu: goto label_352d0c;
        case 0x352d10u: goto label_352d10;
        case 0x352d14u: goto label_352d14;
        case 0x352d18u: goto label_352d18;
        case 0x352d1cu: goto label_352d1c;
        case 0x352d20u: goto label_352d20;
        case 0x352d24u: goto label_352d24;
        case 0x352d28u: goto label_352d28;
        case 0x352d2cu: goto label_352d2c;
        case 0x352d30u: goto label_352d30;
        case 0x352d34u: goto label_352d34;
        case 0x352d38u: goto label_352d38;
        case 0x352d3cu: goto label_352d3c;
        case 0x352d40u: goto label_352d40;
        case 0x352d44u: goto label_352d44;
        case 0x352d48u: goto label_352d48;
        case 0x352d4cu: goto label_352d4c;
        case 0x352d50u: goto label_352d50;
        case 0x352d54u: goto label_352d54;
        case 0x352d58u: goto label_352d58;
        case 0x352d5cu: goto label_352d5c;
        case 0x352d60u: goto label_352d60;
        case 0x352d64u: goto label_352d64;
        case 0x352d68u: goto label_352d68;
        case 0x352d6cu: goto label_352d6c;
        case 0x352d70u: goto label_352d70;
        case 0x352d74u: goto label_352d74;
        case 0x352d78u: goto label_352d78;
        case 0x352d7cu: goto label_352d7c;
        case 0x352d80u: goto label_352d80;
        case 0x352d84u: goto label_352d84;
        case 0x352d88u: goto label_352d88;
        case 0x352d8cu: goto label_352d8c;
        case 0x352d90u: goto label_352d90;
        case 0x352d94u: goto label_352d94;
        case 0x352d98u: goto label_352d98;
        case 0x352d9cu: goto label_352d9c;
        case 0x352da0u: goto label_352da0;
        case 0x352da4u: goto label_352da4;
        case 0x352da8u: goto label_352da8;
        case 0x352dacu: goto label_352dac;
        case 0x352db0u: goto label_352db0;
        case 0x352db4u: goto label_352db4;
        case 0x352db8u: goto label_352db8;
        case 0x352dbcu: goto label_352dbc;
        case 0x352dc0u: goto label_352dc0;
        case 0x352dc4u: goto label_352dc4;
        case 0x352dc8u: goto label_352dc8;
        case 0x352dccu: goto label_352dcc;
        case 0x352dd0u: goto label_352dd0;
        case 0x352dd4u: goto label_352dd4;
        case 0x352dd8u: goto label_352dd8;
        case 0x352ddcu: goto label_352ddc;
        case 0x352de0u: goto label_352de0;
        case 0x352de4u: goto label_352de4;
        case 0x352de8u: goto label_352de8;
        case 0x352decu: goto label_352dec;
        case 0x352df0u: goto label_352df0;
        case 0x352df4u: goto label_352df4;
        case 0x352df8u: goto label_352df8;
        case 0x352dfcu: goto label_352dfc;
        case 0x352e00u: goto label_352e00;
        case 0x352e04u: goto label_352e04;
        case 0x352e08u: goto label_352e08;
        case 0x352e0cu: goto label_352e0c;
        case 0x352e10u: goto label_352e10;
        case 0x352e14u: goto label_352e14;
        case 0x352e18u: goto label_352e18;
        case 0x352e1cu: goto label_352e1c;
        case 0x352e20u: goto label_352e20;
        case 0x352e24u: goto label_352e24;
        case 0x352e28u: goto label_352e28;
        case 0x352e2cu: goto label_352e2c;
        case 0x352e30u: goto label_352e30;
        case 0x352e34u: goto label_352e34;
        case 0x352e38u: goto label_352e38;
        case 0x352e3cu: goto label_352e3c;
        case 0x352e40u: goto label_352e40;
        case 0x352e44u: goto label_352e44;
        case 0x352e48u: goto label_352e48;
        case 0x352e4cu: goto label_352e4c;
        case 0x352e50u: goto label_352e50;
        case 0x352e54u: goto label_352e54;
        case 0x352e58u: goto label_352e58;
        case 0x352e5cu: goto label_352e5c;
        case 0x352e60u: goto label_352e60;
        case 0x352e64u: goto label_352e64;
        case 0x352e68u: goto label_352e68;
        case 0x352e6cu: goto label_352e6c;
        case 0x352e70u: goto label_352e70;
        case 0x352e74u: goto label_352e74;
        case 0x352e78u: goto label_352e78;
        case 0x352e7cu: goto label_352e7c;
        case 0x352e80u: goto label_352e80;
        case 0x352e84u: goto label_352e84;
        case 0x352e88u: goto label_352e88;
        case 0x352e8cu: goto label_352e8c;
        default: break;
    }

    ctx->pc = 0x352bc0u;

label_352bc0:
    // 0x352bc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x352bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_352bc4:
    // 0x352bc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x352bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_352bc8:
    // 0x352bc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x352bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_352bcc:
    // 0x352bcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x352bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352bd0:
    // 0x352bd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x352bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_352bd4:
    // 0x352bd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x352bd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_352bd8:
    // 0x352bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352bdc:
    // 0x352bdc: 0xc0dcb9e  jal         func_372E78
label_352be0:
    if (ctx->pc == 0x352BE0u) {
        ctx->pc = 0x352BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BDCu;
        // 0x352be0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352BE4u;
        goto label_352be4;
    }
    ctx->pc = 0x352BDCu;
    SET_GPR_U32(ctx, 31, 0x352BE4u);
    ctx->pc = 0x352BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352BDCu;
    // 0x352be0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x352BDCu, 0x352BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352BE4u;
label_352be4:
    // 0x352be4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x352be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_352be8:
    // 0x352be8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x352be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_352bec:
    // 0x352bec: 0x24638da0  addiu       $v1, $v1, -0x7260
    ctx->pc = 0x352becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938016));
label_352bf0:
    // 0x352bf0: 0x24428dd0  addiu       $v0, $v0, -0x7230
    ctx->pc = 0x352bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938064));
label_352bf4:
    // 0x352bf4: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x352bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_352bf8:
    // 0x352bf8: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x352bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_352bfc:
    // 0x352bfc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x352bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_352c00:
    // 0x352c00: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x352c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_352c04:
    // 0x352c04: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x352c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_352c08:
    // 0x352c08: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x352c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_352c0c:
    // 0x352c0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x352c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_352c10:
    // 0x352c10: 0x40f809  jalr        $v0
label_352c14:
    if (ctx->pc == 0x352C14u) {
        ctx->pc = 0x352C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C10u;
        // 0x352c14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352C18u;
        goto label_352c18;
    }
    ctx->pc = 0x352C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352C18u);
        ctx->pc = 0x352C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C10u;
        // 0x352c14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352C10u, 0x352C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352C18u;
label_352c18:
    // 0x352c18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352c1c:
    // 0x352c1c: 0xc0da750  jal         func_369D40
label_352c20:
    if (ctx->pc == 0x352C20u) {
        ctx->pc = 0x352C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C1Cu;
        // 0x352c20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352C24u;
        goto label_352c24;
    }
    ctx->pc = 0x352C1Cu;
    SET_GPR_U32(ctx, 31, 0x352C24u);
    ctx->pc = 0x352C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352C1Cu;
    // 0x352c20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369D40u, 0x352C1Cu, 0x352C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352C24u;
label_352c24:
    // 0x352c24: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x352c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_352c28:
    // 0x352c28: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x352c28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_352c2c:
    // 0x352c2c: 0x26102d80  addiu       $s0, $s0, 0x2D80
    ctx->pc = 0x352c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11648));
label_352c30:
    // 0x352c30: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x352c30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352c34:
    // 0x352c34: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x352c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_352c38:
    // 0x352c38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x352c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352c3c:
    // 0x352c3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x352c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_352c40:
    // 0x352c40: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x352c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_352c44:
    // 0x352c44: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x352c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_352c48:
    // 0x352c48: 0xc0d4072  jal         func_3501C8
label_352c4c:
    if (ctx->pc == 0x352C4Cu) {
        ctx->pc = 0x352C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C48u;
        // 0x352c4c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352C50u;
        goto label_352c50;
    }
    ctx->pc = 0x352C48u;
    SET_GPR_U32(ctx, 31, 0x352C50u);
    ctx->pc = 0x352C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352C48u;
    // 0x352c4c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x352C48u, 0x352C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352C50u;
label_352c50:
    // 0x352c50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352c54:
    // 0x352c54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352c58:
    // 0x352c58: 0xc0dcc34  jal         func_3730D0
label_352c5c:
    if (ctx->pc == 0x352C5Cu) {
        ctx->pc = 0x352C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C58u;
        // 0x352c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352C60u;
        goto label_352c60;
    }
    ctx->pc = 0x352C58u;
    SET_GPR_U32(ctx, 31, 0x352C60u);
    ctx->pc = 0x352C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352C58u;
    // 0x352c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x352C58u, 0x352C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352C60u;
label_352c60:
    // 0x352c60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x352c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352c64:
    // 0x352c64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x352c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352c68:
    // 0x352c68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x352c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352c6c:
    // 0x352c6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x352c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352c70:
    // 0x352c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352c74:
    // 0x352c74: 0x3e00008  jr          $ra
label_352c78:
    if (ctx->pc == 0x352C78u) {
        ctx->pc = 0x352C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C74u;
        // 0x352c78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352C7Cu;
        goto label_352c7c;
    }
    ctx->pc = 0x352C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C74u;
        // 0x352c78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352C7Cu;
label_352c7c:
    // 0x352c7c: 0x0  nop
    ctx->pc = 0x352c7cu;
    // NOP
label_352c80:
    // 0x352c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_352c84:
    // 0x352c84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352c88:
    // 0x352c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352c8c:
    // 0x352c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352c90:
    // 0x352c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352c94:
    // 0x352c94: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352c98:
    // 0x352c98: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352c9c:
    if (ctx->pc == 0x352C9Cu) {
        ctx->pc = 0x352C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C98u;
        // 0x352c9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CA0u;
        goto label_352ca0;
    }
    ctx->pc = 0x352C98u;
    {
        const bool branch_taken_0x352c98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C98u;
        // 0x352c9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352c98) {
            ctx->pc = 0x352CB8u;
            goto label_352cb8;
        }
    }
    ctx->pc = 0x352CA0u;
label_352ca0:
    // 0x352ca0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352ca4:
    // 0x352ca4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352ca8:
    // 0x352ca8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352cac:
    // 0x352cac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352cb0:
    // 0x352cb0: 0x60f809  jalr        $v1
label_352cb4:
    if (ctx->pc == 0x352CB4u) {
        ctx->pc = 0x352CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CB0u;
        // 0x352cb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CB8u;
        goto label_352cb8;
    }
    ctx->pc = 0x352CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352CB8u);
        ctx->pc = 0x352CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CB0u;
        // 0x352cb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CB0u, 0x352CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352CB8u;
label_352cb8:
    // 0x352cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352cbc:
    // 0x352cbc: 0xc0dcc22  jal         func_373088
label_352cc0:
    if (ctx->pc == 0x352CC0u) {
        ctx->pc = 0x352CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CBCu;
        // 0x352cc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CC4u;
        goto label_352cc4;
    }
    ctx->pc = 0x352CBCu;
    SET_GPR_U32(ctx, 31, 0x352CC4u);
    ctx->pc = 0x352CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352CBCu;
    // 0x352cc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352CBCu, 0x352CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352CC4u;
label_352cc4:
    // 0x352cc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352cc8:
    // 0x352cc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352ccc:
    // 0x352ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352cd0:
    // 0x352cd0: 0x3e00008  jr          $ra
label_352cd4:
    if (ctx->pc == 0x352CD4u) {
        ctx->pc = 0x352CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CD0u;
        // 0x352cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CD8u;
        goto label_352cd8;
    }
    ctx->pc = 0x352CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CD0u;
        // 0x352cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352CD8u;
label_352cd8:
    // 0x352cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352cdc:
    // 0x352cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352ce0:
    // 0x352ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352ce4:
    // 0x352ce4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x352ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_352ce8:
    // 0x352ce8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x352ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352cec:
    // 0x352cec: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
label_352cf0:
    if (ctx->pc == 0x352CF0u) {
        ctx->pc = 0x352CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CECu;
        // 0x352cf0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CF4u;
        goto label_352cf4;
    }
    ctx->pc = 0x352CECu;
    {
        const bool branch_taken_0x352cec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x352CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CECu;
        // 0x352cf0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cec) {
            ctx->pc = 0x352D68u;
            goto label_352d68;
        }
    }
    ctx->pc = 0x352CF4u;
label_352cf4:
    // 0x352cf4: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_352cf8:
    if (ctx->pc == 0x352CF8u) {
        ctx->pc = 0x352CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CF4u;
        // 0x352cf8: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CFCu;
        goto label_352cfc;
    }
    ctx->pc = 0x352CF4u;
    {
        const bool branch_taken_0x352cf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x352CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CF4u;
        // 0x352cf8: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cf4) {
            ctx->pc = 0x352D30u;
            goto label_352d30;
        }
    }
    ctx->pc = 0x352CFCu;
label_352cfc:
    // 0x352cfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_352d00:
    if (ctx->pc == 0x352D00u) {
        ctx->pc = 0x352D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CFCu;
        // 0x352d00: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D04u;
        goto label_352d04;
    }
    ctx->pc = 0x352CFCu;
    {
        const bool branch_taken_0x352cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CFCu;
        // 0x352d00: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cfc) {
            ctx->pc = 0x352D14u;
            goto label_352d14;
        }
    }
    ctx->pc = 0x352D04u;
label_352d04:
    // 0x352d04: 0x50c20008  beql        $a2, $v0, . + 4 + (0x8 << 2)
label_352d08:
    if (ctx->pc == 0x352D08u) {
        ctx->pc = 0x352D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D04u;
        // 0x352d08: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D0Cu;
        goto label_352d0c;
    }
    ctx->pc = 0x352D04u;
    {
        const bool branch_taken_0x352d04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x352d04) {
            ctx->pc = 0x352D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352D04u;
            // 0x352d08: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352D28u;
            goto label_352d28;
        }
    }
    ctx->pc = 0x352D0Cu;
label_352d0c:
    // 0x352d0c: 0x10000010  b           . + 4 + (0x10 << 2)
label_352d10:
    if (ctx->pc == 0x352D10u) {
        ctx->pc = 0x352D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D0Cu;
        // 0x352d10: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D14u;
        goto label_352d14;
    }
    ctx->pc = 0x352D0Cu;
    {
        const bool branch_taken_0x352d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D0Cu;
        // 0x352d10: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d0c) {
            ctx->pc = 0x352D50u;
            goto label_352d50;
        }
    }
    ctx->pc = 0x352D14u;
label_352d14:
    // 0x352d14: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
label_352d18:
    if (ctx->pc == 0x352D18u) {
        ctx->pc = 0x352D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D14u;
        // 0x352d18: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D1Cu;
        goto label_352d1c;
    }
    ctx->pc = 0x352D14u;
    {
        const bool branch_taken_0x352d14 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x352d14) {
            ctx->pc = 0x352D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352D14u;
            // 0x352d18: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352D50u;
            goto label_352d50;
        }
    }
    ctx->pc = 0x352D1Cu;
label_352d1c:
    // 0x352d1c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x352d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_352d20:
    // 0x352d20: 0x10000005  b           . + 4 + (0x5 << 2)
label_352d24:
    if (ctx->pc == 0x352D24u) {
        ctx->pc = 0x352D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D20u;
        // 0x352d24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D28u;
        goto label_352d28;
    }
    ctx->pc = 0x352D20u;
    {
        const bool branch_taken_0x352d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D20u;
        // 0x352d24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d20) {
            ctx->pc = 0x352D38u;
            goto label_352d38;
        }
    }
    ctx->pc = 0x352D28u;
label_352d28:
    // 0x352d28: 0x10000003  b           . + 4 + (0x3 << 2)
label_352d2c:
    if (ctx->pc == 0x352D2Cu) {
        ctx->pc = 0x352D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D28u;
        // 0x352d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D30u;
        goto label_352d30;
    }
    ctx->pc = 0x352D28u;
    {
        const bool branch_taken_0x352d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D28u;
        // 0x352d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d28) {
            ctx->pc = 0x352D38u;
            goto label_352d38;
        }
    }
    ctx->pc = 0x352D30u;
label_352d30:
    // 0x352d30: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x352d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_352d34:
    // 0x352d34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x352d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_352d38:
    // 0x352d38: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352d3c:
    // 0x352d3c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352d40:
    // 0x352d40: 0x60f809  jalr        $v1
label_352d44:
    if (ctx->pc == 0x352D44u) {
        ctx->pc = 0x352D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D40u;
        // 0x352d44: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D48u;
        goto label_352d48;
    }
    ctx->pc = 0x352D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352D48u);
        ctx->pc = 0x352D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D40u;
        // 0x352d44: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D40u, 0x352D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352D48u;
label_352d48:
    // 0x352d48: 0x10000008  b           . + 4 + (0x8 << 2)
label_352d4c:
    if (ctx->pc == 0x352D4Cu) {
        ctx->pc = 0x352D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D48u;
        // 0x352d4c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D50u;
        goto label_352d50;
    }
    ctx->pc = 0x352D48u;
    {
        const bool branch_taken_0x352d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D48u;
        // 0x352d4c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d48) {
            ctx->pc = 0x352D6Cu;
            goto label_352d6c;
        }
    }
    ctx->pc = 0x352D50u;
label_352d50:
    // 0x352d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352d54:
    // 0x352d54: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352d58:
    // 0x352d58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352d5c:
    // 0x352d5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352d60:
    // 0x352d60: 0x60f809  jalr        $v1
label_352d64:
    if (ctx->pc == 0x352D64u) {
        ctx->pc = 0x352D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D60u;
        // 0x352d64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D68u;
        goto label_352d68;
    }
    ctx->pc = 0x352D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352D68u);
        ctx->pc = 0x352D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D60u;
        // 0x352d64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D60u, 0x352D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352D68u;
label_352d68:
    // 0x352d68: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352d6c:
    // 0x352d6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352d70:
    // 0x352d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352d74:
    // 0x352d74: 0x3e00008  jr          $ra
label_352d78:
    if (ctx->pc == 0x352D78u) {
        ctx->pc = 0x352D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D74u;
        // 0x352d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D7Cu;
        goto label_352d7c;
    }
    ctx->pc = 0x352D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D74u;
        // 0x352d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352D7Cu;
label_352d7c:
    // 0x352d7c: 0x0  nop
    ctx->pc = 0x352d7cu;
    // NOP
label_352d80:
    // 0x352d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_352d84:
    // 0x352d84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_352d88:
    // 0x352d88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_352d8c:
    // 0x352d8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x352d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352d90:
    // 0x352d90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_352d94:
    // 0x352d94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x352d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352d98:
    // 0x352d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352d9c:
    // 0x352d9c: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x352d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_352da0:
    // 0x352da0: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
label_352da4:
    if (ctx->pc == 0x352DA4u) {
        ctx->pc = 0x352DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DA0u;
        // 0x352da4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DA8u;
        goto label_352da8;
    }
    ctx->pc = 0x352DA0u;
    {
        const bool branch_taken_0x352da0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DA0u;
        // 0x352da4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352da0) {
            ctx->pc = 0x352E70u;
            goto label_352e70;
        }
    }
    ctx->pc = 0x352DA8u;
label_352da8:
    // 0x352da8: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352dac:
    // 0x352dac: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352db0:
    if (ctx->pc == 0x352DB0u) {
        ctx->pc = 0x352DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DACu;
        // 0x352db0: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DB4u;
        goto label_352db4;
    }
    ctx->pc = 0x352DACu;
    {
        const bool branch_taken_0x352dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DACu;
        // 0x352db0: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352dac) {
            ctx->pc = 0x352DC8u;
            goto label_352dc8;
        }
    }
    ctx->pc = 0x352DB4u;
label_352db4:
    // 0x352db4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352db8:
    // 0x352db8: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_352dbc:
    if (ctx->pc == 0x352DBCu) {
        ctx->pc = 0x352DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DB8u;
        // 0x352dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DC0u;
        goto label_352dc0;
    }
    ctx->pc = 0x352DB8u;
    {
        const bool branch_taken_0x352db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DB8u;
        // 0x352dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352db8) {
            ctx->pc = 0x352E40u;
            goto label_352e40;
        }
    }
    ctx->pc = 0x352DC0u;
label_352dc0:
    // 0x352dc0: 0x10000027  b           . + 4 + (0x27 << 2)
label_352dc4:
    if (ctx->pc == 0x352DC4u) {
        ctx->pc = 0x352DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DC0u;
        // 0x352dc4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DC8u;
        goto label_352dc8;
    }
    ctx->pc = 0x352DC0u;
    {
        const bool branch_taken_0x352dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DC0u;
        // 0x352dc4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352dc0) {
            ctx->pc = 0x352E60u;
            goto label_352e60;
        }
    }
    ctx->pc = 0x352DC8u;
label_352dc8:
    // 0x352dc8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x352dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_352dcc:
    // 0x352dcc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x352dccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_352dd0:
    // 0x352dd0: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x352dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_352dd4:
    // 0x352dd4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x352dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_352dd8:
    // 0x352dd8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x352dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_352ddc:
    // 0x352ddc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x352ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_352de0:
    // 0x352de0: 0x84c50008  lh          $a1, 0x8($a2)
    ctx->pc = 0x352de0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
label_352de4:
    // 0x352de4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x352de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_352de8:
    // 0x352de8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x352de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_352dec:
    // 0x352dec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x352decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_352df0:
    // 0x352df0: 0x40f809  jalr        $v0
label_352df4:
    if (ctx->pc == 0x352DF4u) {
        ctx->pc = 0x352DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DF0u;
        // 0x352df4: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DF8u;
        goto label_352df8;
    }
    ctx->pc = 0x352DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352DF8u);
        ctx->pc = 0x352DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DF0u;
        // 0x352df4: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352DF0u, 0x352DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352DF8u;
label_352df8:
    // 0x352df8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x352df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_352dfc:
    // 0x352dfc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x352dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_352e00:
    // 0x352e00: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x352e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_352e04:
    // 0x352e04: 0xa0f809  jalr        $a1
label_352e08:
    if (ctx->pc == 0x352E08u) {
        ctx->pc = 0x352E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E04u;
        // 0x352e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E0Cu;
        goto label_352e0c;
    }
    ctx->pc = 0x352E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x352E0Cu);
        ctx->pc = 0x352E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E04u;
        // 0x352e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E04u, 0x352E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E0Cu;
label_352e0c:
    // 0x352e0c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x352e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_352e10:
    // 0x352e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x352e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352e14:
    // 0x352e14: 0x26102cd8  addiu       $s0, $s0, 0x2CD8
    ctx->pc = 0x352e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11480));
label_352e18:
    // 0x352e18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352e1c:
    // 0x352e1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352e20:
    // 0x352e20: 0xc0fa7e2  jal         func_3E9F88
label_352e24:
    if (ctx->pc == 0x352E24u) {
        ctx->pc = 0x352E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E20u;
        // 0x352e24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E28u;
        goto label_352e28;
    }
    ctx->pc = 0x352E20u;
    SET_GPR_U32(ctx, 31, 0x352E28u);
    ctx->pc = 0x352E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E20u;
    // 0x352e24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x352E20u, 0x352E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E28u;
label_352e28:
    // 0x352e28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352e2c:
    // 0x352e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352e30:
    // 0x352e30: 0xc0dcc2e  jal         func_3730B8
label_352e34:
    if (ctx->pc == 0x352E34u) {
        ctx->pc = 0x352E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E30u;
        // 0x352e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E38u;
        goto label_352e38;
    }
    ctx->pc = 0x352E30u;
    SET_GPR_U32(ctx, 31, 0x352E38u);
    ctx->pc = 0x352E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E30u;
    // 0x352e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x352E30u, 0x352E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E38u;
label_352e38:
    // 0x352e38: 0x1000000e  b           . + 4 + (0xE << 2)
label_352e3c:
    if (ctx->pc == 0x352E3Cu) {
        ctx->pc = 0x352E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E38u;
        // 0x352e3c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E40u;
        goto label_352e40;
    }
    ctx->pc = 0x352E38u;
    {
        const bool branch_taken_0x352e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E38u;
        // 0x352e3c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352e38) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E40u;
label_352e40:
    // 0x352e40: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352e44:
    // 0x352e44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352e48:
    // 0x352e48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352e4c:
    // 0x352e4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352e50:
    // 0x352e50: 0x60f809  jalr        $v1
label_352e54:
    if (ctx->pc == 0x352E54u) {
        ctx->pc = 0x352E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E50u;
        // 0x352e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E58u;
        goto label_352e58;
    }
    ctx->pc = 0x352E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352E58u);
        ctx->pc = 0x352E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E50u;
        // 0x352e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E50u, 0x352E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E58u;
label_352e58:
    // 0x352e58: 0x10000006  b           . + 4 + (0x6 << 2)
label_352e5c:
    if (ctx->pc == 0x352E5Cu) {
        ctx->pc = 0x352E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E58u;
        // 0x352e5c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E60u;
        goto label_352e60;
    }
    ctx->pc = 0x352E58u;
    {
        const bool branch_taken_0x352e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E58u;
        // 0x352e5c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352e58) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E60u;
label_352e60:
    // 0x352e60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352e64:
    // 0x352e64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352e68:
    // 0x352e68: 0x60f809  jalr        $v1
label_352e6c:
    if (ctx->pc == 0x352E6Cu) {
        ctx->pc = 0x352E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E68u;
        // 0x352e6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E70u;
        goto label_352e70;
    }
    ctx->pc = 0x352E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352E70u);
        ctx->pc = 0x352E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E68u;
        // 0x352e6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E68u, 0x352E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E70u;
label_352e70:
    // 0x352e70: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x352e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_352e74:
    // 0x352e74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x352e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352e78:
    // 0x352e78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x352e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352e7c:
    // 0x352e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352e80:
    // 0x352e80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x352e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352e84:
    // 0x352e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352e88:
    // 0x352e88: 0x3e00008  jr          $ra
label_352e8c:
    if (ctx->pc == 0x352E8Cu) {
        ctx->pc = 0x352E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E88u;
        // 0x352e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E90u;
        goto label_fallthrough_0x352e88;
    }
    ctx->pc = 0x352E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E88u;
        // 0x352e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352e88:
    ctx->pc = 0x352E90u;
}
