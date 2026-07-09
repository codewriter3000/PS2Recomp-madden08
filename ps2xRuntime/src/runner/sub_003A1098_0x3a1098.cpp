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

// Function: sub_003A1098
// Address: 0x3a1098 - 0x3a1288
void sub_003A1098_0x3a1098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1098_0x3a1098");
#endif

    switch (ctx->pc) {
        case 0x3a1098u: goto label_3a1098;
        case 0x3a109cu: goto label_3a109c;
        case 0x3a10a0u: goto label_3a10a0;
        case 0x3a10a4u: goto label_3a10a4;
        case 0x3a10a8u: goto label_3a10a8;
        case 0x3a10acu: goto label_3a10ac;
        case 0x3a10b0u: goto label_3a10b0;
        case 0x3a10b4u: goto label_3a10b4;
        case 0x3a10b8u: goto label_3a10b8;
        case 0x3a10bcu: goto label_3a10bc;
        case 0x3a10c0u: goto label_3a10c0;
        case 0x3a10c4u: goto label_3a10c4;
        case 0x3a10c8u: goto label_3a10c8;
        case 0x3a10ccu: goto label_3a10cc;
        case 0x3a10d0u: goto label_3a10d0;
        case 0x3a10d4u: goto label_3a10d4;
        case 0x3a10d8u: goto label_3a10d8;
        case 0x3a10dcu: goto label_3a10dc;
        case 0x3a10e0u: goto label_3a10e0;
        case 0x3a10e4u: goto label_3a10e4;
        case 0x3a10e8u: goto label_3a10e8;
        case 0x3a10ecu: goto label_3a10ec;
        case 0x3a10f0u: goto label_3a10f0;
        case 0x3a10f4u: goto label_3a10f4;
        case 0x3a10f8u: goto label_3a10f8;
        case 0x3a10fcu: goto label_3a10fc;
        case 0x3a1100u: goto label_3a1100;
        case 0x3a1104u: goto label_3a1104;
        case 0x3a1108u: goto label_3a1108;
        case 0x3a110cu: goto label_3a110c;
        case 0x3a1110u: goto label_3a1110;
        case 0x3a1114u: goto label_3a1114;
        case 0x3a1118u: goto label_3a1118;
        case 0x3a111cu: goto label_3a111c;
        case 0x3a1120u: goto label_3a1120;
        case 0x3a1124u: goto label_3a1124;
        case 0x3a1128u: goto label_3a1128;
        case 0x3a112cu: goto label_3a112c;
        case 0x3a1130u: goto label_3a1130;
        case 0x3a1134u: goto label_3a1134;
        case 0x3a1138u: goto label_3a1138;
        case 0x3a113cu: goto label_3a113c;
        case 0x3a1140u: goto label_3a1140;
        case 0x3a1144u: goto label_3a1144;
        case 0x3a1148u: goto label_3a1148;
        case 0x3a114cu: goto label_3a114c;
        case 0x3a1150u: goto label_3a1150;
        case 0x3a1154u: goto label_3a1154;
        case 0x3a1158u: goto label_3a1158;
        case 0x3a115cu: goto label_3a115c;
        case 0x3a1160u: goto label_3a1160;
        case 0x3a1164u: goto label_3a1164;
        case 0x3a1168u: goto label_3a1168;
        case 0x3a116cu: goto label_3a116c;
        case 0x3a1170u: goto label_3a1170;
        case 0x3a1174u: goto label_3a1174;
        case 0x3a1178u: goto label_3a1178;
        case 0x3a117cu: goto label_3a117c;
        case 0x3a1180u: goto label_3a1180;
        case 0x3a1184u: goto label_3a1184;
        case 0x3a1188u: goto label_3a1188;
        case 0x3a118cu: goto label_3a118c;
        case 0x3a1190u: goto label_3a1190;
        case 0x3a1194u: goto label_3a1194;
        case 0x3a1198u: goto label_3a1198;
        case 0x3a119cu: goto label_3a119c;
        case 0x3a11a0u: goto label_3a11a0;
        case 0x3a11a4u: goto label_3a11a4;
        case 0x3a11a8u: goto label_3a11a8;
        case 0x3a11acu: goto label_3a11ac;
        case 0x3a11b0u: goto label_3a11b0;
        case 0x3a11b4u: goto label_3a11b4;
        case 0x3a11b8u: goto label_3a11b8;
        case 0x3a11bcu: goto label_3a11bc;
        case 0x3a11c0u: goto label_3a11c0;
        case 0x3a11c4u: goto label_3a11c4;
        case 0x3a11c8u: goto label_3a11c8;
        case 0x3a11ccu: goto label_3a11cc;
        case 0x3a11d0u: goto label_3a11d0;
        case 0x3a11d4u: goto label_3a11d4;
        case 0x3a11d8u: goto label_3a11d8;
        case 0x3a11dcu: goto label_3a11dc;
        case 0x3a11e0u: goto label_3a11e0;
        case 0x3a11e4u: goto label_3a11e4;
        case 0x3a11e8u: goto label_3a11e8;
        case 0x3a11ecu: goto label_3a11ec;
        case 0x3a11f0u: goto label_3a11f0;
        case 0x3a11f4u: goto label_3a11f4;
        case 0x3a11f8u: goto label_3a11f8;
        case 0x3a11fcu: goto label_3a11fc;
        case 0x3a1200u: goto label_3a1200;
        case 0x3a1204u: goto label_3a1204;
        case 0x3a1208u: goto label_3a1208;
        case 0x3a120cu: goto label_3a120c;
        case 0x3a1210u: goto label_3a1210;
        case 0x3a1214u: goto label_3a1214;
        case 0x3a1218u: goto label_3a1218;
        case 0x3a121cu: goto label_3a121c;
        case 0x3a1220u: goto label_3a1220;
        case 0x3a1224u: goto label_3a1224;
        case 0x3a1228u: goto label_3a1228;
        case 0x3a122cu: goto label_3a122c;
        case 0x3a1230u: goto label_3a1230;
        case 0x3a1234u: goto label_3a1234;
        case 0x3a1238u: goto label_3a1238;
        case 0x3a123cu: goto label_3a123c;
        case 0x3a1240u: goto label_3a1240;
        case 0x3a1244u: goto label_3a1244;
        case 0x3a1248u: goto label_3a1248;
        case 0x3a124cu: goto label_3a124c;
        case 0x3a1250u: goto label_3a1250;
        case 0x3a1254u: goto label_3a1254;
        case 0x3a1258u: goto label_3a1258;
        case 0x3a125cu: goto label_3a125c;
        case 0x3a1260u: goto label_3a1260;
        case 0x3a1264u: goto label_3a1264;
        case 0x3a1268u: goto label_3a1268;
        case 0x3a126cu: goto label_3a126c;
        case 0x3a1270u: goto label_3a1270;
        case 0x3a1274u: goto label_3a1274;
        case 0x3a1278u: goto label_3a1278;
        case 0x3a127cu: goto label_3a127c;
        case 0x3a1280u: goto label_3a1280;
        case 0x3a1284u: goto label_3a1284;
        default: break;
    }

    ctx->pc = 0x3a1098u;

label_3a1098:
    // 0x3a1098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a109c:
    // 0x3a109c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a109cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a10a0:
    // 0x3a10a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a10a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a10a4:
    // 0x3a10a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a10a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a10a8:
    // 0x3a10a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a10a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a10ac:
    // 0x3a10ac: 0xc0e3d18  jal         func_38F460
label_3a10b0:
    if (ctx->pc == 0x3A10B0u) {
        ctx->pc = 0x3A10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10ACu;
        // 0x3a10b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A10B4u;
        goto label_3a10b4;
    }
    ctx->pc = 0x3A10ACu;
    SET_GPR_U32(ctx, 31, 0x3A10B4u);
    ctx->pc = 0x3A10B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A10ACu;
    // 0x3a10b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A10ACu, 0x3A10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A10B4u;
label_3a10b4:
    // 0x3a10b4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a10b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a10b8:
    // 0x3a10b8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a10bc:
    if (ctx->pc == 0x3A10BCu) {
        ctx->pc = 0x3A10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10B8u;
        // 0x3a10bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A10C0u;
        goto label_3a10c0;
    }
    ctx->pc = 0x3A10B8u;
    {
        const bool branch_taken_0x3a10b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10B8u;
        // 0x3a10bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a10b8) {
            ctx->pc = 0x3A10D4u;
            goto label_3a10d4;
        }
    }
    ctx->pc = 0x3A10C0u;
label_3a10c0:
    // 0x3a10c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a10c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a10c4:
    // 0x3a10c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a10c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a10c8:
    // 0x3a10c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a10cc:
    // 0x3a10cc: 0x60f809  jalr        $v1
label_3a10d0:
    if (ctx->pc == 0x3A10D0u) {
        ctx->pc = 0x3A10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10CCu;
        // 0x3a10d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A10D4u;
        goto label_3a10d4;
    }
    ctx->pc = 0x3A10CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A10D4u);
        ctx->pc = 0x3A10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10CCu;
        // 0x3a10d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A10CCu, 0x3A10D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A10D4u;
label_3a10d4:
    // 0x3a10d4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a10d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a10d8:
    // 0x3a10d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a10d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a10dc:
    // 0x3a10dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a10dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a10e0:
    // 0x3a10e0: 0x3e00008  jr          $ra
label_3a10e4:
    if (ctx->pc == 0x3A10E4u) {
        ctx->pc = 0x3A10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10E0u;
        // 0x3a10e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A10E8u;
        goto label_3a10e8;
    }
    ctx->pc = 0x3A10E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10E0u;
        // 0x3a10e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A10E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A10E8u;
label_3a10e8:
    // 0x3a10e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a10e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a10ec:
    // 0x3a10ec: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a10ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a10f0:
    // 0x3a10f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a10f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a10f4:
    // 0x3a10f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a10f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a10f8:
    // 0x3a10f8: 0xaf823d90  sw          $v0, 0x3D90($gp)
    ctx->pc = 0x3a10f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15760), GPR_U32(ctx, 2));
label_3a10fc:
    // 0x3a10fc: 0xc0e9538  jal         func_3A54E0
label_3a1100:
    if (ctx->pc == 0x3A1100u) {
        ctx->pc = 0x3A1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A10FCu;
        // 0x3a1100: 0x24a554d8  addiu       $a1, $a1, 0x54D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1104u;
        goto label_3a1104;
    }
    ctx->pc = 0x3A10FCu;
    SET_GPR_U32(ctx, 31, 0x3A1104u);
    ctx->pc = 0x3A1100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A10FCu;
    // 0x3a1100: 0x24a554d8  addiu       $a1, $a1, 0x54D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A10FCu, 0x3A1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1104u;
label_3a1104:
    // 0x3a1104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1108:
    // 0x3a1108: 0x3e00008  jr          $ra
label_3a110c:
    if (ctx->pc == 0x3A110Cu) {
        ctx->pc = 0x3A110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1108u;
        // 0x3a110c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1110u;
        goto label_3a1110;
    }
    ctx->pc = 0x3A1108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1108u;
        // 0x3a110c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1110u;
label_3a1110:
    // 0x3a1110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1114:
    // 0x3a1114: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1118:
    // 0x3a1118: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a111c:
    // 0x3a111c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a1120:
    if (ctx->pc == 0x3A1120u) {
        ctx->pc = 0x3A1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A111Cu;
        // 0x3a1120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1124u;
        goto label_3a1124;
    }
    ctx->pc = 0x3A111Cu;
    {
        const bool branch_taken_0x3a111c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A111Cu;
        // 0x3a1120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a111c) {
            ctx->pc = 0x3A115Cu;
            goto label_3a115c;
        }
    }
    ctx->pc = 0x3A1124u;
label_3a1124:
    // 0x3a1124: 0xc117170  jal         func_45C5C0
label_3a1128:
    if (ctx->pc == 0x3A1128u) {
        ctx->pc = 0x3A1128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1124u;
        // 0x3a1128: 0x8f903d90  lw          $s0, 0x3D90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A112Cu;
        goto label_3a112c;
    }
    ctx->pc = 0x3A1124u;
    SET_GPR_U32(ctx, 31, 0x3A112Cu);
    ctx->pc = 0x3A1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1124u;
    // 0x3a1128: 0x8f903d90  lw          $s0, 0x3D90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1124u, 0x3A112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A112Cu;
label_3a112c:
    // 0x3a112c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a112cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1130:
    // 0x3a1130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1134:
    // 0x3a1134: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3a1134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3a1138:
    // 0x3a1138: 0xc115ce6  jal         func_457398
label_3a113c:
    if (ctx->pc == 0x3A113Cu) {
        ctx->pc = 0x3A113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1138u;
        // 0x3a113c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1140u;
        goto label_3a1140;
    }
    ctx->pc = 0x3A1138u;
    SET_GPR_U32(ctx, 31, 0x3A1140u);
    ctx->pc = 0x3A113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1138u;
    // 0x3a113c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1138u, 0x3A1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1140u;
label_3a1140:
    // 0x3a1140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1144:
    // 0x3a1144: 0xc0e3b1a  jal         func_38EC68
label_3a1148:
    if (ctx->pc == 0x3A1148u) {
        ctx->pc = 0x3A1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1144u;
        // 0x3a1148: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A114Cu;
        goto label_3a114c;
    }
    ctx->pc = 0x3A1144u;
    SET_GPR_U32(ctx, 31, 0x3A114Cu);
    ctx->pc = 0x3A1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1144u;
    // 0x3a1148: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EC68u, 0x3A1144u, 0x3A114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A114Cu;
label_3a114c:
    // 0x3a114c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a114cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1150:
    // 0x3a1150: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1154:
    // 0x3a1154: 0xc0e3d10  jal         func_38F440
label_3a1158:
    if (ctx->pc == 0x3A1158u) {
        ctx->pc = 0x3A1158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1154u;
        // 0x3a1158: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A115Cu;
        goto label_3a115c;
    }
    ctx->pc = 0x3A1154u;
    SET_GPR_U32(ctx, 31, 0x3A115Cu);
    ctx->pc = 0x3A1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1154u;
    // 0x3a1158: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1154u, 0x3A115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A115Cu;
label_3a115c:
    // 0x3a115c: 0xc0e94f0  jal         func_3A53C0
label_3a1160:
    if (ctx->pc == 0x3A1160u) {
        ctx->pc = 0x3A1164u;
        goto label_3a1164;
    }
    ctx->pc = 0x3A115Cu;
    SET_GPR_U32(ctx, 31, 0x3A1164u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A115Cu, 0x3A1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1164u;
label_3a1164:
    // 0x3a1164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1168:
    // 0x3a1168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a116c:
    // 0x3a116c: 0x3e00008  jr          $ra
label_3a1170:
    if (ctx->pc == 0x3A1170u) {
        ctx->pc = 0x3A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A116Cu;
        // 0x3a1170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1174u;
        goto label_3a1174;
    }
    ctx->pc = 0x3A116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A116Cu;
        // 0x3a1170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1174u;
label_3a1174:
    // 0x3a1174: 0x0  nop
    ctx->pc = 0x3a1174u;
    // NOP
label_3a1178:
    // 0x3a1178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a117c:
    // 0x3a117c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a117cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1180:
    // 0x3a1180: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a1184:
    if (ctx->pc == 0x3A1184u) {
        ctx->pc = 0x3A1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1180u;
        // 0x3a1184: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1188u;
        goto label_3a1188;
    }
    ctx->pc = 0x3A1180u;
    {
        const bool branch_taken_0x3a1180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1180u;
        // 0x3a1184: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1180) {
            ctx->pc = 0x3A1194u;
            goto label_3a1194;
        }
    }
    ctx->pc = 0x3A1188u;
label_3a1188:
    // 0x3a1188: 0x8f823d90  lw          $v0, 0x3D90($gp)
    ctx->pc = 0x3a1188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
label_3a118c:
    // 0x3a118c: 0xc0e3b66  jal         func_38ED98
label_3a1190:
    if (ctx->pc == 0x3A1190u) {
        ctx->pc = 0x3A1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A118Cu;
        // 0x3a1190: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1194u;
        goto label_3a1194;
    }
    ctx->pc = 0x3A118Cu;
    SET_GPR_U32(ctx, 31, 0x3A1194u);
    ctx->pc = 0x3A1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A118Cu;
    // 0x3a1190: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38ED98u, 0x3A118Cu, 0x3A1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1194u;
label_3a1194:
    // 0x3a1194: 0xc0e94f0  jal         func_3A53C0
label_3a1198:
    if (ctx->pc == 0x3A1198u) {
        ctx->pc = 0x3A119Cu;
        goto label_3a119c;
    }
    ctx->pc = 0x3A1194u;
    SET_GPR_U32(ctx, 31, 0x3A119Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1194u, 0x3A119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A119Cu;
label_3a119c:
    // 0x3a119c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a119cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a11a0:
    // 0x3a11a0: 0x3e00008  jr          $ra
label_3a11a4:
    if (ctx->pc == 0x3A11A4u) {
        ctx->pc = 0x3A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11A0u;
        // 0x3a11a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11A8u;
        goto label_3a11a8;
    }
    ctx->pc = 0x3A11A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11A0u;
        // 0x3a11a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A11A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A11A8u;
label_3a11a8:
    // 0x3a11a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3a11a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3a11ac:
    // 0x3a11ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a11acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a11b0:
    // 0x3a11b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a11b4:
    if (ctx->pc == 0x3A11B4u) {
        ctx->pc = 0x3A11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11B0u;
        // 0x3a11b4: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11B8u;
        goto label_3a11b8;
    }
    ctx->pc = 0x3A11B0u;
    {
        const bool branch_taken_0x3a11b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11B0u;
        // 0x3a11b4: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a11b0) {
            ctx->pc = 0x3A1208u;
            goto label_3a1208;
        }
    }
    ctx->pc = 0x3A11B8u;
label_3a11b8:
    // 0x3a11b8: 0xc115ad6  jal         func_456B58
label_3a11bc:
    if (ctx->pc == 0x3A11BCu) {
        ctx->pc = 0x3A11C0u;
        goto label_3a11c0;
    }
    ctx->pc = 0x3A11B8u;
    SET_GPR_U32(ctx, 31, 0x3A11C0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A11B8u, 0x3A11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A11C0u;
label_3a11c0:
    // 0x3a11c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a11c4:
    // 0x3a11c4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a11c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a11c8:
    // 0x3a11c8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3a11c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a11cc:
    // 0x3a11cc: 0xa0f809  jalr        $a1
label_3a11d0:
    if (ctx->pc == 0x3A11D0u) {
        ctx->pc = 0x3A11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11CCu;
        // 0x3a11d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11D4u;
        goto label_3a11d4;
    }
    ctx->pc = 0x3A11CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A11D4u);
        ctx->pc = 0x3A11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11CCu;
        // 0x3a11d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A11CCu, 0x3A11D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A11D4u;
label_3a11d4:
    // 0x3a11d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a11d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a11d8:
    // 0x3a11d8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a11d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a11dc:
    // 0x3a11dc: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x3a11dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_3a11e0:
    // 0x3a11e0: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3a11e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3a11e4:
    // 0x3a11e4: 0x8c67009c  lw          $a3, 0x9C($v1)
    ctx->pc = 0x3a11e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3a11e8:
    // 0x3a11e8: 0xe0f809  jalr        $a3
label_3a11ec:
    if (ctx->pc == 0x3A11ECu) {
        ctx->pc = 0x3A11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11E8u;
        // 0x3a11ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11F0u;
        goto label_3a11f0;
    }
    ctx->pc = 0x3A11E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3A11F0u);
        ctx->pc = 0x3A11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11E8u;
        // 0x3a11ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A11E8u, 0x3A11F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A11F0u;
label_3a11f0:
    // 0x3a11f0: 0xc0e9520  jal         func_3A5480
label_3a11f4:
    if (ctx->pc == 0x3A11F4u) {
        ctx->pc = 0x3A11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A11F0u;
        // 0x3a11f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A11F8u;
        goto label_3a11f8;
    }
    ctx->pc = 0x3A11F0u;
    SET_GPR_U32(ctx, 31, 0x3A11F8u);
    ctx->pc = 0x3A11F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A11F0u;
    // 0x3a11f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A11F0u, 0x3A11F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A11F8u;
label_3a11f8:
    // 0x3a11f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a11f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a11fc:
    // 0x3a11fc: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x3a11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_3a1200:
    // 0x3a1200: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1204:
    if (ctx->pc == 0x3A1204u) {
        ctx->pc = 0x3A1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1200u;
        // 0x3a1204: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1208u;
        goto label_3a1208;
    }
    ctx->pc = 0x3A1200u;
    {
        const bool branch_taken_0x3a1200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1200u;
        // 0x3a1204: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1200) {
            ctx->pc = 0x3A1210u;
            goto label_3a1210;
        }
    }
    ctx->pc = 0x3A1208u;
label_3a1208:
    // 0x3a1208: 0xc0e94f0  jal         func_3A53C0
label_3a120c:
    if (ctx->pc == 0x3A120Cu) {
        ctx->pc = 0x3A1210u;
        goto label_3a1210;
    }
    ctx->pc = 0x3A1208u;
    SET_GPR_U32(ctx, 31, 0x3A1210u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1208u, 0x3A1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1210u;
label_3a1210:
    // 0x3a1210: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3a1210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_3a1214:
    // 0x3a1214: 0x3e00008  jr          $ra
label_3a1218:
    if (ctx->pc == 0x3A1218u) {
        ctx->pc = 0x3A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1214u;
        // 0x3a1218: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A121Cu;
        goto label_3a121c;
    }
    ctx->pc = 0x3A1214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1214u;
        // 0x3a1218: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A121Cu;
label_3a121c:
    // 0x3a121c: 0x0  nop
    ctx->pc = 0x3a121cu;
    // NOP
label_3a1220:
    // 0x3a1220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1224:
    // 0x3a1224: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1228:
    // 0x3a1228: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a122c:
    if (ctx->pc == 0x3A122Cu) {
        ctx->pc = 0x3A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1228u;
        // 0x3a122c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1230u;
        goto label_3a1230;
    }
    ctx->pc = 0x3A1228u;
    {
        const bool branch_taken_0x3a1228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1228u;
        // 0x3a122c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1228) {
            ctx->pc = 0x3A1244u;
            goto label_3a1244;
        }
    }
    ctx->pc = 0x3A1230u;
label_3a1230:
    // 0x3a1230: 0x8f853d90  lw          $a1, 0x3D90($gp)
    ctx->pc = 0x3a1230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
label_3a1234:
    // 0x3a1234: 0xc0ea560  jal         func_3A9580
label_3a1238:
    if (ctx->pc == 0x3A1238u) {
        ctx->pc = 0x3A1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1234u;
        // 0x3a1238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A123Cu;
        goto label_3a123c;
    }
    ctx->pc = 0x3A1234u;
    SET_GPR_U32(ctx, 31, 0x3A123Cu);
    ctx->pc = 0x3A1238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1234u;
    // 0x3a1238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9580u, 0x3A1234u, 0x3A123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A123Cu;
label_3a123c:
    // 0x3a123c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1240:
    if (ctx->pc == 0x3A1240u) {
        ctx->pc = 0x3A1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A123Cu;
        // 0x3a1240: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1244u;
        goto label_3a1244;
    }
    ctx->pc = 0x3A123Cu;
    {
        const bool branch_taken_0x3a123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A123Cu;
        // 0x3a1240: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a123c) {
            ctx->pc = 0x3A124Cu;
            goto label_3a124c;
        }
    }
    ctx->pc = 0x3A1244u;
label_3a1244:
    // 0x3a1244: 0xc0e94f0  jal         func_3A53C0
label_3a1248:
    if (ctx->pc == 0x3A1248u) {
        ctx->pc = 0x3A124Cu;
        goto label_3a124c;
    }
    ctx->pc = 0x3A1244u;
    SET_GPR_U32(ctx, 31, 0x3A124Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1244u, 0x3A124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A124Cu;
label_3a124c:
    // 0x3a124c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1250:
    // 0x3a1250: 0x3e00008  jr          $ra
label_3a1254:
    if (ctx->pc == 0x3A1254u) {
        ctx->pc = 0x3A1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1250u;
        // 0x3a1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1258u;
        goto label_3a1258;
    }
    ctx->pc = 0x3A1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1250u;
        // 0x3a1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1258u;
label_3a1258:
    // 0x3a1258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a125c:
    // 0x3a125c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a125cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1260:
    // 0x3a1260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a1264:
    if (ctx->pc == 0x3A1264u) {
        ctx->pc = 0x3A1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1260u;
        // 0x3a1264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1268u;
        goto label_3a1268;
    }
    ctx->pc = 0x3A1260u;
    {
        const bool branch_taken_0x3a1260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1260u;
        // 0x3a1264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1260) {
            ctx->pc = 0x3A1270u;
            goto label_3a1270;
        }
    }
    ctx->pc = 0x3A1268u;
label_3a1268:
    // 0x3a1268: 0xc0e8426  jal         func_3A1098
label_3a126c:
    if (ctx->pc == 0x3A126Cu) {
        ctx->pc = 0x3A126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1268u;
        // 0x3a126c: 0x8f843d90  lw          $a0, 0x3D90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1270u;
        goto label_3a1270;
    }
    ctx->pc = 0x3A1268u;
    SET_GPR_U32(ctx, 31, 0x3A1270u);
    ctx->pc = 0x3A126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1268u;
    // 0x3a126c: 0x8f843d90  lw          $a0, 0x3D90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1098u;
    goto label_3a1098;
    ctx->pc = 0x3A1270u;
label_3a1270:
    // 0x3a1270: 0xc0e94f0  jal         func_3A53C0
label_3a1274:
    if (ctx->pc == 0x3A1274u) {
        ctx->pc = 0x3A1278u;
        goto label_3a1278;
    }
    ctx->pc = 0x3A1270u;
    SET_GPR_U32(ctx, 31, 0x3A1278u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1270u, 0x3A1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1278u;
label_3a1278:
    // 0x3a1278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a127c:
    // 0x3a127c: 0x3e00008  jr          $ra
label_3a1280:
    if (ctx->pc == 0x3A1280u) {
        ctx->pc = 0x3A1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A127Cu;
        // 0x3a1280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1284u;
        goto label_3a1284;
    }
    ctx->pc = 0x3A127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A127Cu;
        // 0x3a1280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A127Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1284u;
label_3a1284:
    // 0x3a1284: 0x0  nop
    ctx->pc = 0x3a1284u;
    // NOP
}
