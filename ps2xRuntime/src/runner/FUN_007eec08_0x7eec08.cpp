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

// Function: FUN_007eec08
// Address: 0x7eec08 - 0x7eee10
void FUN_007eec08_0x7eec08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eec08_0x7eec08");
#endif

    switch (ctx->pc) {
        case 0x7eec08u: goto label_7eec08;
        case 0x7eec0cu: goto label_7eec0c;
        case 0x7eec10u: goto label_7eec10;
        case 0x7eec14u: goto label_7eec14;
        case 0x7eec18u: goto label_7eec18;
        case 0x7eec1cu: goto label_7eec1c;
        case 0x7eec20u: goto label_7eec20;
        case 0x7eec24u: goto label_7eec24;
        case 0x7eec28u: goto label_7eec28;
        case 0x7eec2cu: goto label_7eec2c;
        case 0x7eec30u: goto label_7eec30;
        case 0x7eec34u: goto label_7eec34;
        case 0x7eec38u: goto label_7eec38;
        case 0x7eec3cu: goto label_7eec3c;
        case 0x7eec40u: goto label_7eec40;
        case 0x7eec44u: goto label_7eec44;
        case 0x7eec48u: goto label_7eec48;
        case 0x7eec4cu: goto label_7eec4c;
        case 0x7eec50u: goto label_7eec50;
        case 0x7eec54u: goto label_7eec54;
        case 0x7eec58u: goto label_7eec58;
        case 0x7eec5cu: goto label_7eec5c;
        case 0x7eec60u: goto label_7eec60;
        case 0x7eec64u: goto label_7eec64;
        case 0x7eec68u: goto label_7eec68;
        case 0x7eec6cu: goto label_7eec6c;
        case 0x7eec70u: goto label_7eec70;
        case 0x7eec74u: goto label_7eec74;
        case 0x7eec78u: goto label_7eec78;
        case 0x7eec7cu: goto label_7eec7c;
        case 0x7eec80u: goto label_7eec80;
        case 0x7eec84u: goto label_7eec84;
        case 0x7eec88u: goto label_7eec88;
        case 0x7eec8cu: goto label_7eec8c;
        case 0x7eec90u: goto label_7eec90;
        case 0x7eec94u: goto label_7eec94;
        case 0x7eec98u: goto label_7eec98;
        case 0x7eec9cu: goto label_7eec9c;
        case 0x7eeca0u: goto label_7eeca0;
        case 0x7eeca4u: goto label_7eeca4;
        case 0x7eeca8u: goto label_7eeca8;
        case 0x7eecacu: goto label_7eecac;
        case 0x7eecb0u: goto label_7eecb0;
        case 0x7eecb4u: goto label_7eecb4;
        case 0x7eecb8u: goto label_7eecb8;
        case 0x7eecbcu: goto label_7eecbc;
        case 0x7eecc0u: goto label_7eecc0;
        case 0x7eecc4u: goto label_7eecc4;
        case 0x7eecc8u: goto label_7eecc8;
        case 0x7eecccu: goto label_7eeccc;
        case 0x7eecd0u: goto label_7eecd0;
        case 0x7eecd4u: goto label_7eecd4;
        case 0x7eecd8u: goto label_7eecd8;
        case 0x7eecdcu: goto label_7eecdc;
        case 0x7eece0u: goto label_7eece0;
        case 0x7eece4u: goto label_7eece4;
        case 0x7eece8u: goto label_7eece8;
        case 0x7eececu: goto label_7eecec;
        case 0x7eecf0u: goto label_7eecf0;
        case 0x7eecf4u: goto label_7eecf4;
        case 0x7eecf8u: goto label_7eecf8;
        case 0x7eecfcu: goto label_7eecfc;
        case 0x7eed00u: goto label_7eed00;
        case 0x7eed04u: goto label_7eed04;
        case 0x7eed08u: goto label_7eed08;
        case 0x7eed0cu: goto label_7eed0c;
        case 0x7eed10u: goto label_7eed10;
        case 0x7eed14u: goto label_7eed14;
        case 0x7eed18u: goto label_7eed18;
        case 0x7eed1cu: goto label_7eed1c;
        case 0x7eed20u: goto label_7eed20;
        case 0x7eed24u: goto label_7eed24;
        case 0x7eed28u: goto label_7eed28;
        case 0x7eed2cu: goto label_7eed2c;
        case 0x7eed30u: goto label_7eed30;
        case 0x7eed34u: goto label_7eed34;
        case 0x7eed38u: goto label_7eed38;
        case 0x7eed3cu: goto label_7eed3c;
        case 0x7eed40u: goto label_7eed40;
        case 0x7eed44u: goto label_7eed44;
        case 0x7eed48u: goto label_7eed48;
        case 0x7eed4cu: goto label_7eed4c;
        case 0x7eed50u: goto label_7eed50;
        case 0x7eed54u: goto label_7eed54;
        case 0x7eed58u: goto label_7eed58;
        case 0x7eed5cu: goto label_7eed5c;
        case 0x7eed60u: goto label_7eed60;
        case 0x7eed64u: goto label_7eed64;
        case 0x7eed68u: goto label_7eed68;
        case 0x7eed6cu: goto label_7eed6c;
        case 0x7eed70u: goto label_7eed70;
        case 0x7eed74u: goto label_7eed74;
        case 0x7eed78u: goto label_7eed78;
        case 0x7eed7cu: goto label_7eed7c;
        case 0x7eed80u: goto label_7eed80;
        case 0x7eed84u: goto label_7eed84;
        case 0x7eed88u: goto label_7eed88;
        case 0x7eed8cu: goto label_7eed8c;
        case 0x7eed90u: goto label_7eed90;
        case 0x7eed94u: goto label_7eed94;
        case 0x7eed98u: goto label_7eed98;
        case 0x7eed9cu: goto label_7eed9c;
        case 0x7eeda0u: goto label_7eeda0;
        case 0x7eeda4u: goto label_7eeda4;
        case 0x7eeda8u: goto label_7eeda8;
        case 0x7eedacu: goto label_7eedac;
        case 0x7eedb0u: goto label_7eedb0;
        case 0x7eedb4u: goto label_7eedb4;
        case 0x7eedb8u: goto label_7eedb8;
        case 0x7eedbcu: goto label_7eedbc;
        case 0x7eedc0u: goto label_7eedc0;
        case 0x7eedc4u: goto label_7eedc4;
        case 0x7eedc8u: goto label_7eedc8;
        case 0x7eedccu: goto label_7eedcc;
        case 0x7eedd0u: goto label_7eedd0;
        case 0x7eedd4u: goto label_7eedd4;
        case 0x7eedd8u: goto label_7eedd8;
        case 0x7eeddcu: goto label_7eeddc;
        case 0x7eede0u: goto label_7eede0;
        case 0x7eede4u: goto label_7eede4;
        case 0x7eede8u: goto label_7eede8;
        case 0x7eedecu: goto label_7eedec;
        case 0x7eedf0u: goto label_7eedf0;
        case 0x7eedf4u: goto label_7eedf4;
        case 0x7eedf8u: goto label_7eedf8;
        case 0x7eedfcu: goto label_7eedfc;
        case 0x7eee00u: goto label_7eee00;
        case 0x7eee04u: goto label_7eee04;
        case 0x7eee08u: goto label_7eee08;
        case 0x7eee0cu: goto label_7eee0c;
        default: break;
    }

    ctx->pc = 0x7eec08u;

label_7eec08:
    // 0x7eec08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7eec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7eec0c:
    // 0x7eec0c: 0x8f821fcc  lw          $v0, 0x1FCC($gp)
    ctx->pc = 0x7eec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8140)));
label_7eec10:
    // 0x7eec10: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7eec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7eec14:
    // 0x7eec14: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7eec14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7eec18:
    // 0x7eec18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7eec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7eec1c:
    // 0x7eec1c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7eec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7eec20:
    // 0x7eec20: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7eec20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7eec24:
    // 0x7eec24: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7eec24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7eec28:
    // 0x7eec28: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7eec28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7eec2c:
    // 0x7eec2c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7eec2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7eec30:
    // 0x7eec30: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7eec30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7eec34:
    // 0x7eec34: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7eec34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7eec38:
    // 0x7eec38: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7eec38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7eec3c:
    // 0x7eec3c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7eec3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7eec40:
    // 0x7eec40: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7eec40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7eec44:
    // 0x7eec44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7eec48:
    if (ctx->pc == 0x7EEC48u) {
        ctx->pc = 0x7EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC44u;
        // 0x7eec48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC4Cu;
        goto label_7eec4c;
    }
    ctx->pc = 0x7EEC44u;
    {
        const bool branch_taken_0x7eec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC44u;
        // 0x7eec48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eec44) {
            ctx->pc = 0x7EEC5Cu;
            goto label_7eec5c;
        }
    }
    ctx->pc = 0x7EEC4Cu;
label_7eec4c:
    // 0x7eec4c: 0xc1ed1a6  jal         func_7B4698
label_7eec50:
    if (ctx->pc == 0x7EEC50u) {
        ctx->pc = 0x7EEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC4Cu;
        // 0x7eec50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC54u;
        goto label_7eec54;
    }
    ctx->pc = 0x7EEC4Cu;
    SET_GPR_U32(ctx, 31, 0x7EEC54u);
    ctx->pc = 0x7EEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEC4Cu;
    // 0x7eec50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7EEC4Cu, 0x7EEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEC54u;
label_7eec54:
    // 0x7eec54: 0x1000000c  b           . + 4 + (0xC << 2)
label_7eec58:
    if (ctx->pc == 0x7EEC58u) {
        ctx->pc = 0x7EEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC54u;
        // 0x7eec58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC5Cu;
        goto label_7eec5c;
    }
    ctx->pc = 0x7EEC54u;
    {
        const bool branch_taken_0x7eec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC54u;
        // 0x7eec58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eec54) {
            ctx->pc = 0x7EEC88u;
            goto label_7eec88;
        }
    }
    ctx->pc = 0x7EEC5Cu;
label_7eec5c:
    // 0x7eec5c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7eec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7eec60:
    // 0x7eec60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7eec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7eec64:
    // 0x7eec64: 0x24a51768  addiu       $a1, $a1, 0x1768
    ctx->pc = 0x7eec64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5992));
label_7eec68:
    // 0x7eec68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7eec68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7eec6c:
    // 0x7eec6c: 0xc1eb8be  jal         func_7AE2F8
label_7eec70:
    if (ctx->pc == 0x7EEC70u) {
        ctx->pc = 0x7EEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC6Cu;
        // 0x7eec70: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC74u;
        goto label_7eec74;
    }
    ctx->pc = 0x7EEC6Cu;
    SET_GPR_U32(ctx, 31, 0x7EEC74u);
    ctx->pc = 0x7EEC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEC6Cu;
    // 0x7eec70: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7EEC6Cu, 0x7EEC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEC74u;
label_7eec74:
    // 0x7eec74: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x7eec74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7eec78:
    // 0x7eec78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eec78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7eec7c:
    // 0x7eec7c: 0xc1f1cc4  jal         func_7C7310
label_7eec80:
    if (ctx->pc == 0x7EEC80u) {
        ctx->pc = 0x7EEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC7Cu;
        // 0x7eec80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC84u;
        goto label_7eec84;
    }
    ctx->pc = 0x7EEC7Cu;
    SET_GPR_U32(ctx, 31, 0x7EEC84u);
    ctx->pc = 0x7EEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEC7Cu;
    // 0x7eec80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7EEC7Cu, 0x7EEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEC84u;
label_7eec84:
    // 0x7eec84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7eec84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7eec88:
    // 0x7eec88: 0xc1fb04a  jal         func_7EC128
label_7eec8c:
    if (ctx->pc == 0x7EEC8Cu) {
        ctx->pc = 0x7EEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC88u;
        // 0x7eec8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC90u;
        goto label_7eec90;
    }
    ctx->pc = 0x7EEC88u;
    SET_GPR_U32(ctx, 31, 0x7EEC90u);
    ctx->pc = 0x7EEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEC88u;
    // 0x7eec8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EEC88u, 0x7EEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEC90u;
label_7eec90:
    // 0x7eec90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7eec90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7eec94:
    // 0x7eec94: 0xc1fafe6  jal         func_7EBF98
label_7eec98:
    if (ctx->pc == 0x7EEC98u) {
        ctx->pc = 0x7EEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEC94u;
        // 0x7eec98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEC9Cu;
        goto label_7eec9c;
    }
    ctx->pc = 0x7EEC94u;
    SET_GPR_U32(ctx, 31, 0x7EEC9Cu);
    ctx->pc = 0x7EEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEC94u;
    // 0x7eec98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7EEC94u, 0x7EEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEC9Cu;
label_7eec9c:
    // 0x7eec9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7eec9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7eeca0:
    // 0x7eeca0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7eeca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7eeca4:
    // 0x7eeca4: 0x32570080  andi        $s7, $s2, 0x80
    ctx->pc = 0x7eeca4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)128);
label_7eeca8:
    // 0x7eeca8: 0x24a5f750  addiu       $a1, $a1, -0x8B0
    ctx->pc = 0x7eeca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965072));
label_7eecac:
    // 0x7eecac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7eecb0:
    // 0x7eecb0: 0xc1eb582  jal         func_7AD608
label_7eecb4:
    if (ctx->pc == 0x7EECB4u) {
        ctx->pc = 0x7EECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECB0u;
        // 0x7eecb4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EECB8u;
        goto label_7eecb8;
    }
    ctx->pc = 0x7EECB0u;
    SET_GPR_U32(ctx, 31, 0x7EECB8u);
    ctx->pc = 0x7EECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EECB0u;
    // 0x7eecb4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7EECB0u, 0x7EECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EECB8u;
label_7eecb8:
    // 0x7eecb8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7eecbc:
    if (ctx->pc == 0x7EECBCu) {
        ctx->pc = 0x7EECC0u;
        goto label_7eecc0;
    }
    ctx->pc = 0x7EECB8u;
    {
        const bool branch_taken_0x7eecb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eecb8) {
            ctx->pc = 0x7EECCCu;
            goto label_7eeccc;
        }
    }
    ctx->pc = 0x7EECC0u;
label_7eecc0:
    // 0x7eecc0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7eecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7eecc4:
    // 0x7eecc4: 0x10000004  b           . + 4 + (0x4 << 2)
label_7eecc8:
    if (ctx->pc == 0x7EECC8u) {
        ctx->pc = 0x7EECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECC4u;
        // 0x7eecc8: 0x202a821  addu        $s5, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EECCCu;
        goto label_7eeccc;
    }
    ctx->pc = 0x7EECC4u;
    {
        const bool branch_taken_0x7eecc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECC4u;
        // 0x7eecc8: 0x202a821  addu        $s5, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eecc4) {
            ctx->pc = 0x7EECD8u;
            goto label_7eecd8;
        }
    }
    ctx->pc = 0x7EECCCu;
label_7eeccc:
    // 0x7eeccc: 0xc1f878c  jal         func_7E1E30
label_7eecd0:
    if (ctx->pc == 0x7EECD0u) {
        ctx->pc = 0x7EECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECCCu;
        // 0x7eecd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EECD4u;
        goto label_7eecd4;
    }
    ctx->pc = 0x7EECCCu;
    SET_GPR_U32(ctx, 31, 0x7EECD4u);
    ctx->pc = 0x7EECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EECCCu;
    // 0x7eecd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7EECCCu, 0x7EECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EECD4u;
label_7eecd4:
    // 0x7eecd4: 0x8e150018  lw          $s5, 0x18($s0)
    ctx->pc = 0x7eecd4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7eecd8:
    // 0x7eecd8: 0x8f821fc4  lw          $v0, 0x1FC4($gp)
    ctx->pc = 0x7eecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8132)));
label_7eecdc:
    // 0x7eecdc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7eece0:
    if (ctx->pc == 0x7EECE0u) {
        ctx->pc = 0x7EECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECDCu;
        // 0x7eece0: 0x142400  sll         $a0, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EECE4u;
        goto label_7eece4;
    }
    ctx->pc = 0x7EECDCu;
    {
        const bool branch_taken_0x7eecdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECDCu;
        // 0x7eece0: 0x142400  sll         $a0, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eecdc) {
            ctx->pc = 0x7EED00u;
            goto label_7eed00;
        }
    }
    ctx->pc = 0x7EECE4u;
label_7eece4:
    // 0x7eece4: 0x162c00  sll         $a1, $s6, 16
    ctx->pc = 0x7eece4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
label_7eece8:
    // 0x7eece8: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7eece8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
label_7eecec:
    // 0x7eecec: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7eececu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7eecf0:
    // 0x7eecf0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7eecf0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7eecf4:
    // 0x7eecf4: 0x24e71758  addiu       $a3, $a3, 0x1758
    ctx->pc = 0x7eecf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5976));
label_7eecf8:
    // 0x7eecf8: 0x40f809  jalr        $v0
label_7eecfc:
    if (ctx->pc == 0x7EECFCu) {
        ctx->pc = 0x7EECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECF8u;
        // 0x7eecfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED00u;
        goto label_7eed00;
    }
    ctx->pc = 0x7EECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EED00u);
        ctx->pc = 0x7EECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EECF8u;
        // 0x7eecfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EECF8u, 0x7EED00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EED00u;
label_7eed00:
    // 0x7eed00: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x7eed00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_7eed04:
    // 0x7eed04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7eed04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7eed08:
    // 0x7eed08: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_7eed0c:
    if (ctx->pc == 0x7EED0Cu) {
        ctx->pc = 0x7EED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED08u;
        // 0x7eed0c: 0x32520100  andi        $s2, $s2, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED10u;
        goto label_7eed10;
    }
    ctx->pc = 0x7EED08u;
    {
        const bool branch_taken_0x7eed08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7EED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED08u;
        // 0x7eed0c: 0x32520100  andi        $s2, $s2, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eed08) {
            ctx->pc = 0x7EED24u;
            goto label_7eed24;
        }
    }
    ctx->pc = 0x7EED10u;
label_7eed10:
    // 0x7eed10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eed10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7eed14:
    // 0x7eed14: 0xc1fbade  jal         func_7EEB78
label_7eed18:
    if (ctx->pc == 0x7EED18u) {
        ctx->pc = 0x7EED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED14u;
        // 0x7eed18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED1Cu;
        goto label_7eed1c;
    }
    ctx->pc = 0x7EED14u;
    SET_GPR_U32(ctx, 31, 0x7EED1Cu);
    ctx->pc = 0x7EED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED14u;
    // 0x7eed18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB78u, 0x7EED14u, 0x7EED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED1Cu;
label_7eed1c:
    // 0x7eed1c: 0x10000013  b           . + 4 + (0x13 << 2)
label_7eed20:
    if (ctx->pc == 0x7EED20u) {
        ctx->pc = 0x7EED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED1Cu;
        // 0x7eed20: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED24u;
        goto label_7eed24;
    }
    ctx->pc = 0x7EED1Cu;
    {
        const bool branch_taken_0x7eed1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED1Cu;
        // 0x7eed20: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eed1c) {
            ctx->pc = 0x7EED6Cu;
            goto label_7eed6c;
        }
    }
    ctx->pc = 0x7EED24u;
label_7eed24:
    // 0x7eed24: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_7eed28:
    if (ctx->pc == 0x7EED28u) {
        ctx->pc = 0x7EED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED24u;
        // 0x7eed28: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED2Cu;
        goto label_7eed2c;
    }
    ctx->pc = 0x7EED24u;
    {
        const bool branch_taken_0x7eed24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED24u;
        // 0x7eed28: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eed24) {
            ctx->pc = 0x7EED4Cu;
            goto label_7eed4c;
        }
    }
    ctx->pc = 0x7EED2Cu;
label_7eed2c:
    // 0x7eed2c: 0xc1fb04a  jal         func_7EC128
label_7eed30:
    if (ctx->pc == 0x7EED30u) {
        ctx->pc = 0x7EED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED2Cu;
        // 0x7eed30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED34u;
        goto label_7eed34;
    }
    ctx->pc = 0x7EED2Cu;
    SET_GPR_U32(ctx, 31, 0x7EED34u);
    ctx->pc = 0x7EED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED2Cu;
    // 0x7eed30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EED2Cu, 0x7EED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED34u;
label_7eed34:
    // 0x7eed34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7eed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7eed38:
    // 0x7eed38: 0xc1faff6  jal         func_7EBFD8
label_7eed3c:
    if (ctx->pc == 0x7EED3Cu) {
        ctx->pc = 0x7EED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED38u;
        // 0x7eed3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED40u;
        goto label_7eed40;
    }
    ctx->pc = 0x7EED38u;
    SET_GPR_U32(ctx, 31, 0x7EED40u);
    ctx->pc = 0x7EED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED38u;
    // 0x7eed3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBFD8u, 0x7EED38u, 0x7EED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED40u;
label_7eed40:
    // 0x7eed40: 0xc1f868a  jal         func_7E1A28
label_7eed44:
    if (ctx->pc == 0x7EED44u) {
        ctx->pc = 0x7EED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED40u;
        // 0x7eed44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED48u;
        goto label_7eed48;
    }
    ctx->pc = 0x7EED40u;
    SET_GPR_U32(ctx, 31, 0x7EED48u);
    ctx->pc = 0x7EED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED40u;
    // 0x7eed44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A28u, 0x7EED40u, 0x7EED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED48u;
label_7eed48:
    // 0x7eed48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7eed48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7eed4c:
    // 0x7eed4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eed4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7eed50:
    // 0x7eed50: 0xc1f86ae  jal         func_7E1AB8
label_7eed54:
    if (ctx->pc == 0x7EED54u) {
        ctx->pc = 0x7EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED50u;
        // 0x7eed54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED58u;
        goto label_7eed58;
    }
    ctx->pc = 0x7EED50u;
    SET_GPR_U32(ctx, 31, 0x7EED58u);
    ctx->pc = 0x7EED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED50u;
    // 0x7eed54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x7EED50u, 0x7EED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED58u;
label_7eed58:
    // 0x7eed58: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_7eed5c:
    if (ctx->pc == 0x7EED5Cu) {
        ctx->pc = 0x7EED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED58u;
        // 0x7eed5c: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED60u;
        goto label_7eed60;
    }
    ctx->pc = 0x7EED58u;
    {
        const bool branch_taken_0x7eed58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED58u;
        // 0x7eed5c: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eed58) {
            ctx->pc = 0x7EED6Cu;
            goto label_7eed6c;
        }
    }
    ctx->pc = 0x7EED60u;
label_7eed60:
    // 0x7eed60: 0xc1f868a  jal         func_7E1A28
label_7eed64:
    if (ctx->pc == 0x7EED64u) {
        ctx->pc = 0x7EED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED60u;
        // 0x7eed64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED68u;
        goto label_7eed68;
    }
    ctx->pc = 0x7EED60u;
    SET_GPR_U32(ctx, 31, 0x7EED68u);
    ctx->pc = 0x7EED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED60u;
    // 0x7eed64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A28u, 0x7EED60u, 0x7EED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED68u;
label_7eed68:
    // 0x7eed68: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x7eed68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7eed6c:
    // 0x7eed6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eed6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7eed70:
    // 0x7eed70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7eed70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7eed74:
    // 0x7eed74: 0xc1f8730  jal         func_7E1CC0
label_7eed78:
    if (ctx->pc == 0x7EED78u) {
        ctx->pc = 0x7EED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED74u;
        // 0x7eed78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED7Cu;
        goto label_7eed7c;
    }
    ctx->pc = 0x7EED74u;
    SET_GPR_U32(ctx, 31, 0x7EED7Cu);
    ctx->pc = 0x7EED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EED74u;
    // 0x7eed78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x7EED74u, 0x7EED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EED7Cu;
label_7eed7c:
    // 0x7eed7c: 0x8f821fb8  lw          $v0, 0x1FB8($gp)
    ctx->pc = 0x7eed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8120)));
label_7eed80:
    // 0x7eed80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7eed84:
    if (ctx->pc == 0x7EED84u) {
        ctx->pc = 0x7EED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED80u;
        // 0x7eed84: 0x142400  sll         $a0, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EED88u;
        goto label_7eed88;
    }
    ctx->pc = 0x7EED80u;
    {
        const bool branch_taken_0x7eed80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EED80u;
        // 0x7eed84: 0x142400  sll         $a0, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eed80) {
            ctx->pc = 0x7EEDACu;
            goto label_7eedac;
        }
    }
    ctx->pc = 0x7EED88u;
label_7eed88:
    // 0x7eed88: 0x162c00  sll         $a1, $s6, 16
    ctx->pc = 0x7eed88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
label_7eed8c:
    // 0x7eed8c: 0x3c090090  lui         $t1, 0x90
    ctx->pc = 0x7eed8cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)144 << 16));
label_7eed90:
    // 0x7eed90: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7eed90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7eed94:
    // 0x7eed94: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7eed94u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7eed98:
    // 0x7eed98: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7eed98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7eed9c:
    // 0x7eed9c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7eed9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7eeda0:
    // 0x7eeda0: 0x25291758  addiu       $t1, $t1, 0x1758
    ctx->pc = 0x7eeda0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5976));
label_7eeda4:
    // 0x7eeda4: 0x40f809  jalr        $v0
label_7eeda8:
    if (ctx->pc == 0x7EEDA8u) {
        ctx->pc = 0x7EEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDA4u;
        // 0x7eeda8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEDACu;
        goto label_7eedac;
    }
    ctx->pc = 0x7EEDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EEDACu);
        ctx->pc = 0x7EEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDA4u;
        // 0x7eeda8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEDA4u, 0x7EEDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EEDACu;
label_7eedac:
    // 0x7eedac: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x7eedacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_7eedb0:
    // 0x7eedb0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7eedb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7eedb4:
    // 0x7eedb4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7eedb8:
    if (ctx->pc == 0x7EEDB8u) {
        ctx->pc = 0x7EEDBCu;
        goto label_7eedbc;
    }
    ctx->pc = 0x7EEDB4u;
    {
        const bool branch_taken_0x7eedb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7eedb4) {
            ctx->pc = 0x7EEDCCu;
            goto label_7eedcc;
        }
    }
    ctx->pc = 0x7EEDBCu;
label_7eedbc:
    // 0x7eedbc: 0xc1f03ea  jal         func_7C0FA8
label_7eedc0:
    if (ctx->pc == 0x7EEDC0u) {
        ctx->pc = 0x7EEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDBCu;
        // 0x7eedc0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEDC4u;
        goto label_7eedc4;
    }
    ctx->pc = 0x7EEDBCu;
    SET_GPR_U32(ctx, 31, 0x7EEDC4u);
    ctx->pc = 0x7EEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEDBCu;
    // 0x7eedc0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0FA8u, 0x7EEDBCu, 0x7EEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEDC4u;
label_7eedc4:
    // 0x7eedc4: 0x10000005  b           . + 4 + (0x5 << 2)
label_7eedc8:
    if (ctx->pc == 0x7EEDC8u) {
        ctx->pc = 0x7EEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDC4u;
        // 0x7eedc8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEDCCu;
        goto label_7eedcc;
    }
    ctx->pc = 0x7EEDC4u;
    {
        const bool branch_taken_0x7eedc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDC4u;
        // 0x7eedc8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eedc4) {
            ctx->pc = 0x7EEDDCu;
            goto label_7eeddc;
        }
    }
    ctx->pc = 0x7EEDCCu;
label_7eedcc:
    // 0x7eedcc: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_7eedd0:
    if (ctx->pc == 0x7EEDD0u) {
        ctx->pc = 0x7EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDCCu;
        // 0x7eedd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEDD4u;
        goto label_7eedd4;
    }
    ctx->pc = 0x7EEDCCu;
    {
        const bool branch_taken_0x7eedcc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDCCu;
        // 0x7eedd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eedcc) {
            ctx->pc = 0x7EEDE0u;
            goto label_7eede0;
        }
    }
    ctx->pc = 0x7EEDD4u;
label_7eedd4:
    // 0x7eedd4: 0xc1f875e  jal         func_7E1D78
label_7eedd8:
    if (ctx->pc == 0x7EEDD8u) {
        ctx->pc = 0x7EEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEDD4u;
        // 0x7eedd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEDDCu;
        goto label_7eeddc;
    }
    ctx->pc = 0x7EEDD4u;
    SET_GPR_U32(ctx, 31, 0x7EEDDCu);
    ctx->pc = 0x7EEDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEDD4u;
    // 0x7eedd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x7EEDD4u, 0x7EEDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEDDCu;
label_7eeddc:
    // 0x7eeddc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7eeddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7eede0:
    // 0x7eede0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7eede0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7eede4:
    // 0x7eede4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7eede4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7eede8:
    // 0x7eede8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7eede8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7eedec:
    // 0x7eedec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7eedecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7eedf0:
    // 0x7eedf0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7eedf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7eedf4:
    // 0x7eedf4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7eedf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7eedf8:
    // 0x7eedf8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7eedf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7eedfc:
    // 0x7eedfc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7eedfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7eee00:
    // 0x7eee00: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7eee00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7eee04:
    // 0x7eee04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7eee04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7eee08:
    // 0x7eee08: 0x3e00008  jr          $ra
label_7eee0c:
    if (ctx->pc == 0x7EEE0Cu) {
        ctx->pc = 0x7EEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE08u;
        // 0x7eee0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE10u;
        goto label_fallthrough_0x7eee08;
    }
    ctx->pc = 0x7EEE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE08u;
        // 0x7eee0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7eee08:
    ctx->pc = 0x7EEE10u;
}
