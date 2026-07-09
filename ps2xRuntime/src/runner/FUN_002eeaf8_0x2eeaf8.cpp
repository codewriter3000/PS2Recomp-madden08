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

// Function: FUN_002eeaf8
// Address: 0x2eeaf8 - 0x2eed50
void FUN_002eeaf8_0x2eeaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eeaf8_0x2eeaf8");
#endif

    switch (ctx->pc) {
        case 0x2eeaf8u: goto label_2eeaf8;
        case 0x2eeafcu: goto label_2eeafc;
        case 0x2eeb00u: goto label_2eeb00;
        case 0x2eeb04u: goto label_2eeb04;
        case 0x2eeb08u: goto label_2eeb08;
        case 0x2eeb0cu: goto label_2eeb0c;
        case 0x2eeb10u: goto label_2eeb10;
        case 0x2eeb14u: goto label_2eeb14;
        case 0x2eeb18u: goto label_2eeb18;
        case 0x2eeb1cu: goto label_2eeb1c;
        case 0x2eeb20u: goto label_2eeb20;
        case 0x2eeb24u: goto label_2eeb24;
        case 0x2eeb28u: goto label_2eeb28;
        case 0x2eeb2cu: goto label_2eeb2c;
        case 0x2eeb30u: goto label_2eeb30;
        case 0x2eeb34u: goto label_2eeb34;
        case 0x2eeb38u: goto label_2eeb38;
        case 0x2eeb3cu: goto label_2eeb3c;
        case 0x2eeb40u: goto label_2eeb40;
        case 0x2eeb44u: goto label_2eeb44;
        case 0x2eeb48u: goto label_2eeb48;
        case 0x2eeb4cu: goto label_2eeb4c;
        case 0x2eeb50u: goto label_2eeb50;
        case 0x2eeb54u: goto label_2eeb54;
        case 0x2eeb58u: goto label_2eeb58;
        case 0x2eeb5cu: goto label_2eeb5c;
        case 0x2eeb60u: goto label_2eeb60;
        case 0x2eeb64u: goto label_2eeb64;
        case 0x2eeb68u: goto label_2eeb68;
        case 0x2eeb6cu: goto label_2eeb6c;
        case 0x2eeb70u: goto label_2eeb70;
        case 0x2eeb74u: goto label_2eeb74;
        case 0x2eeb78u: goto label_2eeb78;
        case 0x2eeb7cu: goto label_2eeb7c;
        case 0x2eeb80u: goto label_2eeb80;
        case 0x2eeb84u: goto label_2eeb84;
        case 0x2eeb88u: goto label_2eeb88;
        case 0x2eeb8cu: goto label_2eeb8c;
        case 0x2eeb90u: goto label_2eeb90;
        case 0x2eeb94u: goto label_2eeb94;
        case 0x2eeb98u: goto label_2eeb98;
        case 0x2eeb9cu: goto label_2eeb9c;
        case 0x2eeba0u: goto label_2eeba0;
        case 0x2eeba4u: goto label_2eeba4;
        case 0x2eeba8u: goto label_2eeba8;
        case 0x2eebacu: goto label_2eebac;
        case 0x2eebb0u: goto label_2eebb0;
        case 0x2eebb4u: goto label_2eebb4;
        case 0x2eebb8u: goto label_2eebb8;
        case 0x2eebbcu: goto label_2eebbc;
        case 0x2eebc0u: goto label_2eebc0;
        case 0x2eebc4u: goto label_2eebc4;
        case 0x2eebc8u: goto label_2eebc8;
        case 0x2eebccu: goto label_2eebcc;
        case 0x2eebd0u: goto label_2eebd0;
        case 0x2eebd4u: goto label_2eebd4;
        case 0x2eebd8u: goto label_2eebd8;
        case 0x2eebdcu: goto label_2eebdc;
        case 0x2eebe0u: goto label_2eebe0;
        case 0x2eebe4u: goto label_2eebe4;
        case 0x2eebe8u: goto label_2eebe8;
        case 0x2eebecu: goto label_2eebec;
        case 0x2eebf0u: goto label_2eebf0;
        case 0x2eebf4u: goto label_2eebf4;
        case 0x2eebf8u: goto label_2eebf8;
        case 0x2eebfcu: goto label_2eebfc;
        case 0x2eec00u: goto label_2eec00;
        case 0x2eec04u: goto label_2eec04;
        case 0x2eec08u: goto label_2eec08;
        case 0x2eec0cu: goto label_2eec0c;
        case 0x2eec10u: goto label_2eec10;
        case 0x2eec14u: goto label_2eec14;
        case 0x2eec18u: goto label_2eec18;
        case 0x2eec1cu: goto label_2eec1c;
        case 0x2eec20u: goto label_2eec20;
        case 0x2eec24u: goto label_2eec24;
        case 0x2eec28u: goto label_2eec28;
        case 0x2eec2cu: goto label_2eec2c;
        case 0x2eec30u: goto label_2eec30;
        case 0x2eec34u: goto label_2eec34;
        case 0x2eec38u: goto label_2eec38;
        case 0x2eec3cu: goto label_2eec3c;
        case 0x2eec40u: goto label_2eec40;
        case 0x2eec44u: goto label_2eec44;
        case 0x2eec48u: goto label_2eec48;
        case 0x2eec4cu: goto label_2eec4c;
        case 0x2eec50u: goto label_2eec50;
        case 0x2eec54u: goto label_2eec54;
        case 0x2eec58u: goto label_2eec58;
        case 0x2eec5cu: goto label_2eec5c;
        case 0x2eec60u: goto label_2eec60;
        case 0x2eec64u: goto label_2eec64;
        case 0x2eec68u: goto label_2eec68;
        case 0x2eec6cu: goto label_2eec6c;
        case 0x2eec70u: goto label_2eec70;
        case 0x2eec74u: goto label_2eec74;
        case 0x2eec78u: goto label_2eec78;
        case 0x2eec7cu: goto label_2eec7c;
        case 0x2eec80u: goto label_2eec80;
        case 0x2eec84u: goto label_2eec84;
        case 0x2eec88u: goto label_2eec88;
        case 0x2eec8cu: goto label_2eec8c;
        case 0x2eec90u: goto label_2eec90;
        case 0x2eec94u: goto label_2eec94;
        case 0x2eec98u: goto label_2eec98;
        case 0x2eec9cu: goto label_2eec9c;
        case 0x2eeca0u: goto label_2eeca0;
        case 0x2eeca4u: goto label_2eeca4;
        case 0x2eeca8u: goto label_2eeca8;
        case 0x2eecacu: goto label_2eecac;
        case 0x2eecb0u: goto label_2eecb0;
        case 0x2eecb4u: goto label_2eecb4;
        case 0x2eecb8u: goto label_2eecb8;
        case 0x2eecbcu: goto label_2eecbc;
        case 0x2eecc0u: goto label_2eecc0;
        case 0x2eecc4u: goto label_2eecc4;
        case 0x2eecc8u: goto label_2eecc8;
        case 0x2eecccu: goto label_2eeccc;
        case 0x2eecd0u: goto label_2eecd0;
        case 0x2eecd4u: goto label_2eecd4;
        case 0x2eecd8u: goto label_2eecd8;
        case 0x2eecdcu: goto label_2eecdc;
        case 0x2eece0u: goto label_2eece0;
        case 0x2eece4u: goto label_2eece4;
        case 0x2eece8u: goto label_2eece8;
        case 0x2eececu: goto label_2eecec;
        case 0x2eecf0u: goto label_2eecf0;
        case 0x2eecf4u: goto label_2eecf4;
        case 0x2eecf8u: goto label_2eecf8;
        case 0x2eecfcu: goto label_2eecfc;
        case 0x2eed00u: goto label_2eed00;
        case 0x2eed04u: goto label_2eed04;
        case 0x2eed08u: goto label_2eed08;
        case 0x2eed0cu: goto label_2eed0c;
        case 0x2eed10u: goto label_2eed10;
        case 0x2eed14u: goto label_2eed14;
        case 0x2eed18u: goto label_2eed18;
        case 0x2eed1cu: goto label_2eed1c;
        case 0x2eed20u: goto label_2eed20;
        case 0x2eed24u: goto label_2eed24;
        case 0x2eed28u: goto label_2eed28;
        case 0x2eed2cu: goto label_2eed2c;
        case 0x2eed30u: goto label_2eed30;
        case 0x2eed34u: goto label_2eed34;
        case 0x2eed38u: goto label_2eed38;
        case 0x2eed3cu: goto label_2eed3c;
        case 0x2eed40u: goto label_2eed40;
        case 0x2eed44u: goto label_2eed44;
        case 0x2eed48u: goto label_2eed48;
        case 0x2eed4cu: goto label_2eed4c;
        default: break;
    }

    ctx->pc = 0x2eeaf8u;

label_2eeaf8:
    // 0x2eeaf8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2eeaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2eeafc:
    // 0x2eeafc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2eeafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2eeb00:
    // 0x2eeb00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2eeb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2eeb04:
    // 0x2eeb04: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2eeb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2eeb08:
    // 0x2eeb08: 0x24513058  addiu       $s1, $v0, 0x3058
    ctx->pc = 0x2eeb08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2eeb0c:
    // 0x2eeb0c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2eeb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2eeb10:
    // 0x2eeb10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eeb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eeb14:
    // 0x2eeb14: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2eeb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2eeb18:
    // 0x2eeb18: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2eeb18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eeb1c:
    // 0x2eeb1c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2eeb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2eeb20:
    // 0x2eeb20: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2eeb20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eeb24:
    // 0x2eeb24: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2eeb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2eeb28:
    // 0x2eeb28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2eeb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2eeb2c:
    // 0x2eeb2c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2eeb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2eeb30:
    // 0x2eeb30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eeb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eeb34:
    // 0x2eeb34: 0x8e4311a0  lw          $v1, 0x11A0($s2)
    ctx->pc = 0x2eeb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4512)));
label_2eeb38:
    // 0x2eeb38: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2eeb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eeb3c:
    // 0x2eeb3c: 0x8e441138  lw          $a0, 0x1138($s2)
    ctx->pc = 0x2eeb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4408)));
label_2eeb40:
    // 0x2eeb40: 0x40f809  jalr        $v0
label_2eeb44:
    if (ctx->pc == 0x2EEB44u) {
        ctx->pc = 0x2EEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB40u;
        // 0x2eeb44: 0x32880  sll         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEB48u;
        goto label_2eeb48;
    }
    ctx->pc = 0x2EEB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEB48u);
        ctx->pc = 0x2EEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB40u;
        // 0x2eeb44: 0x32880  sll         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEB40u, 0x2EEB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEB48u;
label_2eeb48:
    // 0x2eeb48: 0x8e43112c  lw          $v1, 0x112C($s2)
    ctx->pc = 0x2eeb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eeb4c:
    // 0x2eeb4c: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
label_2eeb50:
    if (ctx->pc == 0x2EEB50u) {
        ctx->pc = 0x2EEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB4Cu;
        // 0x2eeb50: 0x8e44081c  lw          $a0, 0x81C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2076)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEB54u;
        goto label_2eeb54;
    }
    ctx->pc = 0x2EEB4Cu;
    {
        const bool branch_taken_0x2eeb4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eeb4c) {
            ctx->pc = 0x2EEB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEB4Cu;
            // 0x2eeb50: 0x8e44081c  lw          $a0, 0x81C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2076)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEBC4u;
            goto label_2eebc4;
        }
    }
    ctx->pc = 0x2EEB54u;
label_2eeb54:
    // 0x2eeb54: 0x8c62fff0  lw          $v0, -0x10($v1)
    ctx->pc = 0x2eeb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967280)));
label_2eeb58:
    // 0x2eeb58: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x2eeb58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_2eeb5c:
    // 0x2eeb5c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x2eeb5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eeb60:
    // 0x2eeb60: 0x50700013  beql        $v1, $s0, . + 4 + (0x13 << 2)
label_2eeb64:
    if (ctx->pc == 0x2EEB64u) {
        ctx->pc = 0x2EEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB60u;
        // 0x2eeb64: 0x8e44112c  lw          $a0, 0x112C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEB68u;
        goto label_2eeb68;
    }
    ctx->pc = 0x2EEB60u;
    {
        const bool branch_taken_0x2eeb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2eeb60) {
            ctx->pc = 0x2EEB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEB60u;
            // 0x2eeb64: 0x8e44112c  lw          $a0, 0x112C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEBB0u;
            goto label_2eebb0;
        }
    }
    ctx->pc = 0x2EEB68u;
label_2eeb68:
    // 0x2eeb68: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2eeb68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eeb6c:
    // 0x2eeb6c: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x2eeb6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2eeb70:
    // 0x2eeb70: 0x2610ffe0  addiu       $s0, $s0, -0x20
    ctx->pc = 0x2eeb70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
label_2eeb74:
    // 0x2eeb74: 0x0  nop
    ctx->pc = 0x2eeb74u;
    // NOP
label_2eeb78:
    // 0x2eeb78: 0x2631ffe0  addiu       $s1, $s1, -0x20
    ctx->pc = 0x2eeb78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
label_2eeb7c:
    // 0x2eeb7c: 0xc0c9e38  jal         func_3278E0
label_2eeb80:
    if (ctx->pc == 0x2EEB80u) {
        ctx->pc = 0x2EEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB7Cu;
        // 0x2eeb80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEB84u;
        goto label_2eeb84;
    }
    ctx->pc = 0x2EEB7Cu;
    SET_GPR_U32(ctx, 31, 0x2EEB84u);
    ctx->pc = 0x2EEB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEB7Cu;
    // 0x2eeb80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278E0u, 0x2EEB7Cu, 0x2EEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEB84u;
label_2eeb84:
    // 0x2eeb84: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2eeb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eeb88:
    // 0x2eeb88: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2eeb8c:
    if (ctx->pc == 0x2EEB8Cu) {
        ctx->pc = 0x2EEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB88u;
        // 0x2eeb8c: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEB90u;
        goto label_2eeb90;
    }
    ctx->pc = 0x2EEB88u;
    {
        const bool branch_taken_0x2eeb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eeb88) {
            ctx->pc = 0x2EEB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEB88u;
            // 0x2eeb8c: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEBA4u;
            goto label_2eeba4;
        }
    }
    ctx->pc = 0x2EEB90u;
label_2eeb90:
    // 0x2eeb90: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2eeb90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2eeb94:
    // 0x2eeb94: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2eeb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2eeb98:
    // 0x2eeb98: 0x40f809  jalr        $v0
label_2eeb9c:
    if (ctx->pc == 0x2EEB9Cu) {
        ctx->pc = 0x2EEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB98u;
        // 0x2eeb9c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBA0u;
        goto label_2eeba0;
    }
    ctx->pc = 0x2EEB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEBA0u);
        ctx->pc = 0x2EEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB98u;
        // 0x2eeb9c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEB98u, 0x2EEBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEBA0u;
label_2eeba0:
    // 0x2eeba0: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2eeba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eeba4:
    // 0x2eeba4: 0x5450fff4  bnel        $v0, $s0, . + 4 + (-0xC << 2)
label_2eeba8:
    if (ctx->pc == 0x2EEBA8u) {
        ctx->pc = 0x2EEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBA4u;
        // 0x2eeba8: 0x2610ffe0  addiu       $s0, $s0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBACu;
        goto label_2eebac;
    }
    ctx->pc = 0x2EEBA4u;
    {
        const bool branch_taken_0x2eeba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2eeba4) {
            ctx->pc = 0x2EEBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEBA4u;
            // 0x2eeba8: 0x2610ffe0  addiu       $s0, $s0, -0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eeb78;
        }
    }
    ctx->pc = 0x2EEBACu;
label_2eebac:
    // 0x2eebac: 0x8e44112c  lw          $a0, 0x112C($s2)
    ctx->pc = 0x2eebacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2eebb0:
    // 0x2eebb0: 0x26e23058  addiu       $v0, $s7, 0x3058
    ctx->pc = 0x2eebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
label_2eebb4:
    // 0x2eebb4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2eebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2eebb8:
    // 0x2eebb8: 0x60f809  jalr        $v1
label_2eebbc:
    if (ctx->pc == 0x2EEBBCu) {
        ctx->pc = 0x2EEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB8u;
        // 0x2eebbc: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBC0u;
        goto label_2eebc0;
    }
    ctx->pc = 0x2EEBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEBC0u);
        ctx->pc = 0x2EEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB8u;
        // 0x2eebbc: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEBB8u, 0x2EEBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEBC0u;
label_2eebc0:
    // 0x2eebc0: 0x8e44081c  lw          $a0, 0x81C($s2)
    ctx->pc = 0x2eebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2076)));
label_2eebc4:
    // 0x2eebc4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2eebc8:
    if (ctx->pc == 0x2EEBC8u) {
        ctx->pc = 0x2EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBC4u;
        // 0x2eebc8: 0x26e33058  addiu       $v1, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBCCu;
        goto label_2eebcc;
    }
    ctx->pc = 0x2EEBC4u;
    {
        const bool branch_taken_0x2eebc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBC4u;
        // 0x2eebc8: 0x26e33058  addiu       $v1, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebc4) {
            ctx->pc = 0x2EEBD8u;
            goto label_2eebd8;
        }
    }
    ctx->pc = 0x2EEBCCu;
label_2eebcc:
    // 0x2eebcc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2eebccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eebd0:
    // 0x2eebd0: 0x40f809  jalr        $v0
label_2eebd4:
    if (ctx->pc == 0x2EEBD4u) {
        ctx->pc = 0x2EEBD8u;
        goto label_2eebd8;
    }
    ctx->pc = 0x2EEBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEBD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEBD0u, 0x2EEBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEBD8u;
label_2eebd8:
    // 0x2eebd8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2eebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2eebdc:
    // 0x2eebdc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2eebe0:
    if (ctx->pc == 0x2EEBE0u) {
        ctx->pc = 0x2EEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBDCu;
        // 0x2eebe0: 0x26e33058  addiu       $v1, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBE4u;
        goto label_2eebe4;
    }
    ctx->pc = 0x2EEBDCu;
    {
        const bool branch_taken_0x2eebdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBDCu;
        // 0x2eebe0: 0x26e33058  addiu       $v1, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebdc) {
            ctx->pc = 0x2EEBF0u;
            goto label_2eebf0;
        }
    }
    ctx->pc = 0x2EEBE4u;
label_2eebe4:
    // 0x2eebe4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2eebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eebe8:
    // 0x2eebe8: 0x40f809  jalr        $v0
label_2eebec:
    if (ctx->pc == 0x2EEBECu) {
        ctx->pc = 0x2EEBF0u;
        goto label_2eebf0;
    }
    ctx->pc = 0x2EEBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEBF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEBE8u, 0x2EEBF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEBF0u;
label_2eebf0:
    // 0x2eebf0: 0x26e23058  addiu       $v0, $s7, 0x3058
    ctx->pc = 0x2eebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
label_2eebf4:
    // 0x2eebf4: 0x8e451198  lw          $a1, 0x1198($s2)
    ctx->pc = 0x2eebf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4504)));
label_2eebf8:
    // 0x2eebf8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2eebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2eebfc:
    // 0x2eebfc: 0x26540924  addiu       $s4, $s2, 0x924
    ctx->pc = 0x2eebfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 2340));
label_2eec00:
    // 0x2eec00: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x2eec00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2eec04:
    // 0x2eec04: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2eec04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2eec08:
    // 0x2eec08: 0x60f809  jalr        $v1
label_2eec0c:
    if (ctx->pc == 0x2EEC0Cu) {
        ctx->pc = 0x2EEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC08u;
        // 0x2eec0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC10u;
        goto label_2eec10;
    }
    ctx->pc = 0x2EEC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEC10u);
        ctx->pc = 0x2EEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC08u;
        // 0x2eec0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEC08u, 0x2EEC10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEC10u;
label_2eec10:
    // 0x2eec10: 0x26441128  addiu       $a0, $s2, 0x1128
    ctx->pc = 0x2eec10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4392));
label_2eec14:
    // 0x2eec14: 0xc0c11d6  jal         func_304758
label_2eec18:
    if (ctx->pc == 0x2EEC18u) {
        ctx->pc = 0x2EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC14u;
        // 0x2eec18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC1Cu;
        goto label_2eec1c;
    }
    ctx->pc = 0x2EEC14u;
    SET_GPR_U32(ctx, 31, 0x2EEC1Cu);
    ctx->pc = 0x2EEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEC14u;
    // 0x2eec18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304758u, 0x2EEC14u, 0x2EEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEC1Cu;
label_2eec1c:
    // 0x2eec1c: 0x8e500924  lw          $s0, 0x924($s2)
    ctx->pc = 0x2eec1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2340)));
label_2eec20:
    // 0x2eec20: 0x26530820  addiu       $s3, $s2, 0x820
    ctx->pc = 0x2eec20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2080));
label_2eec24:
    // 0x2eec24: 0x32b60001  andi        $s6, $s5, 0x1
    ctx->pc = 0x2eec24u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_2eec28:
    // 0x2eec28: 0x26550014  addiu       $s5, $s2, 0x14
    ctx->pc = 0x2eec28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_2eec2c:
    // 0x2eec2c: 0x0  nop
    ctx->pc = 0x2eec2cu;
    // NOP
label_2eec30:
    // 0x2eec30: 0x2a220200  slti        $v0, $s1, 0x200
    ctx->pc = 0x2eec30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)512) ? 1 : 0);
label_2eec34:
    // 0x2eec34: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2eec38:
    if (ctx->pc == 0x2EEC38u) {
        ctx->pc = 0x2EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC34u;
        // 0x2eec38: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC3Cu;
        goto label_2eec3c;
    }
    ctx->pc = 0x2EEC34u;
    {
        const bool branch_taken_0x2eec34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC34u;
        // 0x2eec38: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec34) {
            ctx->pc = 0x2EEC6Cu;
            goto label_2eec6c;
        }
    }
    ctx->pc = 0x2EEC3Cu;
label_2eec3c:
    // 0x2eec3c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2eec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2eec40:
    // 0x2eec40: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2eec40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2eec44:
    // 0x2eec44: 0x50a0fffa  beql        $a1, $zero, . + 4 + (-0x6 << 2)
label_2eec48:
    if (ctx->pc == 0x2EEC48u) {
        ctx->pc = 0x2EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC44u;
        // 0x2eec48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC4Cu;
        goto label_2eec4c;
    }
    ctx->pc = 0x2EEC44u;
    {
        const bool branch_taken_0x2eec44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eec44) {
            ctx->pc = 0x2EEC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEC44u;
            // 0x2eec48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eec30;
        }
    }
    ctx->pc = 0x2EEC4Cu;
label_2eec4c:
    // 0x2eec4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eec50:
    // 0x2eec50: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2eec50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2eec54:
    // 0x2eec54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eec54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eec58:
    // 0x2eec58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eec58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eec5c:
    // 0x2eec5c: 0x60f809  jalr        $v1
label_2eec60:
    if (ctx->pc == 0x2EEC60u) {
        ctx->pc = 0x2EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC5Cu;
        // 0x2eec60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC64u;
        goto label_2eec64;
    }
    ctx->pc = 0x2EEC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EEC64u);
        ctx->pc = 0x2EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC5Cu;
        // 0x2eec60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEC5Cu, 0x2EEC64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEC64u;
label_2eec64:
    // 0x2eec64: 0x1600fff2  bnez        $s0, . + 4 + (-0xE << 2)
label_2eec68:
    if (ctx->pc == 0x2EEC68u) {
        ctx->pc = 0x2EEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC64u;
        // 0x2eec68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC6Cu;
        goto label_2eec6c;
    }
    ctx->pc = 0x2EEC64u;
    {
        const bool branch_taken_0x2eec64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC64u;
        // 0x2eec68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec64) {
            ctx->pc = 0x2EEC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eec30;
        }
    }
    ctx->pc = 0x2EEC6Cu;
label_2eec6c:
    // 0x2eec6c: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x2eec6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_2eec70:
    // 0x2eec70: 0x8e510820  lw          $s1, 0x820($s2)
    ctx->pc = 0x2eec70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2080)));
label_2eec74:
    // 0x2eec74: 0x10000003  b           . + 4 + (0x3 << 2)
label_2eec78:
    if (ctx->pc == 0x2EEC78u) {
        ctx->pc = 0x2EEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC74u;
        // 0x2eec78: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC7Cu;
        goto label_2eec7c;
    }
    ctx->pc = 0x2EEC74u;
    {
        const bool branch_taken_0x2eec74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC74u;
        // 0x2eec78: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec74) {
            ctx->pc = 0x2EEC84u;
            goto label_2eec84;
        }
    }
    ctx->pc = 0x2EEC7Cu;
label_2eec7c:
    // 0x2eec7c: 0x0  nop
    ctx->pc = 0x2eec7cu;
    // NOP
label_2eec80:
    // 0x2eec80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2eec80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2eec84:
    // 0x2eec84: 0x2a620040  slti        $v0, $s3, 0x40
    ctx->pc = 0x2eec84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)64) ? 1 : 0);
label_2eec88:
    // 0x2eec88: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_2eec8c:
    if (ctx->pc == 0x2EEC8Cu) {
        ctx->pc = 0x2EEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC88u;
        // 0x2eec8c: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC90u;
        goto label_2eec90;
    }
    ctx->pc = 0x2EEC88u;
    {
        const bool branch_taken_0x2eec88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eec88) {
            ctx->pc = 0x2EEC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEC88u;
            // 0x2eec8c: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EECC0u;
            goto label_2eecc0;
        }
    }
    ctx->pc = 0x2EEC90u;
label_2eec90:
    // 0x2eec90: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2eec90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eec94:
    // 0x2eec94: 0x50a0fffa  beql        $a1, $zero, . + 4 + (-0x6 << 2)
label_2eec98:
    if (ctx->pc == 0x2EEC98u) {
        ctx->pc = 0x2EEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC94u;
        // 0x2eec98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC9Cu;
        goto label_2eec9c;
    }
    ctx->pc = 0x2EEC94u;
    {
        const bool branch_taken_0x2eec94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eec94) {
            ctx->pc = 0x2EEC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEC94u;
            // 0x2eec98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eec80;
        }
    }
    ctx->pc = 0x2EEC9Cu;
label_2eec9c:
    // 0x2eec9c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eeca0:
    // 0x2eeca0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2eeca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2eeca4:
    // 0x2eeca4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eeca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eeca8:
    // 0x2eeca8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eeca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eecac:
    // 0x2eecac: 0x60f809  jalr        $v1
label_2eecb0:
    if (ctx->pc == 0x2EECB0u) {
        ctx->pc = 0x2EECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECACu;
        // 0x2eecb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EECB4u;
        goto label_2eecb4;
    }
    ctx->pc = 0x2EECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EECB4u);
        ctx->pc = 0x2EECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECACu;
        // 0x2eecb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EECACu, 0x2EECB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EECB4u;
label_2eecb4:
    // 0x2eecb4: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2eecb8:
    if (ctx->pc == 0x2EECB8u) {
        ctx->pc = 0x2EECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECB4u;
        // 0x2eecb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EECBCu;
        goto label_2eecbc;
    }
    ctx->pc = 0x2EECB4u;
    {
        const bool branch_taken_0x2eecb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECB4u;
        // 0x2eecb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eecb4) {
            ctx->pc = 0x2EEC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eec80;
        }
    }
    ctx->pc = 0x2EECBCu;
label_2eecbc:
    // 0x2eecbc: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x2eecbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_2eecc0:
    // 0x2eecc0: 0x26b00004  addiu       $s0, $s5, 0x4
    ctx->pc = 0x2eecc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_2eecc4:
    // 0x2eecc4: 0x10000003  b           . + 4 + (0x3 << 2)
label_2eecc8:
    if (ctx->pc == 0x2EECC8u) {
        ctx->pc = 0x2EECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECC4u;
        // 0x2eecc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EECCCu;
        goto label_2eeccc;
    }
    ctx->pc = 0x2EECC4u;
    {
        const bool branch_taken_0x2eecc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECC4u;
        // 0x2eecc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eecc4) {
            ctx->pc = 0x2EECD4u;
            goto label_2eecd4;
        }
    }
    ctx->pc = 0x2EECCCu;
label_2eeccc:
    // 0x2eeccc: 0x0  nop
    ctx->pc = 0x2eecccu;
    // NOP
label_2eecd0:
    // 0x2eecd0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2eecd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2eecd4:
    // 0x2eecd4: 0x2a620200  slti        $v0, $s3, 0x200
    ctx->pc = 0x2eecd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)512) ? 1 : 0);
label_2eecd8:
    // 0x2eecd8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2eecdc:
    if (ctx->pc == 0x2EECDCu) {
        ctx->pc = 0x2EECE0u;
        goto label_2eece0;
    }
    ctx->pc = 0x2EECD8u;
    {
        const bool branch_taken_0x2eecd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eecd8) {
            ctx->pc = 0x2EED0Cu;
            goto label_2eed0c;
        }
    }
    ctx->pc = 0x2EECE0u;
label_2eece0:
    // 0x2eece0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2eece0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eece4:
    // 0x2eece4: 0x50a0fffa  beql        $a1, $zero, . + 4 + (-0x6 << 2)
label_2eece8:
    if (ctx->pc == 0x2EECE8u) {
        ctx->pc = 0x2EECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECE4u;
        // 0x2eece8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EECECu;
        goto label_2eecec;
    }
    ctx->pc = 0x2EECE4u;
    {
        const bool branch_taken_0x2eece4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eece4) {
            ctx->pc = 0x2EECE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EECE4u;
            // 0x2eece8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EECD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eecd0;
        }
    }
    ctx->pc = 0x2EECECu;
label_2eecec:
    // 0x2eecec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eecf0:
    // 0x2eecf0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2eecf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2eecf4:
    // 0x2eecf4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eecf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eecf8:
    // 0x2eecf8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eecfc:
    // 0x2eecfc: 0x60f809  jalr        $v1
label_2eed00:
    if (ctx->pc == 0x2EED00u) {
        ctx->pc = 0x2EED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECFCu;
        // 0x2eed00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED04u;
        goto label_2eed04;
    }
    ctx->pc = 0x2EECFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EED04u);
        ctx->pc = 0x2EED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECFCu;
        // 0x2eed00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EECFCu, 0x2EED04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EED04u;
label_2eed04:
    // 0x2eed04: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2eed08:
    if (ctx->pc == 0x2EED08u) {
        ctx->pc = 0x2EED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED04u;
        // 0x2eed08: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED0Cu;
        goto label_2eed0c;
    }
    ctx->pc = 0x2EED04u;
    {
        const bool branch_taken_0x2eed04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED04u;
        // 0x2eed08: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eed04) {
            ctx->pc = 0x2EECD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eecd0;
        }
    }
    ctx->pc = 0x2EED0Cu;
label_2eed0c:
    // 0x2eed0c: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_2eed10:
    if (ctx->pc == 0x2EED10u) {
        ctx->pc = 0x2EED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED0Cu;
        // 0x2eed10: 0x26e23058  addiu       $v0, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED14u;
        goto label_2eed14;
    }
    ctx->pc = 0x2EED0Cu;
    {
        const bool branch_taken_0x2eed0c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED0Cu;
        // 0x2eed10: 0x26e23058  addiu       $v0, $s7, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 12376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eed0c) {
            ctx->pc = 0x2EED24u;
            goto label_2eed24;
        }
    }
    ctx->pc = 0x2EED14u;
label_2eed14:
    // 0x2eed14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eed18:
    // 0x2eed18: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2eed18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2eed1c:
    // 0x2eed1c: 0x60f809  jalr        $v1
label_2eed20:
    if (ctx->pc == 0x2EED20u) {
        ctx->pc = 0x2EED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED1Cu;
        // 0x2eed20: 0x240511ac  addiu       $a1, $zero, 0x11AC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4524));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED24u;
        goto label_2eed24;
    }
    ctx->pc = 0x2EED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EED24u);
        ctx->pc = 0x2EED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED1Cu;
        // 0x2eed20: 0x240511ac  addiu       $a1, $zero, 0x11AC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4524));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EED1Cu, 0x2EED24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EED24u;
label_2eed24:
    // 0x2eed24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2eed24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2eed28:
    // 0x2eed28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2eed28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2eed2c:
    // 0x2eed2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2eed2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2eed30:
    // 0x2eed30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2eed30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eed34:
    // 0x2eed34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2eed34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eed38:
    // 0x2eed38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2eed38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eed3c:
    // 0x2eed3c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2eed3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eed40:
    // 0x2eed40: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2eed40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eed44:
    // 0x2eed44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eed44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eed48:
    // 0x2eed48: 0x3e00008  jr          $ra
label_2eed4c:
    if (ctx->pc == 0x2EED4Cu) {
        ctx->pc = 0x2EED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED48u;
        // 0x2eed4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EED50u;
        goto label_fallthrough_0x2eed48;
    }
    ctx->pc = 0x2EED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED48u;
        // 0x2eed4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eed48:
    ctx->pc = 0x2EED50u;
}
