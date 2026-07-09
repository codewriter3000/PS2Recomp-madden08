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

// Function: sub_0038C0E8
// Address: 0x38c0e8 - 0x38c2c0
void sub_0038C0E8_0x38c0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038C0E8_0x38c0e8");
#endif

    switch (ctx->pc) {
        case 0x38c0e8u: goto label_38c0e8;
        case 0x38c0ecu: goto label_38c0ec;
        case 0x38c0f0u: goto label_38c0f0;
        case 0x38c0f4u: goto label_38c0f4;
        case 0x38c0f8u: goto label_38c0f8;
        case 0x38c0fcu: goto label_38c0fc;
        case 0x38c100u: goto label_38c100;
        case 0x38c104u: goto label_38c104;
        case 0x38c108u: goto label_38c108;
        case 0x38c10cu: goto label_38c10c;
        case 0x38c110u: goto label_38c110;
        case 0x38c114u: goto label_38c114;
        case 0x38c118u: goto label_38c118;
        case 0x38c11cu: goto label_38c11c;
        case 0x38c120u: goto label_38c120;
        case 0x38c124u: goto label_38c124;
        case 0x38c128u: goto label_38c128;
        case 0x38c12cu: goto label_38c12c;
        case 0x38c130u: goto label_38c130;
        case 0x38c134u: goto label_38c134;
        case 0x38c138u: goto label_38c138;
        case 0x38c13cu: goto label_38c13c;
        case 0x38c140u: goto label_38c140;
        case 0x38c144u: goto label_38c144;
        case 0x38c148u: goto label_38c148;
        case 0x38c14cu: goto label_38c14c;
        case 0x38c150u: goto label_38c150;
        case 0x38c154u: goto label_38c154;
        case 0x38c158u: goto label_38c158;
        case 0x38c15cu: goto label_38c15c;
        case 0x38c160u: goto label_38c160;
        case 0x38c164u: goto label_38c164;
        case 0x38c168u: goto label_38c168;
        case 0x38c16cu: goto label_38c16c;
        case 0x38c170u: goto label_38c170;
        case 0x38c174u: goto label_38c174;
        case 0x38c178u: goto label_38c178;
        case 0x38c17cu: goto label_38c17c;
        case 0x38c180u: goto label_38c180;
        case 0x38c184u: goto label_38c184;
        case 0x38c188u: goto label_38c188;
        case 0x38c18cu: goto label_38c18c;
        case 0x38c190u: goto label_38c190;
        case 0x38c194u: goto label_38c194;
        case 0x38c198u: goto label_38c198;
        case 0x38c19cu: goto label_38c19c;
        case 0x38c1a0u: goto label_38c1a0;
        case 0x38c1a4u: goto label_38c1a4;
        case 0x38c1a8u: goto label_38c1a8;
        case 0x38c1acu: goto label_38c1ac;
        case 0x38c1b0u: goto label_38c1b0;
        case 0x38c1b4u: goto label_38c1b4;
        case 0x38c1b8u: goto label_38c1b8;
        case 0x38c1bcu: goto label_38c1bc;
        case 0x38c1c0u: goto label_38c1c0;
        case 0x38c1c4u: goto label_38c1c4;
        case 0x38c1c8u: goto label_38c1c8;
        case 0x38c1ccu: goto label_38c1cc;
        case 0x38c1d0u: goto label_38c1d0;
        case 0x38c1d4u: goto label_38c1d4;
        case 0x38c1d8u: goto label_38c1d8;
        case 0x38c1dcu: goto label_38c1dc;
        case 0x38c1e0u: goto label_38c1e0;
        case 0x38c1e4u: goto label_38c1e4;
        case 0x38c1e8u: goto label_38c1e8;
        case 0x38c1ecu: goto label_38c1ec;
        case 0x38c1f0u: goto label_38c1f0;
        case 0x38c1f4u: goto label_38c1f4;
        case 0x38c1f8u: goto label_38c1f8;
        case 0x38c1fcu: goto label_38c1fc;
        case 0x38c200u: goto label_38c200;
        case 0x38c204u: goto label_38c204;
        case 0x38c208u: goto label_38c208;
        case 0x38c20cu: goto label_38c20c;
        case 0x38c210u: goto label_38c210;
        case 0x38c214u: goto label_38c214;
        case 0x38c218u: goto label_38c218;
        case 0x38c21cu: goto label_38c21c;
        case 0x38c220u: goto label_38c220;
        case 0x38c224u: goto label_38c224;
        case 0x38c228u: goto label_38c228;
        case 0x38c22cu: goto label_38c22c;
        case 0x38c230u: goto label_38c230;
        case 0x38c234u: goto label_38c234;
        case 0x38c238u: goto label_38c238;
        case 0x38c23cu: goto label_38c23c;
        case 0x38c240u: goto label_38c240;
        case 0x38c244u: goto label_38c244;
        case 0x38c248u: goto label_38c248;
        case 0x38c24cu: goto label_38c24c;
        case 0x38c250u: goto label_38c250;
        case 0x38c254u: goto label_38c254;
        case 0x38c258u: goto label_38c258;
        case 0x38c25cu: goto label_38c25c;
        case 0x38c260u: goto label_38c260;
        case 0x38c264u: goto label_38c264;
        case 0x38c268u: goto label_38c268;
        case 0x38c26cu: goto label_38c26c;
        case 0x38c270u: goto label_38c270;
        case 0x38c274u: goto label_38c274;
        case 0x38c278u: goto label_38c278;
        case 0x38c27cu: goto label_38c27c;
        case 0x38c280u: goto label_38c280;
        case 0x38c284u: goto label_38c284;
        case 0x38c288u: goto label_38c288;
        case 0x38c28cu: goto label_38c28c;
        case 0x38c290u: goto label_38c290;
        case 0x38c294u: goto label_38c294;
        case 0x38c298u: goto label_38c298;
        case 0x38c29cu: goto label_38c29c;
        case 0x38c2a0u: goto label_38c2a0;
        case 0x38c2a4u: goto label_38c2a4;
        case 0x38c2a8u: goto label_38c2a8;
        case 0x38c2acu: goto label_38c2ac;
        case 0x38c2b0u: goto label_38c2b0;
        case 0x38c2b4u: goto label_38c2b4;
        case 0x38c2b8u: goto label_38c2b8;
        case 0x38c2bcu: goto label_38c2bc;
        default: break;
    }

    ctx->pc = 0x38c0e8u;

label_38c0e8:
    // 0x38c0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38c0ec:
    // 0x38c0ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c0f0:
    // 0x38c0f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c0f4:
    // 0x38c0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c0f8:
    // 0x38c0f8: 0x24a50c28  addiu       $a1, $a1, 0xC28
    ctx->pc = 0x38c0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3112));
label_38c0fc:
    // 0x38c0fc: 0xc0e3cea  jal         func_38F3A8
label_38c100:
    if (ctx->pc == 0x38C100u) {
        ctx->pc = 0x38C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0FCu;
        // 0x38c100: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C104u;
        goto label_38c104;
    }
    ctx->pc = 0x38C0FCu;
    SET_GPR_U32(ctx, 31, 0x38C104u);
    ctx->pc = 0x38C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C0FCu;
    // 0x38c100: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C0FCu, 0x38C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C104u;
label_38c104:
    // 0x38c104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c108:
    // 0x38c108: 0x3e00008  jr          $ra
label_38c10c:
    if (ctx->pc == 0x38C10Cu) {
        ctx->pc = 0x38C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C108u;
        // 0x38c10c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C110u;
        goto label_38c110;
    }
    ctx->pc = 0x38C108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C108u;
        // 0x38c10c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C110u;
label_38c110:
    // 0x38c110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38c114:
    // 0x38c114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c118:
    // 0x38c118: 0xc0e303a  jal         func_38C0E8
label_38c11c:
    if (ctx->pc == 0x38C11Cu) {
        ctx->pc = 0x38C120u;
        goto label_38c120;
    }
    ctx->pc = 0x38C118u;
    SET_GPR_U32(ctx, 31, 0x38C120u);
    ctx->pc = 0x38C0E8u;
    goto label_38c0e8;
    ctx->pc = 0x38C120u;
label_38c120:
    // 0x38c120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c124:
    // 0x38c124: 0x3e00008  jr          $ra
label_38c128:
    if (ctx->pc == 0x38C128u) {
        ctx->pc = 0x38C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C124u;
        // 0x38c128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C12Cu;
        goto label_38c12c;
    }
    ctx->pc = 0x38C124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C124u;
        // 0x38c128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C12Cu;
label_38c12c:
    // 0x38c12c: 0x0  nop
    ctx->pc = 0x38c12cu;
    // NOP
label_38c130:
    // 0x38c130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38c134:
    // 0x38c134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c138:
    // 0x38c138: 0xc0e303a  jal         func_38C0E8
label_38c13c:
    if (ctx->pc == 0x38C13Cu) {
        ctx->pc = 0x38C140u;
        goto label_38c140;
    }
    ctx->pc = 0x38C138u;
    SET_GPR_U32(ctx, 31, 0x38C140u);
    ctx->pc = 0x38C0E8u;
    goto label_38c0e8;
    ctx->pc = 0x38C140u;
label_38c140:
    // 0x38c140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c144:
    // 0x38c144: 0x3e00008  jr          $ra
label_38c148:
    if (ctx->pc == 0x38C148u) {
        ctx->pc = 0x38C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C144u;
        // 0x38c148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C14Cu;
        goto label_38c14c;
    }
    ctx->pc = 0x38C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C144u;
        // 0x38c148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C14Cu;
label_38c14c:
    // 0x38c14c: 0x0  nop
    ctx->pc = 0x38c14cu;
    // NOP
label_38c150:
    // 0x38c150: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x38c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
label_38c154:
    // 0x38c154: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x38c154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
label_38c158:
    // 0x38c158: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x38c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
label_38c15c:
    // 0x38c15c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38c15cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c160:
    // 0x38c160: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x38c160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
label_38c164:
    // 0x38c164: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x38c164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
label_38c168:
    // 0x38c168: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38c168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c16c:
    // 0x38c16c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x38c16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38c170:
    // 0x38c170: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c174:
    // 0x38c174: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38c174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38c178:
    // 0x38c178: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38c178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38c17c:
    // 0x38c17c: 0x40f809  jalr        $v0
label_38c180:
    if (ctx->pc == 0x38C180u) {
        ctx->pc = 0x38C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C17Cu;
        // 0x38c180: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C184u;
        goto label_38c184;
    }
    ctx->pc = 0x38C17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C184u);
        ctx->pc = 0x38C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C17Cu;
        // 0x38c180: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C17Cu, 0x38C184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C184u;
label_38c184:
    // 0x38c184: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x38c184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38c188:
    // 0x38c188: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38c188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c18c:
    // 0x38c18c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c190:
    // 0x38c190: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38c190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38c194:
    // 0x38c194: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38c198:
    // 0x38c198: 0x40f809  jalr        $v0
label_38c19c:
    if (ctx->pc == 0x38C19Cu) {
        ctx->pc = 0x38C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C198u;
        // 0x38c19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1A0u;
        goto label_38c1a0;
    }
    ctx->pc = 0x38C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C1A0u);
        ctx->pc = 0x38C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C198u;
        // 0x38c19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C198u, 0x38C1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C1A0u;
label_38c1a0:
    // 0x38c1a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c1a4:
    // 0x38c1a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x38c1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c1a8:
    // 0x38c1a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c1ac:
    // 0x38c1ac: 0x24c60c08  addiu       $a2, $a2, 0xC08
    ctx->pc = 0x38c1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3080));
label_38c1b0:
    // 0x38c1b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38c1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c1b4:
    // 0x38c1b4: 0xc1170f4  jal         func_45C3D0
label_38c1b8:
    if (ctx->pc == 0x38C1B8u) {
        ctx->pc = 0x38C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1B4u;
        // 0x38c1b8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1BCu;
        goto label_38c1bc;
    }
    ctx->pc = 0x38C1B4u;
    SET_GPR_U32(ctx, 31, 0x38C1BCu);
    ctx->pc = 0x38C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1B4u;
    // 0x38c1b8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38C1B4u, 0x38C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1BCu;
label_38c1bc:
    // 0x38c1bc: 0xc1eb99e  jal         func_7AE678
label_38c1c0:
    if (ctx->pc == 0x38C1C0u) {
        ctx->pc = 0x38C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1BCu;
        // 0x38c1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1C4u;
        goto label_38c1c4;
    }
    ctx->pc = 0x38C1BCu;
    SET_GPR_U32(ctx, 31, 0x38C1C4u);
    ctx->pc = 0x38C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1BCu;
    // 0x38c1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x38C1BCu, 0x38C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1C4u;
label_38c1c4:
    // 0x38c1c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38c1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c1c8:
    // 0x38c1c8: 0xc0dfece  jal         func_37FB38
label_38c1cc:
    if (ctx->pc == 0x38C1CCu) {
        ctx->pc = 0x38C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1C8u;
        // 0x38c1cc: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1D0u;
        goto label_38c1d0;
    }
    ctx->pc = 0x38C1C8u;
    SET_GPR_U32(ctx, 31, 0x38C1D0u);
    ctx->pc = 0x38C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1C8u;
    // 0x38c1cc: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FB38u, 0x38C1C8u, 0x38C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1D0u;
label_38c1d0:
    // 0x38c1d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c1d4:
    // 0x38c1d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c1d8:
    // 0x38c1d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38c1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38c1dc:
    // 0x38c1dc: 0x24a50c38  addiu       $a1, $a1, 0xC38
    ctx->pc = 0x38c1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3128));
label_38c1e0:
    // 0x38c1e0: 0xc0e3cea  jal         func_38F3A8
label_38c1e4:
    if (ctx->pc == 0x38C1E4u) {
        ctx->pc = 0x38C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1E0u;
        // 0x38c1e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1E8u;
        goto label_38c1e8;
    }
    ctx->pc = 0x38C1E0u;
    SET_GPR_U32(ctx, 31, 0x38C1E8u);
    ctx->pc = 0x38C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1E0u;
    // 0x38c1e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C1E0u, 0x38C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1E8u;
label_38c1e8:
    // 0x38c1e8: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x38c1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
label_38c1ec:
    // 0x38c1ec: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x38c1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
label_38c1f0:
    // 0x38c1f0: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x38c1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
label_38c1f4:
    // 0x38c1f4: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x38c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
label_38c1f8:
    // 0x38c1f8: 0x3e00008  jr          $ra
label_38c1fc:
    if (ctx->pc == 0x38C1FCu) {
        ctx->pc = 0x38C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1F8u;
        // 0x38c1fc: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C200u;
        goto label_38c200;
    }
    ctx->pc = 0x38C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1F8u;
        // 0x38c1fc: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C200u;
label_38c200:
    // 0x38c200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38c204:
    // 0x38c204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c208:
    // 0x38c208: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x38c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
label_38c20c:
    // 0x38c20c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_38c210:
    if (ctx->pc == 0x38C210u) {
        ctx->pc = 0x38C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C20Cu;
        // 0x38c210: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C214u;
        goto label_38c214;
    }
    ctx->pc = 0x38C20Cu;
    {
        const bool branch_taken_0x38c20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C20Cu;
        // 0x38c210: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c20c) {
            ctx->pc = 0x38C22Cu;
            goto label_38c22c;
        }
    }
    ctx->pc = 0x38C214u;
label_38c214:
    // 0x38c214: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c218:
    // 0x38c218: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c21c:
    // 0x38c21c: 0x24a50c48  addiu       $a1, $a1, 0xC48
    ctx->pc = 0x38c21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3144));
label_38c220:
    // 0x38c220: 0xc0e3cea  jal         func_38F3A8
label_38c224:
    if (ctx->pc == 0x38C224u) {
        ctx->pc = 0x38C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C220u;
        // 0x38c224: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C228u;
        goto label_38c228;
    }
    ctx->pc = 0x38C220u;
    SET_GPR_U32(ctx, 31, 0x38C228u);
    ctx->pc = 0x38C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C220u;
    // 0x38c224: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C220u, 0x38C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C228u;
label_38c228:
    // 0x38c228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c22c:
    // 0x38c22c: 0x3e00008  jr          $ra
label_38c230:
    if (ctx->pc == 0x38C230u) {
        ctx->pc = 0x38C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C22Cu;
        // 0x38c230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C234u;
        goto label_38c234;
    }
    ctx->pc = 0x38C22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C22Cu;
        // 0x38c230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C234u;
label_38c234:
    // 0x38c234: 0x0  nop
    ctx->pc = 0x38c234u;
    // NOP
label_38c238:
    // 0x38c238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c23c:
    // 0x38c23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c240:
    // 0x38c240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c244:
    // 0x38c244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38c244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38c248:
    // 0x38c248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c24c:
    // 0x38c24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c250:
    // 0x38c250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c254:
    // 0x38c254: 0xc115d5a  jal         func_457568
label_38c258:
    if (ctx->pc == 0x38C258u) {
        ctx->pc = 0x38C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C254u;
        // 0x38c258: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C25Cu;
        goto label_38c25c;
    }
    ctx->pc = 0x38C254u;
    SET_GPR_U32(ctx, 31, 0x38C25Cu);
    ctx->pc = 0x38C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C254u;
    // 0x38c258: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C254u, 0x38C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C25Cu;
label_38c25c:
    // 0x38c25c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_38c260:
    // 0x38c260: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
label_38c264:
    if (ctx->pc == 0x38C264u) {
        ctx->pc = 0x38C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C260u;
        // 0x38c264: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C268u;
        goto label_38c268;
    }
    ctx->pc = 0x38C260u;
    {
        const bool branch_taken_0x38c260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C260u;
        // 0x38c264: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c260) {
            ctx->pc = 0x38C290u;
            goto label_38c290;
        }
    }
    ctx->pc = 0x38C268u;
label_38c268:
    // 0x38c268: 0xc0e3172  jal         func_38C5C8
label_38c26c:
    if (ctx->pc == 0x38C26Cu) {
        ctx->pc = 0x38C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C268u;
        // 0x38c26c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C270u;
        goto label_38c270;
    }
    ctx->pc = 0x38C268u;
    SET_GPR_U32(ctx, 31, 0x38C270u);
    ctx->pc = 0x38C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C268u;
    // 0x38c26c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C5C8u, 0x38C268u, 0x38C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C270u;
label_38c270:
    // 0x38c270: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c274:
    // 0x38c274: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c278:
    // 0x38c278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c27c:
    // 0x38c27c: 0x24a50c58  addiu       $a1, $a1, 0xC58
    ctx->pc = 0x38c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3160));
label_38c280:
    // 0x38c280: 0xc0e3cea  jal         func_38F3A8
label_38c284:
    if (ctx->pc == 0x38C284u) {
        ctx->pc = 0x38C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C280u;
        // 0x38c284: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C288u;
        goto label_38c288;
    }
    ctx->pc = 0x38C280u;
    SET_GPR_U32(ctx, 31, 0x38C288u);
    ctx->pc = 0x38C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C280u;
    // 0x38c284: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C280u, 0x38C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C288u;
label_38c288:
    // 0x38c288: 0x10000008  b           . + 4 + (0x8 << 2)
label_38c28c:
    if (ctx->pc == 0x38C28Cu) {
        ctx->pc = 0x38C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C288u;
        // 0x38c28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C290u;
        goto label_38c290;
    }
    ctx->pc = 0x38C288u;
    {
        const bool branch_taken_0x38c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C288u;
        // 0x38c28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c288) {
            ctx->pc = 0x38C2ACu;
            goto label_38c2ac;
        }
    }
    ctx->pc = 0x38C290u;
label_38c290:
    // 0x38c290: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c294:
    // 0x38c294: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c298:
    // 0x38c298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c29c:
    // 0x38c29c: 0x24a50c68  addiu       $a1, $a1, 0xC68
    ctx->pc = 0x38c29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3176));
label_38c2a0:
    // 0x38c2a0: 0xc0e3cea  jal         func_38F3A8
label_38c2a4:
    if (ctx->pc == 0x38C2A4u) {
        ctx->pc = 0x38C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2A0u;
        // 0x38c2a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C2A8u;
        goto label_38c2a8;
    }
    ctx->pc = 0x38C2A0u;
    SET_GPR_U32(ctx, 31, 0x38C2A8u);
    ctx->pc = 0x38C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C2A0u;
    // 0x38c2a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C2A0u, 0x38C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C2A8u;
label_38c2a8:
    // 0x38c2a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c2ac:
    // 0x38c2ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c2b0:
    // 0x38c2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c2b4:
    // 0x38c2b4: 0x3e00008  jr          $ra
label_38c2b8:
    if (ctx->pc == 0x38C2B8u) {
        ctx->pc = 0x38C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2B4u;
        // 0x38c2b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C2BCu;
        goto label_38c2bc;
    }
    ctx->pc = 0x38C2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2B4u;
        // 0x38c2b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C2BCu;
label_38c2bc:
    // 0x38c2bc: 0x0  nop
    ctx->pc = 0x38c2bcu;
    // NOP
}
