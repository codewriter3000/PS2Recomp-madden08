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

// Function: sub_00370D80
// Address: 0x370d80 - 0x370f28
void sub_00370D80_0x370d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370D80_0x370d80");
#endif

    switch (ctx->pc) {
        case 0x370d80u: goto label_370d80;
        case 0x370d84u: goto label_370d84;
        case 0x370d88u: goto label_370d88;
        case 0x370d8cu: goto label_370d8c;
        case 0x370d90u: goto label_370d90;
        case 0x370d94u: goto label_370d94;
        case 0x370d98u: goto label_370d98;
        case 0x370d9cu: goto label_370d9c;
        case 0x370da0u: goto label_370da0;
        case 0x370da4u: goto label_370da4;
        case 0x370da8u: goto label_370da8;
        case 0x370dacu: goto label_370dac;
        case 0x370db0u: goto label_370db0;
        case 0x370db4u: goto label_370db4;
        case 0x370db8u: goto label_370db8;
        case 0x370dbcu: goto label_370dbc;
        case 0x370dc0u: goto label_370dc0;
        case 0x370dc4u: goto label_370dc4;
        case 0x370dc8u: goto label_370dc8;
        case 0x370dccu: goto label_370dcc;
        case 0x370dd0u: goto label_370dd0;
        case 0x370dd4u: goto label_370dd4;
        case 0x370dd8u: goto label_370dd8;
        case 0x370ddcu: goto label_370ddc;
        case 0x370de0u: goto label_370de0;
        case 0x370de4u: goto label_370de4;
        case 0x370de8u: goto label_370de8;
        case 0x370decu: goto label_370dec;
        case 0x370df0u: goto label_370df0;
        case 0x370df4u: goto label_370df4;
        case 0x370df8u: goto label_370df8;
        case 0x370dfcu: goto label_370dfc;
        case 0x370e00u: goto label_370e00;
        case 0x370e04u: goto label_370e04;
        case 0x370e08u: goto label_370e08;
        case 0x370e0cu: goto label_370e0c;
        case 0x370e10u: goto label_370e10;
        case 0x370e14u: goto label_370e14;
        case 0x370e18u: goto label_370e18;
        case 0x370e1cu: goto label_370e1c;
        case 0x370e20u: goto label_370e20;
        case 0x370e24u: goto label_370e24;
        case 0x370e28u: goto label_370e28;
        case 0x370e2cu: goto label_370e2c;
        case 0x370e30u: goto label_370e30;
        case 0x370e34u: goto label_370e34;
        case 0x370e38u: goto label_370e38;
        case 0x370e3cu: goto label_370e3c;
        case 0x370e40u: goto label_370e40;
        case 0x370e44u: goto label_370e44;
        case 0x370e48u: goto label_370e48;
        case 0x370e4cu: goto label_370e4c;
        case 0x370e50u: goto label_370e50;
        case 0x370e54u: goto label_370e54;
        case 0x370e58u: goto label_370e58;
        case 0x370e5cu: goto label_370e5c;
        case 0x370e60u: goto label_370e60;
        case 0x370e64u: goto label_370e64;
        case 0x370e68u: goto label_370e68;
        case 0x370e6cu: goto label_370e6c;
        case 0x370e70u: goto label_370e70;
        case 0x370e74u: goto label_370e74;
        case 0x370e78u: goto label_370e78;
        case 0x370e7cu: goto label_370e7c;
        case 0x370e80u: goto label_370e80;
        case 0x370e84u: goto label_370e84;
        case 0x370e88u: goto label_370e88;
        case 0x370e8cu: goto label_370e8c;
        case 0x370e90u: goto label_370e90;
        case 0x370e94u: goto label_370e94;
        case 0x370e98u: goto label_370e98;
        case 0x370e9cu: goto label_370e9c;
        case 0x370ea0u: goto label_370ea0;
        case 0x370ea4u: goto label_370ea4;
        case 0x370ea8u: goto label_370ea8;
        case 0x370eacu: goto label_370eac;
        case 0x370eb0u: goto label_370eb0;
        case 0x370eb4u: goto label_370eb4;
        case 0x370eb8u: goto label_370eb8;
        case 0x370ebcu: goto label_370ebc;
        case 0x370ec0u: goto label_370ec0;
        case 0x370ec4u: goto label_370ec4;
        case 0x370ec8u: goto label_370ec8;
        case 0x370eccu: goto label_370ecc;
        case 0x370ed0u: goto label_370ed0;
        case 0x370ed4u: goto label_370ed4;
        case 0x370ed8u: goto label_370ed8;
        case 0x370edcu: goto label_370edc;
        case 0x370ee0u: goto label_370ee0;
        case 0x370ee4u: goto label_370ee4;
        case 0x370ee8u: goto label_370ee8;
        case 0x370eecu: goto label_370eec;
        case 0x370ef0u: goto label_370ef0;
        case 0x370ef4u: goto label_370ef4;
        case 0x370ef8u: goto label_370ef8;
        case 0x370efcu: goto label_370efc;
        case 0x370f00u: goto label_370f00;
        case 0x370f04u: goto label_370f04;
        case 0x370f08u: goto label_370f08;
        case 0x370f0cu: goto label_370f0c;
        case 0x370f10u: goto label_370f10;
        case 0x370f14u: goto label_370f14;
        case 0x370f18u: goto label_370f18;
        case 0x370f1cu: goto label_370f1c;
        case 0x370f20u: goto label_370f20;
        case 0x370f24u: goto label_370f24;
        default: break;
    }

    ctx->pc = 0x370d80u;

label_370d80:
    // 0x370d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x370d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_370d84:
    // 0x370d84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x370d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_370d88:
    // 0x370d88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x370d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_370d8c:
    // 0x370d8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370d90:
    // 0x370d90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x370d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_370d94:
    // 0x370d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370d98:
    // 0x370d98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x370d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_370d9c:
    // 0x370d9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x370d9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_370da0:
    // 0x370da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370da4:
    // 0x370da4: 0xc0dcb9e  jal         func_372E78
label_370da8:
    if (ctx->pc == 0x370DA8u) {
        ctx->pc = 0x370DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370DA4u;
        // 0x370da8: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370DACu;
        goto label_370dac;
    }
    ctx->pc = 0x370DA4u;
    SET_GPR_U32(ctx, 31, 0x370DACu);
    ctx->pc = 0x370DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370DA4u;
    // 0x370da8: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x370DA4u, 0x370DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370DACu;
label_370dac:
    // 0x370dac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370db0:
    // 0x370db0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370db4:
    // 0x370db4: 0x2463bc50  addiu       $v1, $v1, -0x43B0
    ctx->pc = 0x370db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949968));
label_370db8:
    // 0x370db8: 0x2442bc80  addiu       $v0, $v0, -0x4380
    ctx->pc = 0x370db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950016));
label_370dbc:
    // 0x370dbc: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x370dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
label_370dc0:
    // 0x370dc0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x370dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_370dc4:
    // 0x370dc4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370dc8:
    // 0x370dc8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x370dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_370dcc:
    // 0x370dcc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x370dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_370dd0:
    // 0x370dd0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x370dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_370dd4:
    // 0x370dd4: 0x40f809  jalr        $v0
label_370dd8:
    if (ctx->pc == 0x370DD8u) {
        ctx->pc = 0x370DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370DD4u;
        // 0x370dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370DDCu;
        goto label_370ddc;
    }
    ctx->pc = 0x370DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370DDCu);
        ctx->pc = 0x370DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370DD4u;
        // 0x370dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370DD4u, 0x370DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370DDCu;
label_370ddc:
    // 0x370ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x370ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370de0:
    // 0x370de0: 0xc0da750  jal         func_369D40
label_370de4:
    if (ctx->pc == 0x370DE4u) {
        ctx->pc = 0x370DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370DE0u;
        // 0x370de4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370DE8u;
        goto label_370de8;
    }
    ctx->pc = 0x370DE0u;
    SET_GPR_U32(ctx, 31, 0x370DE8u);
    ctx->pc = 0x370DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370DE0u;
    // 0x370de4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369D40u, 0x370DE0u, 0x370DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370DE8u;
label_370de8:
    // 0x370de8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x370de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_370dec:
    // 0x370dec: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x370decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_370df0:
    // 0x370df0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x370df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_370df4:
    // 0x370df4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x370df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_370df8:
    // 0x370df8: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x370df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_370dfc:
    // 0x370dfc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x370dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_370e00:
    // 0x370e00: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x370e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_370e04:
    // 0x370e04: 0x40f809  jalr        $v0
label_370e08:
    if (ctx->pc == 0x370E08u) {
        ctx->pc = 0x370E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E04u;
        // 0x370e08: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E0Cu;
        goto label_370e0c;
    }
    ctx->pc = 0x370E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370E0Cu);
        ctx->pc = 0x370E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E04u;
        // 0x370e08: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370E04u, 0x370E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370E0Cu;
label_370e0c:
    // 0x370e0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x370e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_370e10:
    // 0x370e10: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x370e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_370e14:
    // 0x370e14: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x370e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_370e18:
    // 0x370e18: 0xa0f809  jalr        $a1
label_370e1c:
    if (ctx->pc == 0x370E1Cu) {
        ctx->pc = 0x370E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E18u;
        // 0x370e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E20u;
        goto label_370e20;
    }
    ctx->pc = 0x370E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x370E20u);
        ctx->pc = 0x370E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E18u;
        // 0x370e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370E18u, 0x370E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370E20u;
label_370e20:
    // 0x370e20: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x370e20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_370e24:
    // 0x370e24: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x370e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370e28:
    // 0x370e28: 0x26100e70  addiu       $s0, $s0, 0xE70
    ctx->pc = 0x370e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3696));
label_370e2c:
    // 0x370e2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x370e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_370e30:
    // 0x370e30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x370e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370e34:
    // 0x370e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370e38:
    // 0x370e38: 0xc0fa876  jal         func_3EA1D8
label_370e3c:
    if (ctx->pc == 0x370E3Cu) {
        ctx->pc = 0x370E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E38u;
        // 0x370e3c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E40u;
        goto label_370e40;
    }
    ctx->pc = 0x370E38u;
    SET_GPR_U32(ctx, 31, 0x370E40u);
    ctx->pc = 0x370E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370E38u;
    // 0x370e3c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA1D8u, 0x370E38u, 0x370E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370E40u;
label_370e40:
    // 0x370e40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370e44:
    // 0x370e44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x370e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370e48:
    // 0x370e48: 0xc0dcc2e  jal         func_3730B8
label_370e4c:
    if (ctx->pc == 0x370E4Cu) {
        ctx->pc = 0x370E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E48u;
        // 0x370e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E50u;
        goto label_370e50;
    }
    ctx->pc = 0x370E48u;
    SET_GPR_U32(ctx, 31, 0x370E50u);
    ctx->pc = 0x370E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370E48u;
    // 0x370e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x370E48u, 0x370E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370E50u;
label_370e50:
    // 0x370e50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x370e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370e54:
    // 0x370e54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x370e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_370e58:
    // 0x370e58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x370e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_370e5c:
    // 0x370e5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x370e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370e60:
    // 0x370e60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x370e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370e64:
    // 0x370e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370e68:
    // 0x370e68: 0x3e00008  jr          $ra
label_370e6c:
    if (ctx->pc == 0x370E6Cu) {
        ctx->pc = 0x370E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E68u;
        // 0x370e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E70u;
        goto label_370e70;
    }
    ctx->pc = 0x370E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E68u;
        // 0x370e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370E70u;
label_370e70:
    // 0x370e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370e74:
    // 0x370e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370e78:
    // 0x370e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370e7c:
    // 0x370e7c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370e80:
    // 0x370e80: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370e84:
    // 0x370e84: 0x10e00023  beqz        $a3, . + 4 + (0x23 << 2)
label_370e88:
    if (ctx->pc == 0x370E88u) {
        ctx->pc = 0x370E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E84u;
        // 0x370e88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E8Cu;
        goto label_370e8c;
    }
    ctx->pc = 0x370E84u;
    {
        const bool branch_taken_0x370e84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E84u;
        // 0x370e88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e84) {
            ctx->pc = 0x370F14u;
            goto label_370f14;
        }
    }
    ctx->pc = 0x370E8Cu;
label_370e8c:
    // 0x370e8c: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_370e90:
    if (ctx->pc == 0x370E90u) {
        ctx->pc = 0x370E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E8Cu;
        // 0x370e90: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E94u;
        goto label_370e94;
    }
    ctx->pc = 0x370E8Cu;
    {
        const bool branch_taken_0x370e8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E8Cu;
        // 0x370e90: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e8c) {
            ctx->pc = 0x370EC0u;
            goto label_370ec0;
        }
    }
    ctx->pc = 0x370E94u;
label_370e94:
    // 0x370e94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_370e98:
    if (ctx->pc == 0x370E98u) {
        ctx->pc = 0x370E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E94u;
        // 0x370e98: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E9Cu;
        goto label_370e9c;
    }
    ctx->pc = 0x370E94u;
    {
        const bool branch_taken_0x370e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E94u;
        // 0x370e98: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e94) {
            ctx->pc = 0x370EACu;
            goto label_370eac;
        }
    }
    ctx->pc = 0x370E9Cu;
label_370e9c:
    // 0x370e9c: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
label_370ea0:
    if (ctx->pc == 0x370EA0u) {
        ctx->pc = 0x370EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E9Cu;
        // 0x370ea0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EA4u;
        goto label_370ea4;
    }
    ctx->pc = 0x370E9Cu;
    {
        const bool branch_taken_0x370e9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x370e9c) {
            ctx->pc = 0x370EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370E9Cu;
            // 0x370ea0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370EE0u;
            goto label_370ee0;
        }
    }
    ctx->pc = 0x370EA4u;
label_370ea4:
    // 0x370ea4: 0x10000015  b           . + 4 + (0x15 << 2)
label_370ea8:
    if (ctx->pc == 0x370EA8u) {
        ctx->pc = 0x370EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EA4u;
        // 0x370ea8: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EACu;
        goto label_370eac;
    }
    ctx->pc = 0x370EA4u;
    {
        const bool branch_taken_0x370ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EA4u;
        // 0x370ea8: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ea4) {
            ctx->pc = 0x370EFCu;
            goto label_370efc;
        }
    }
    ctx->pc = 0x370EACu;
label_370eac:
    // 0x370eac: 0x54c00013  bnel        $a2, $zero, . + 4 + (0x13 << 2)
label_370eb0:
    if (ctx->pc == 0x370EB0u) {
        ctx->pc = 0x370EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EACu;
        // 0x370eb0: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EB4u;
        goto label_370eb4;
    }
    ctx->pc = 0x370EACu;
    {
        const bool branch_taken_0x370eac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370eac) {
            ctx->pc = 0x370EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370EACu;
            // 0x370eb0: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370EFCu;
            goto label_370efc;
        }
    }
    ctx->pc = 0x370EB4u;
label_370eb4:
    // 0x370eb4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x370eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_370eb8:
    // 0x370eb8: 0x1000000a  b           . + 4 + (0xA << 2)
label_370ebc:
    if (ctx->pc == 0x370EBCu) {
        ctx->pc = 0x370EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EB8u;
        // 0x370ebc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EC0u;
        goto label_370ec0;
    }
    ctx->pc = 0x370EB8u;
    {
        const bool branch_taken_0x370eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EB8u;
        // 0x370ebc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370eb8) {
            ctx->pc = 0x370EE4u;
            goto label_370ee4;
        }
    }
    ctx->pc = 0x370EC0u;
label_370ec0:
    // 0x370ec0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x370ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_370ec4:
    // 0x370ec4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x370ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_370ec8:
    // 0x370ec8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ecc:
    // 0x370ecc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370ed0:
    // 0x370ed0: 0x60f809  jalr        $v1
label_370ed4:
    if (ctx->pc == 0x370ED4u) {
        ctx->pc = 0x370ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED0u;
        // 0x370ed4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370ED8u;
        goto label_370ed8;
    }
    ctx->pc = 0x370ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370ED8u);
        ctx->pc = 0x370ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED0u;
        // 0x370ed4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370ED0u, 0x370ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370ED8u;
label_370ed8:
    // 0x370ed8: 0x1000000e  b           . + 4 + (0xE << 2)
label_370edc:
    if (ctx->pc == 0x370EDCu) {
        ctx->pc = 0x370EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED8u;
        // 0x370edc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EE0u;
        goto label_370ee0;
    }
    ctx->pc = 0x370ED8u;
    {
        const bool branch_taken_0x370ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED8u;
        // 0x370edc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ed8) {
            ctx->pc = 0x370F14u;
            goto label_370f14;
        }
    }
    ctx->pc = 0x370EE0u;
label_370ee0:
    // 0x370ee0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370ee4:
    // 0x370ee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ee8:
    // 0x370ee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370eec:
    // 0x370eec: 0x60f809  jalr        $v1
label_370ef0:
    if (ctx->pc == 0x370EF0u) {
        ctx->pc = 0x370EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EECu;
        // 0x370ef0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EF4u;
        goto label_370ef4;
    }
    ctx->pc = 0x370EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370EF4u);
        ctx->pc = 0x370EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EECu;
        // 0x370ef0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370EECu, 0x370EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370EF4u;
label_370ef4:
    // 0x370ef4: 0x10000008  b           . + 4 + (0x8 << 2)
label_370ef8:
    if (ctx->pc == 0x370EF8u) {
        ctx->pc = 0x370EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EF4u;
        // 0x370ef8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EFCu;
        goto label_370efc;
    }
    ctx->pc = 0x370EF4u;
    {
        const bool branch_taken_0x370ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EF4u;
        // 0x370ef8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ef4) {
            ctx->pc = 0x370F18u;
            goto label_370f18;
        }
    }
    ctx->pc = 0x370EFCu;
label_370efc:
    // 0x370efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370f00:
    // 0x370f00: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x370f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_370f04:
    // 0x370f04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370f04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370f08:
    // 0x370f08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370f0c:
    // 0x370f0c: 0x60f809  jalr        $v1
label_370f10:
    if (ctx->pc == 0x370F10u) {
        ctx->pc = 0x370F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F0Cu;
        // 0x370f10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F14u;
        goto label_370f14;
    }
    ctx->pc = 0x370F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370F14u);
        ctx->pc = 0x370F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F0Cu;
        // 0x370f10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370F0Cu, 0x370F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370F14u;
label_370f14:
    // 0x370f14: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370f18:
    // 0x370f18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370f1c:
    // 0x370f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370f20:
    // 0x370f20: 0x3e00008  jr          $ra
label_370f24:
    if (ctx->pc == 0x370F24u) {
        ctx->pc = 0x370F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F20u;
        // 0x370f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F28u;
        goto label_fallthrough_0x370f20;
    }
    ctx->pc = 0x370F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F20u;
        // 0x370f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370f20:
    ctx->pc = 0x370F28u;
}
