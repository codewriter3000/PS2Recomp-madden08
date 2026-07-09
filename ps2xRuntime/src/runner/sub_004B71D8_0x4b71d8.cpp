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

// Function: sub_004B71D8
// Address: 0x4b71d8 - 0x4b7bd8
void sub_004B71D8_0x4b71d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B71D8_0x4b71d8");
#endif

    switch (ctx->pc) {
        case 0x4b7210u: goto label_4b7210;
        case 0x4b7228u: goto label_4b7228;
        case 0x4b7234u: goto label_4b7234;
        case 0x4b7254u: goto label_4b7254;
        case 0x4b7260u: goto label_4b7260;
        case 0x4b7278u: goto label_4b7278;
        case 0x4b7284u: goto label_4b7284;
        case 0x4b728cu: goto label_4b728c;
        case 0x4b7298u: goto label_4b7298;
        case 0x4b72d8u: goto label_4b72d8;
        case 0x4b72f8u: goto label_4b72f8;
        case 0x4b7310u: goto label_4b7310;
        case 0x4b7318u: goto label_4b7318;
        case 0x4b7348u: goto label_4b7348;
        case 0x4b7368u: goto label_4b7368;
        case 0x4b73b8u: goto label_4b73b8;
        case 0x4b73d0u: goto label_4b73d0;
        case 0x4b73e0u: goto label_4b73e0;
        case 0x4b7450u: goto label_4b7450;
        case 0x4b745cu: goto label_4b745c;
        case 0x4b747cu: goto label_4b747c;
        case 0x4b7498u: goto label_4b7498;
        case 0x4b74a4u: goto label_4b74a4;
        case 0x4b74d0u: goto label_4b74d0;
        case 0x4b75e0u: goto label_4b75e0;
        case 0x4b75fcu: goto label_4b75fc;
        case 0x4b7630u: goto label_4b7630;
        case 0x4b7640u: goto label_4b7640;
        case 0x4b767cu: goto label_4b767c;
        case 0x4b76dcu: goto label_4b76dc;
        case 0x4b772cu: goto label_4b772c;
        case 0x4b7740u: goto label_4b7740;
        case 0x4b7748u: goto label_4b7748;
        case 0x4b7760u: goto label_4b7760;
        case 0x4b7770u: goto label_4b7770;
        case 0x4b7794u: goto label_4b7794;
        case 0x4b77a8u: goto label_4b77a8;
        case 0x4b77d0u: goto label_4b77d0;
        case 0x4b77e4u: goto label_4b77e4;
        case 0x4b7844u: goto label_4b7844;
        case 0x4b7850u: goto label_4b7850;
        case 0x4b786cu: goto label_4b786c;
        case 0x4b787cu: goto label_4b787c;
        case 0x4b788cu: goto label_4b788c;
        case 0x4b78a8u: goto label_4b78a8;
        case 0x4b7954u: goto label_4b7954;
        case 0x4b798cu: goto label_4b798c;
        case 0x4b79a0u: goto label_4b79a0;
        case 0x4b7a3cu: goto label_4b7a3c;
        case 0x4b7a44u: goto label_4b7a44;
        case 0x4b7a58u: goto label_4b7a58;
        case 0x4b7a74u: goto label_4b7a74;
        case 0x4b7ad0u: goto label_4b7ad0;
        case 0x4b7ae0u: goto label_4b7ae0;
        case 0x4b7b04u: goto label_4b7b04;
        case 0x4b7b18u: goto label_4b7b18;
        case 0x4b7b40u: goto label_4b7b40;
        case 0x4b7b54u: goto label_4b7b54;
        case 0x4b7b5cu: goto label_4b7b5c;
        case 0x4b7b70u: goto label_4b7b70;
        case 0x4b7b84u: goto label_4b7b84;
        case 0x4b7ba0u: goto label_4b7ba0;
        default: break;
    }

    ctx->pc = 0x4b71d8u;

label_4b71d8:
    // 0x4b71d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4b71d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4b71dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b71dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b71e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b71e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b71e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b71e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b71e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b71e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b71ec: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4b71ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4b71f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b71f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b71f4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b71f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b71f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b71f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b71fc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b71fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b7200: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b7200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b7204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b7204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b7208: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4B7208u;
    SET_GPR_U32(ctx, 31, 0x4B7210u);
    ctx->pc = 0x4B720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7208u;
    // 0x4b720c: 0x92440008  lbu         $a0, 0x8($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4B7208u, 0x4B7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7210u;
label_4b7210:
    // 0x4b7210: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4b7210u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7214: 0x126000c3  beqz        $s3, . + 4 + (0xC3 << 2)
    ctx->pc = 0x4B7214u;
    {
        const bool branch_taken_0x4b7214 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7214u;
        // 0x4b7218: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7214) {
            ctx->pc = 0x4B7524u;
            goto label_4b7524;
        }
    }
    ctx->pc = 0x4B721Cu;
    // 0x4b721c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4b721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b7220: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B7220u;
    SET_GPR_U32(ctx, 31, 0x4B7228u);
    ctx->pc = 0x4B7224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7220u;
    // 0x4b7224: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B7220u, 0x4B7228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7228u;
label_4b7228:
    // 0x4b7228: 0x92450009  lbu         $a1, 0x9($s2)
    ctx->pc = 0x4b7228u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b722c: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4B722Cu;
    SET_GPR_U32(ctx, 31, 0x4B7234u);
    ctx->pc = 0x4B7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B722Cu;
    // 0x4b7230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4B722Cu, 0x4B7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7234u;
label_4b7234:
    // 0x4b7234: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4b7234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b7238: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4b7238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b723c: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x4b723cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x4b7240: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x4b7240u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x4b7244: 0x9444002a  lhu         $a0, 0x2A($v0)
    ctx->pc = 0x4b7244u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x4b7248: 0x9445000e  lhu         $a1, 0xE($v0)
    ctx->pc = 0x4b7248u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x4b724c: 0xc1e9f10  jal         func_7A7C40
    ctx->pc = 0x4B724Cu;
    SET_GPR_U32(ctx, 31, 0x4B7254u);
    ctx->pc = 0x4B7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B724Cu;
    // 0x4b7250: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7C40u, 0x4B724Cu, 0x4B7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7254u;
label_4b7254:
    // 0x4b7254: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b7254u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7258: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x4B7258u;
    SET_GPR_U32(ctx, 31, 0x4B7260u);
    ctx->pc = 0x4B725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7258u;
    // 0x4b725c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x4B7258u, 0x4B7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7260u;
label_4b7260:
    // 0x4b7260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b7260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7264: 0x120000af  beqz        $s0, . + 4 + (0xAF << 2)
    ctx->pc = 0x4B7264u;
    {
        const bool branch_taken_0x4b7264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7264u;
        // 0x4b7268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7264) {
            ctx->pc = 0x4B7524u;
            goto label_4b7524;
        }
    }
    ctx->pc = 0x4B726Cu;
    // 0x4b726c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4b726cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b7270: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4B7270u;
    SET_GPR_U32(ctx, 31, 0x4B7278u);
    ctx->pc = 0x4B7274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7270u;
    // 0x4b7274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4B7270u, 0x4B7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7278u;
label_4b7278:
    // 0x4b7278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b7278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b727c: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x4B727Cu;
    SET_GPR_U32(ctx, 31, 0x4B7284u);
    ctx->pc = 0x4B7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B727Cu;
    // 0x4b7280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x4B727Cu, 0x4B7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7284u;
label_4b7284:
    // 0x4b7284: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B7284u;
    SET_GPR_U32(ctx, 31, 0x4B728Cu);
    ctx->pc = 0x4B7288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7284u;
    // 0x4b7288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B7284u, 0x4B728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B728Cu;
label_4b728c:
    // 0x4b728c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4b728cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4b7290: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7290u;
    SET_GPR_U32(ctx, 31, 0x4B7298u);
    ctx->pc = 0x4B7294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7290u;
    // 0x4b7294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7290u, 0x4B7298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7298u;
label_4b7298:
    // 0x4b7298: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4b7298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b729c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x4b729cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b72a0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b72a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b72a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b72a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b72a8: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4b72a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b72ac: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4b72acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b72b0: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4b72b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4b72b4: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b72b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b72b8: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x4b72b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b72bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b72bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b72c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b72c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b72c4: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4b72c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4b72c8: 0xa22203fe  sb          $v0, 0x3FE($s1)
    ctx->pc = 0x4b72c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b72cc: 0x92630004  lbu         $v1, 0x4($s3)
    ctx->pc = 0x4b72ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b72d0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B72D0u;
    SET_GPR_U32(ctx, 31, 0x4B72D8u);
    ctx->pc = 0x4B72D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B72D0u;
    // 0x4b72d4: 0xa22303ff  sb          $v1, 0x3FF($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1023), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B72D0u, 0x4B72D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B72D8u;
label_4b72d8:
    // 0x4b72d8: 0x8e6301c4  lw          $v1, 0x1C4($s3)
    ctx->pc = 0x4b72d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
    // 0x4b72dc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4b72dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4b72e0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B72E0u;
    {
        const bool branch_taken_0x4b72e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B72E0u;
        // 0x4b72e4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b72e0) {
            ctx->pc = 0x4B72F8u;
            goto label_4b72f8;
        }
    }
    ctx->pc = 0x4B72E8u;
    // 0x4b72e8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b72e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b72ec: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4b72ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b72f0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B72F0u;
    SET_GPR_U32(ctx, 31, 0x4B72F8u);
    ctx->pc = 0x4B72F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B72F0u;
    // 0x4b72f4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B72F0u, 0x4B72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B72F8u;
label_4b72f8:
    // 0x4b72f8: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x4b72f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x4b72fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b72fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7300: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x4b7300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x4b7304: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b7304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7308: 0xc129842  jal         func_4A6108
    ctx->pc = 0x4B7308u;
    SET_GPR_U32(ctx, 31, 0x4B7310u);
    ctx->pc = 0x4B730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7308u;
    // 0x4b730c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x4B7308u, 0x4B7310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7310u;
label_4b7310:
    // 0x4b7310: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B7310u;
    SET_GPR_U32(ctx, 31, 0x4B7318u);
    ctx->pc = 0x4B7314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7310u;
    // 0x4b7314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B7310u, 0x4B7318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7318u;
label_4b7318:
    // 0x4b7318: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4B7318u;
    {
        const bool branch_taken_0x4b7318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7318u;
        // 0x4b731c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7318) {
            ctx->pc = 0x4B7398u;
            goto label_4b7398;
        }
    }
    ctx->pc = 0x4B7320u;
    // 0x4b7320: 0x92300318  lbu         $s0, 0x318($s1)
    ctx->pc = 0x4b7320u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4b7324: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4B7324u;
    {
        const bool branch_taken_0x4b7324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b7324) {
            ctx->pc = 0x4B7328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7324u;
            // 0x4b7328: 0x8e6201c4  lw          $v0, 0x1C4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B738Cu;
            goto label_4b738c;
        }
    }
    ctx->pc = 0x4B732Cu;
    // 0x4b732c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4b732cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b7330: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4b7330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b7334: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b7334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b7338: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B7338u;
    {
        const bool branch_taken_0x4b7338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7338) {
            ctx->pc = 0x4B733Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7338u;
            // 0x4b733c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7354u;
            goto label_4b7354;
        }
    }
    ctx->pc = 0x4B7340u;
    // 0x4b7340: 0xc17046e  jal         func_5C11B8
    ctx->pc = 0x4B7340u;
    SET_GPR_U32(ctx, 31, 0x4B7348u);
    ctx->pc = 0x4B7344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7340u;
    // 0x4b7344: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C11B8u, 0x4B7340u, 0x4B7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7348u;
label_4b7348:
    // 0x4b7348: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B7348u;
    {
        const bool branch_taken_0x4b7348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b7348) {
            ctx->pc = 0x4B734Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7348u;
            // 0x4b734c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7370u;
            goto label_4b7370;
        }
    }
    ctx->pc = 0x4B7350u;
    // 0x4b7350: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b7350u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b7354:
    // 0x4b7354: 0x54500011  bnel        $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B7354u;
    {
        const bool branch_taken_0x4b7354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4b7354) {
            ctx->pc = 0x4B7358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7354u;
            // 0x4b7358: 0x8e6201c4  lw          $v0, 0x1C4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B739Cu;
            goto label_4b739c;
        }
    }
    ctx->pc = 0x4B735Cu;
    // 0x4b735c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7360: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B7360u;
    SET_GPR_U32(ctx, 31, 0x4B7368u);
    ctx->pc = 0x4B7364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7360u;
    // 0x4b7364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B7360u, 0x4B7368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7368u;
label_4b7368:
    // 0x4b7368: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B7368u;
    {
        const bool branch_taken_0x4b7368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7368u;
        // 0x4b736c: 0x8e6201c4  lw          $v0, 0x1C4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7368) {
            ctx->pc = 0x4B739Cu;
            goto label_4b739c;
        }
    }
    ctx->pc = 0x4B7370u;
label_4b7370:
    // 0x4b7370: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4b7370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4b7374: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B7374u;
    {
        const bool branch_taken_0x4b7374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7374u;
        // 0x4b7378: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7374) {
            ctx->pc = 0x4B7398u;
            goto label_4b7398;
        }
    }
    ctx->pc = 0x4B737Cu;
    // 0x4b737c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B737Cu;
    {
        const bool branch_taken_0x4b737c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B737Cu;
        // 0x4b7380: 0x8e6201c4  lw          $v0, 0x1C4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b737c) {
            ctx->pc = 0x4B739Cu;
            goto label_4b739c;
        }
    }
    ctx->pc = 0x4B7384u;
    // 0x4b7384: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B7384u;
    {
        const bool branch_taken_0x4b7384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7384u;
        // 0x4b7388: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7384) {
            ctx->pc = 0x4B7394u;
            goto label_4b7394;
        }
    }
    ctx->pc = 0x4B738Cu;
label_4b738c:
    // 0x4b738c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x4b738cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x4b7390: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4b7394:
    // 0x4b7394: 0xae6201c4  sw          $v0, 0x1C4($s3)
    ctx->pc = 0x4b7394u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 452), GPR_U32(ctx, 2));
label_4b7398:
    // 0x4b7398: 0x8e6201c4  lw          $v0, 0x1C4($s3)
    ctx->pc = 0x4b7398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 452)));
label_4b739c:
    // 0x4b739c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4b739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4b73a0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4B73A0u;
    {
        const bool branch_taken_0x4b73a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B73A0u;
        // 0x4b73a4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b73a0) {
            ctx->pc = 0x4B7470u;
            goto label_4b7470;
        }
    }
    ctx->pc = 0x4B73A8u;
    // 0x4b73a8: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4b73a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b73ac: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4b73acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b73b0: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4B73B0u;
    SET_GPR_U32(ctx, 31, 0x4B73B8u);
    ctx->pc = 0x4B73B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B73B0u;
    // 0x4b73b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4B73B0u, 0x4B73B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B73B8u;
label_4b73b8:
    // 0x4b73b8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4b73b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b73bc: 0x1280002d  beqz        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x4B73BCu;
    {
        const bool branch_taken_0x4b73bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B73BCu;
        // 0x4b73c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b73bc) {
            ctx->pc = 0x4B7474u;
            goto label_4b7474;
        }
    }
    ctx->pc = 0x4B73C4u;
    // 0x4b73c4: 0x2415007c  addiu       $s5, $zero, 0x7C
    ctx->pc = 0x4b73c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b73c8: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4b73c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4b73cc: 0x0  nop
    ctx->pc = 0x4b73ccu;
    // NOP
label_4b73d0:
    // 0x4b73d0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x4b73d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b73d4: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4b73d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b73d8: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4B73D8u;
    SET_GPR_U32(ctx, 31, 0x4B73E0u);
    ctx->pc = 0x4B73DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B73D8u;
    // 0x4b73dc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4B73D8u, 0x4B73E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B73E0u;
label_4b73e0:
    // 0x4b73e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4b73e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b73e4: 0xd52818  mult        $a1, $a2, $s5
    ctx->pc = 0x4b73e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b73e8: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x4b73e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b73ec: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x4b73ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b73f0: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x4b73f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x4b73f4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x4b73f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x4b73f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B73F8u;
    {
        const bool branch_taken_0x4b73f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B73F8u;
        // 0x4b73fc: 0x306200df  andi        $v0, $v1, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b73f8) {
            ctx->pc = 0x4B7418u;
            goto label_4b7418;
        }
    }
    ctx->pc = 0x4B7400u;
    // 0x4b7400: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x4b7400u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7404: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x4b7404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b7408: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b7408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4b740c: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x4b740cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x4b7410: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4B7410u;
    {
        const bool branch_taken_0x4b7410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7410u;
        // 0x4b7414: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7410) {
            ctx->pc = 0x4B7438u;
            goto label_4b7438;
        }
    }
    ctx->pc = 0x4B7418u;
label_4b7418:
    // 0x4b7418: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x4b7418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x4b741c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B741Cu;
    {
        const bool branch_taken_0x4b741c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B741Cu;
        // 0x4b7420: 0x306200ef  andi        $v0, $v1, 0xEF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b741c) {
            ctx->pc = 0x4B743Cu;
            goto label_4b743c;
        }
    }
    ctx->pc = 0x4B7424u;
    // 0x4b7424: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x4b7424u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7428: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x4b7428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b742c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b742cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4b7430: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x4b7430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x4b7434: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4b7434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_4b7438:
    // 0x4b7438: 0xa0620007  sb          $v0, 0x7($v1)
    ctx->pc = 0x4b7438u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 2));
label_4b743c:
    // 0x4b743c: 0xd51018  mult        $v0, $a2, $s5
    ctx->pc = 0x4b743cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b7440: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4b7440u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b7444: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4b7444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b7448: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B7448u;
    SET_GPR_U32(ctx, 31, 0x4B7450u);
    ctx->pc = 0x4B744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7448u;
    // 0x4b744c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B7448u, 0x4B7450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7450u;
label_4b7450:
    // 0x4b7450: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4b7450u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b7454: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B7454u;
    SET_GPR_U32(ctx, 31, 0x4B745Cu);
    ctx->pc = 0x4B7458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7454u;
    // 0x4b7458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B7454u, 0x4B745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B745Cu;
label_4b745c:
    // 0x4b745c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4b745cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4b7460: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4b7460u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b7464: 0x254182b  sltu        $v1, $s2, $s4
    ctx->pc = 0x4b7464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4b7468: 0x5460ffd9  bnel        $v1, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x4B7468u;
    {
        const bool branch_taken_0x4b7468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7468) {
            ctx->pc = 0x4B746Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7468u;
            // 0x4b746c: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B73D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b73d0;
        }
    }
    ctx->pc = 0x4B7470u;
label_4b7470:
    // 0x4b7470: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4b7470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4b7474:
    // 0x4b7474: 0xc1e9f2c  jal         func_7A7CB0
    ctx->pc = 0x4B7474u;
    SET_GPR_U32(ctx, 31, 0x4B747Cu);
    ctx->pc = 0x4B7478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7474u;
    // 0x4b7478: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7CB0u, 0x4B7474u, 0x4B747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B747Cu;
label_4b747c:
    // 0x4b747c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b747cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7480: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4b7480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4b7484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b7484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b7488: 0x52020012  beql        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B7488u;
    {
        const bool branch_taken_0x4b7488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b7488) {
            ctx->pc = 0x4B748Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7488u;
            // 0x4b748c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B74D4u;
            goto label_4b74d4;
        }
    }
    ctx->pc = 0x4B7490u;
    // 0x4b7490: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7490u;
    SET_GPR_U32(ctx, 31, 0x4B7498u);
    ctx->pc = 0x4B7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7490u;
    // 0x4b7494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7490u, 0x4B7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7498u;
label_4b7498:
    // 0x4b7498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b7498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b749c: 0xc1e9e9c  jal         func_7A7A70
    ctx->pc = 0x4B749Cu;
    SET_GPR_U32(ctx, 31, 0x4B74A4u);
    ctx->pc = 0x4B74A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B749Cu;
    // 0x4b74a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7A70u, 0x4B749Cu, 0x4B74A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B74A4u;
label_4b74a4:
    // 0x4b74a4: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x4b74a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x4b74a8: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4b74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4b74ac: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4b74acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4b74b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b74b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b74b4: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x4b74b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4b74b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b74b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b74bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b74bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b74c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b74c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b74c4: 0xa22303fd  sb          $v1, 0x3FD($s1)
    ctx->pc = 0x4b74c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b74c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B74C8u;
    SET_GPR_U32(ctx, 31, 0x4B74D0u);
    ctx->pc = 0x4B74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B74C8u;
    // 0x4b74cc: 0xa22203fc  sb          $v0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B74C8u, 0x4B74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B74D0u;
label_4b74d0:
    // 0x4b74d0: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x4b74d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4b74d4:
    // 0x4b74d4: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4b74d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b74d8: 0x2405efff  addiu       $a1, $zero, -0x1001
    ctx->pc = 0x4b74d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4b74dc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x4b74dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4b74e0: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x4b74e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x4b74e4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4b74e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4b74e8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x4b74e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x4b74ec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4b74ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b74f0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b74f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b74f4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4b74f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4b74f8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4b74f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4b74fc: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B74FCu;
    {
        const bool branch_taken_0x4b74fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x4B7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B74FCu;
        // 0x4b7500: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b74fc) {
            ctx->pc = 0x4B7520u;
            goto label_4b7520;
        }
    }
    ctx->pc = 0x4B7504u;
    // 0x4b7504: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b7504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b7508: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4b7508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b750c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B750Cu;
    {
        const bool branch_taken_0x4b750c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b750c) {
            ctx->pc = 0x4B7510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B750Cu;
            // 0x4b7510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7524u;
            goto label_4b7524;
        }
    }
    ctx->pc = 0x4B7514u;
    // 0x4b7514: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x4b7514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x4b7518: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x4b7518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x4b751c: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x4b751cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
label_4b7520:
    // 0x4b7520: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b7520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b7524:
    // 0x4b7524: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b7524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b7528: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b7528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b752c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b752cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b7530: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b7530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b7534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b7534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b7538: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b7538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b753c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b753cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b7540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7544: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7544u;
        // 0x4b7548: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B754Cu;
    // 0x4b754c: 0x0  nop
    ctx->pc = 0x4b754cu;
    // NOP
    // 0x4b7550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b7550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b7554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b7554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b7558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b7558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b755c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b755cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7564: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4b7564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4b7568: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b7568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b756c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4b756cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4b7570: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x4b7570u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7574: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b7574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b7578: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4b7578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b757c: 0xa2230009  sb          $v1, 0x9($s1)
    ctx->pc = 0x4b757cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7580: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x4b7580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x4b7584: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x4b7584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x4b7588: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x4b7588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b758c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b758cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b7590: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4b7590u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4b7594: 0xa223000b  sb          $v1, 0xB($s1)
    ctx->pc = 0x4b7594u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b7598: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b759c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b75a0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4b75a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4b75a4: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b75a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4b75a8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b75a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b75ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b75acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b75b0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b75b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b75b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B75B4u;
    {
        const bool branch_taken_0x4b75b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B75B4u;
        // 0x4b75b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b75b4) {
            ctx->pc = 0x4B75F0u;
            goto label_4b75f0;
        }
    }
    ctx->pc = 0x4B75BCu;
    // 0x4b75bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b75c0: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x4b75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x4b75c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b75c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b75c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b75c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b75cc: 0x800008  jr          $a0
    ctx->pc = 0x4B75CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B75D4u: goto label_4b75d4;
            case 0x4B75E8u: goto label_4b75e8;
            case 0x4B75F0u: goto label_4b75f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B75CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B75D4u;
label_4b75d4:
    // 0x4b75d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b75d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b75d8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4B75D8u;
    SET_GPR_U32(ctx, 31, 0x4B75E0u);
    ctx->pc = 0x4B75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B75D8u;
    // 0x4b75dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4B75D8u, 0x4B75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B75E0u;
label_4b75e0:
    // 0x4b75e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B75E0u;
    {
        const bool branch_taken_0x4b75e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B75E0u;
        // 0x4b75e4: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b75e0) {
            ctx->pc = 0x4B75F0u;
            goto label_4b75f0;
        }
    }
    ctx->pc = 0x4B75E8u;
label_4b75e8:
    // 0x4b75e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4b75e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b75ec: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4b75ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_4b75f0:
    // 0x4b75f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b75f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b75f4: 0xc12dc76  jal         func_4B71D8
    ctx->pc = 0x4B75F4u;
    SET_GPR_U32(ctx, 31, 0x4B75FCu);
    ctx->pc = 0x4B75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B75F4u;
    // 0x4b75f8: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B71D8u;
    goto label_4b71d8;
    ctx->pc = 0x4B75FCu;
label_4b75fc:
    // 0x4b75fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b75fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b7600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b7604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7608: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7608u;
        // 0x4b760c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7610u;
    // 0x4b7610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b7610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b7614: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b7614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b7618: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b7618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b761c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b761cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7620: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b7620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b7624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7628: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4B7628u;
    SET_GPR_U32(ctx, 31, 0x4B7630u);
    ctx->pc = 0x4B762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7628u;
    // 0x4b762c: 0x92040158  lbu         $a0, 0x158($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4B7628u, 0x4B7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7630u;
label_4b7630:
    // 0x4b7630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b7630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7634: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4b7634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b7638: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B7638u;
    SET_GPR_U32(ctx, 31, 0x4B7640u);
    ctx->pc = 0x4B763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7638u;
    // 0x4b763c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B7638u, 0x4B7640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7640u;
label_4b7640:
    // 0x4b7640: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b7640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7644: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b7644u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b7648: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4b7648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b764c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B764Cu;
    {
        const bool branch_taken_0x4b764c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B764Cu;
        // 0x4b7650: 0x2403efff  addiu       $v1, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b764c) {
            ctx->pc = 0x4B7664u;
            goto label_4b7664;
        }
    }
    ctx->pc = 0x4B7654u;
    // 0x4b7654: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b7658: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b765c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b765cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7660: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b7660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4b7664:
    // 0x4b7664: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b7668: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x4b7668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x4b766c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b7670: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7674: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4B7674u;
    SET_GPR_U32(ctx, 31, 0x4B767Cu);
    ctx->pc = 0x4B7678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7674u;
    // 0x4b7678: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4B7674u, 0x4B767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B767Cu;
label_4b767c:
    // 0x4b767c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B767Cu;
    {
        const bool branch_taken_0x4b767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b767c) {
            ctx->pc = 0x4B7680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B767Cu;
            // 0x4b7680: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B769Cu;
            goto label_4b769c;
        }
    }
    ctx->pc = 0x4B7684u;
    // 0x4b7684: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b7684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b7688: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4b7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b768c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B768Cu;
    {
        const bool branch_taken_0x4b768c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b768c) {
            ctx->pc = 0x4B7690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B768Cu;
            // 0x4b7690: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B769Cu;
            goto label_4b769c;
        }
    }
    ctx->pc = 0x4B7694u;
    // 0x4b7694: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4B7694u;
    {
        const bool branch_taken_0x4b7694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7694u;
        // 0x4b7698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7694) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B769Cu;
label_4b769c:
    // 0x4b769c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x4b769cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x4b76a0: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4B76A0u;
    {
        const bool branch_taken_0x4b76a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B76A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B76A0u;
        // 0x4b76a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b76a0) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B76A8u;
    // 0x4b76a8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b76a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b76ac: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b76acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b76b0: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b76b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b76b4: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x4B76B4u;
    {
        const bool branch_taken_0x4b76b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B76B4u;
        // 0x4b76b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b76b4) {
            ctx->pc = 0x4B77B0u;
            goto label_4b77b0;
        }
    }
    ctx->pc = 0x4B76BCu;
    // 0x4b76bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b76bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b76c0: 0x244203f0  addiu       $v0, $v0, 0x3F0
    ctx->pc = 0x4b76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
    // 0x4b76c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b76c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b76c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b76c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b76cc: 0x800008  jr          $a0
    ctx->pc = 0x4B76CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B76D4u: goto label_4b76d4;
            case 0x4B770Cu: goto label_4b770c;
            case 0x4B7768u: goto label_4b7768;
            case 0x4B77B0u: goto label_4b77b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B76CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B76D4u;
label_4b76d4:
    // 0x4b76d4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B76D4u;
    SET_GPR_U32(ctx, 31, 0x4B76DCu);
    ctx->pc = 0x4B76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B76D4u;
    // 0x4b76d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B76D4u, 0x4B76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B76DCu;
label_4b76dc:
    // 0x4b76dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b76e0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b76e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b76e4: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4b76e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b76e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4b76e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b76ec: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b76f0: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x4b76f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4b76f4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4b76f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4b76f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b76f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b76fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b76fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7700: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7704: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4B7704u;
    {
        const bool branch_taken_0x4b7704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7704u;
        // 0x4b7708: 0xae0303fc  sw          $v1, 0x3FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7704) {
            ctx->pc = 0x4B778Cu;
            goto label_4b778c;
        }
    }
    ctx->pc = 0x4B770Cu;
label_4b770c:
    // 0x4b770c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b770cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7710: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7714: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b7714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7718: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b771c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4b771cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4b7720: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b7724: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7724u;
    SET_GPR_U32(ctx, 31, 0x4B772Cu);
    ctx->pc = 0x4B7728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7724u;
    // 0x4b7728: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7724u, 0x4B772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B772Cu;
label_4b772c:
    // 0x4b772c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b772cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7730: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7734: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b7738: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7738u;
    SET_GPR_U32(ctx, 31, 0x4B7740u);
    ctx->pc = 0x4B773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7738u;
    // 0x4b773c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7738u, 0x4B7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7740u;
label_4b7740:
    // 0x4b7740: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7740u;
    SET_GPR_U32(ctx, 31, 0x4B7748u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7740u, 0x4B7748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7748u;
label_4b7748:
    // 0x4b7748: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b774c: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4B774Cu;
    {
        const bool branch_taken_0x4b774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B774Cu;
        // 0x4b7750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b774c) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B7754u;
    // 0x4b7754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b7754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7758: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4B7758u;
    SET_GPR_U32(ctx, 31, 0x4B7760u);
    ctx->pc = 0x4B775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7758u;
    // 0x4b775c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4B7758u, 0x4B7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7760u;
label_4b7760:
    // 0x4b7760: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4B7760u;
    {
        const bool branch_taken_0x4b7760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7760u;
        // 0x4b7764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7760) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B7768u;
label_4b7768:
    // 0x4b7768: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7768u;
    SET_GPR_U32(ctx, 31, 0x4B7770u);
    ctx->pc = 0x4B776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7768u;
    // 0x4b776c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7768u, 0x4B7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7770u;
label_4b7770:
    // 0x4b7770: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7774: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b7774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7778: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b777c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b777cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7780: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4b7780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4b7784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7788: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4b778c:
    // 0x4b778c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B778Cu;
    SET_GPR_U32(ctx, 31, 0x4B7794u);
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B778Cu, 0x4B7794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7794u;
label_4b7794:
    // 0x4b7794: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7798: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b779c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b779cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77a0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B77A0u;
    SET_GPR_U32(ctx, 31, 0x4B77A8u);
    ctx->pc = 0x4B77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77A0u;
    // 0x4b77a4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B77A0u, 0x4B77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77A8u;
label_4b77a8:
    // 0x4b77a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4B77A8u;
    {
        const bool branch_taken_0x4b77a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B77A8u;
        // 0x4b77ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b77a8) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B77B0u;
label_4b77b0:
    // 0x4b77b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b77b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b77b4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4b77b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4b77b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b77b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b77bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b77c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b77c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b77c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b77c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b77c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B77C8u;
    SET_GPR_U32(ctx, 31, 0x4B77D0u);
    ctx->pc = 0x4B77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77C8u;
    // 0x4b77cc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B77C8u, 0x4B77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77D0u;
label_4b77d0:
    // 0x4b77d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b77d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b77d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b77d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b77d8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b77d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77dc: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B77DCu;
    SET_GPR_U32(ctx, 31, 0x4B77E4u);
    ctx->pc = 0x4B77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77DCu;
    // 0x4b77e0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B77DCu, 0x4B77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77E4u;
label_4b77e4:
    // 0x4b77e4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4b77e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4b77e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4b77e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b77ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b77ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b77f0:
    // 0x4b77f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b77f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b77f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b77f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b77f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b77f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b77fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b77fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7800: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7800u;
        // 0x4b7804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7808u;
    // 0x4b7808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4b7808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4b780c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b7810: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b7814: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b7814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7818: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b781c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4b781cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4b7820: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b7820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b7824: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4b7824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4b7828: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b7828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b782c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4b782cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7830: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b7830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b7834: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b7834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b7838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b783c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4B783Cu;
    SET_GPR_U32(ctx, 31, 0x4B7844u);
    ctx->pc = 0x4B7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B783Cu;
    // 0x4b7840: 0x92640008  lbu         $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4B783Cu, 0x4B7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7844u;
label_4b7844:
    // 0x4b7844: 0x92640008  lbu         $a0, 0x8($s3)
    ctx->pc = 0x4b7844u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4b7848: 0xc129830  jal         func_4A60C0
    ctx->pc = 0x4B7848u;
    SET_GPR_U32(ctx, 31, 0x4B7850u);
    ctx->pc = 0x4B784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7848u;
    // 0x4b784c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A60C0u, 0x4B7848u, 0x4B7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7850u;
label_4b7850:
    // 0x4b7850: 0x12a0009f  beqz        $s5, . + 4 + (0x9F << 2)
    ctx->pc = 0x4B7850u;
    {
        const bool branch_taken_0x4b7850 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7850u;
        // 0x4b7854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7850) {
            ctx->pc = 0x4B7AD0u;
            goto label_4b7ad0;
        }
    }
    ctx->pc = 0x4B7858u;
    // 0x4b7858: 0x128000d3  beqz        $s4, . + 4 + (0xD3 << 2)
    ctx->pc = 0x4B7858u;
    {
        const bool branch_taken_0x4b7858 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7858u;
        // 0x4b785c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7858) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7860u;
    // 0x4b7860: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x4b7860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4b7864: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B7864u;
    SET_GPR_U32(ctx, 31, 0x4B786Cu);
    ctx->pc = 0x4B7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7864u;
    // 0x4b7868: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B7864u, 0x4B786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B786Cu;
label_4b786c:
    // 0x4b786c: 0x92650009  lbu         $a1, 0x9($s3)
    ctx->pc = 0x4b786cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x4b7870: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b7870u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7874: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4B7874u;
    SET_GPR_U32(ctx, 31, 0x4B787Cu);
    ctx->pc = 0x4B7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7874u;
    // 0x4b7878: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4B7874u, 0x4B787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B787Cu;
label_4b787c:
    // 0x4b787c: 0xc64c0150  lwc1        $f12, 0x150($s2)
    ctx->pc = 0x4b787cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b7880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b7880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7884: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4B7884u;
    SET_GPR_U32(ctx, 31, 0x4B788Cu);
    ctx->pc = 0x4B7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7884u;
    // 0x4b7888: 0x92710009  lbu         $s1, 0x9($s3) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4B7884u, 0x4B788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B788Cu;
label_4b788c:
    // 0x4b788c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b788cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7890: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7894: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b7894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7898: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4b7898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b789c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b78a0: 0xc12db7e  jal         func_4B6DF8
    ctx->pc = 0x4B78A0u;
    SET_GPR_U32(ctx, 31, 0x4B78A8u);
    ctx->pc = 0x4B78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B78A0u;
    // 0x4b78a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6DF8u, 0x4B78A0u, 0x4B78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B78A8u;
label_4b78a8:
    // 0x4b78a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b78a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b78ac: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4b78acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b78b0: 0xc6400150  lwc1        $f0, 0x150($s2)
    ctx->pc = 0x4b78b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b78b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b78b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b78b8: 0xe6400150  swc1        $f0, 0x150($s2)
    ctx->pc = 0x4b78b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 336), bits); }
    // 0x4b78bc: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4b78bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b78c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b78c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b78c4: 0x0  nop
    ctx->pc = 0x4b78c4u;
    // NOP
    // 0x4b78c8: 0x450000b7  bc1f        . + 4 + (0xB7 << 2)
    ctx->pc = 0x4B78C8u;
    {
        const bool branch_taken_0x4b78c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78C8u;
        // 0x4b78cc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78c8) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B78D0u;
    // 0x4b78d0: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x4b78d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x4b78d4: 0x144000b4  bnez        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x4B78D4u;
    {
        const bool branch_taken_0x4b78d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78D4u;
        // 0x4b78d8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78d4) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B78DCu;
    // 0x4b78dc: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4b78dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b78e0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4b78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b78e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B78E4u;
    {
        const bool branch_taken_0x4b78e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78E4u;
        // 0x4b78e8: 0x2403efff  addiu       $v1, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78e4) {
            ctx->pc = 0x4B78FCu;
            goto label_4b78fc;
        }
    }
    ctx->pc = 0x4B78ECu;
    // 0x4b78ec: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4b78ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b78f0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b78f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b78f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b78f8: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b78f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4b78fc:
    // 0x4b78fc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4b78fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b7900: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x4b7900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x4b7904: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b7904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b7908: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b790c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b790cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4b7910: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x4b7910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4b7914: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x4b7914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x4b7918: 0x546000a2  bnel        $v1, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4B7918u;
    {
        const bool branch_taken_0x4b7918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7918) {
            ctx->pc = 0x4B791Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7918u;
            // 0x4b791c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7920u;
    // 0x4b7920: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b7920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7924: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b7924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b7928: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b7928u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b792c: 0x1060009c  beqz        $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x4B792Cu;
    {
        const bool branch_taken_0x4b792c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B792Cu;
        // 0x4b7930: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b792c) {
            ctx->pc = 0x4B7BA0u;
            goto label_4b7ba0;
        }
    }
    ctx->pc = 0x4B7934u;
    // 0x4b7934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b7934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b7938: 0x24420420  addiu       $v0, $v0, 0x420
    ctx->pc = 0x4b7938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x4b793c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b793cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b7940: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b7940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b7944: 0x800008  jr          $a0
    ctx->pc = 0x4B7944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B794Cu: goto label_4b794c;
            case 0x4B7984u: goto label_4b7984;
            case 0x4B7AD8u: goto label_4b7ad8;
            case 0x4B7B20u: goto label_4b7b20;
            case 0x4B7BA0u: goto label_4b7ba0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7944u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B794Cu;
label_4b794c:
    // 0x4b794c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B794Cu;
    SET_GPR_U32(ctx, 31, 0x4B7954u);
    ctx->pc = 0x4B7950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B794Cu;
    // 0x4b7950: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B794Cu, 0x4B7954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7954u;
label_4b7954:
    // 0x4b7954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b7958: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b795c: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4b795cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7960: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4b7960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b7964: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7968: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x4b7968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4b796c: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4b796cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4b7970: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7978: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b797c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x4B797Cu;
    {
        const bool branch_taken_0x4b797c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B797Cu;
        // 0x4b7980: 0xae4303fc  sw          $v1, 0x3FC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1020), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b797c) {
            ctx->pc = 0x4B7AFCu;
            goto label_4b7afc;
        }
    }
    ctx->pc = 0x4B7984u;
label_4b7984:
    // 0x4b7984: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7984u;
    SET_GPR_U32(ctx, 31, 0x4B798Cu);
    ctx->pc = 0x4B7988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7984u;
    // 0x4b7988: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7984u, 0x4B798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B798Cu;
label_4b798c:
    // 0x4b798c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7990: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B7990u;
    {
        const bool branch_taken_0x4b7990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4b7990) {
            ctx->pc = 0x4B7994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7990u;
            // 0x4b7994: 0x92a301d1  lbu         $v1, 0x1D1($s5) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 465)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B79B0u;
            goto label_4b79b0;
        }
    }
    ctx->pc = 0x4B7998u;
    // 0x4b7998: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7998u;
    SET_GPR_U32(ctx, 31, 0x4B79A0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7998u, 0x4B79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B79A0u;
label_4b79a0:
    // 0x4b79a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b79a4: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B79A4u;
    {
        const bool branch_taken_0x4b79a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79A4u;
        // 0x4b79a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79a4) {
            ctx->pc = 0x4B7A14u;
            goto label_4b7a14;
        }
    }
    ctx->pc = 0x4B79ACu;
    // 0x4b79ac: 0x92a301d1  lbu         $v1, 0x1D1($s5)
    ctx->pc = 0x4b79acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 465)));
label_4b79b0:
    // 0x4b79b0: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x4b79b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4b79b4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B79B4u;
    {
        const bool branch_taken_0x4b79b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79B4u;
        // 0x4b79b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79b4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79BCu;
    // 0x4b79bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b79c0: 0x24420450  addiu       $v0, $v0, 0x450
    ctx->pc = 0x4b79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x4b79c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b79c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b79cc: 0x800008  jr          $a0
    ctx->pc = 0x4B79CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B79D4u: goto label_4b79d4;
            case 0x4B79DCu: goto label_4b79dc;
            case 0x4B79E4u: goto label_4b79e4;
            case 0x4B79ECu: goto label_4b79ec;
            case 0x4B79F4u: goto label_4b79f4;
            case 0x4B79FCu: goto label_4b79fc;
            case 0x4B7A04u: goto label_4b7a04;
            case 0x4B7A0Cu: goto label_4b7a0c;
            case 0x4B7A10u: goto label_4b7a10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B79CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B79D4u;
label_4b79d4:
    // 0x4b79d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4B79D4u;
    {
        const bool branch_taken_0x4b79d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79D4u;
        // 0x4b79d8: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79d4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79DCu;
label_4b79dc:
    // 0x4b79dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B79DCu;
    {
        const bool branch_taken_0x4b79dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79DCu;
        // 0x4b79e0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79dc) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79E4u;
label_4b79e4:
    // 0x4b79e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B79E4u;
    {
        const bool branch_taken_0x4b79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79E4u;
        // 0x4b79e8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79e4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79ECu;
label_4b79ec:
    // 0x4b79ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B79ECu;
    {
        const bool branch_taken_0x4b79ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79ECu;
        // 0x4b79f0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79ec) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79F4u;
label_4b79f4:
    // 0x4b79f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B79F4u;
    {
        const bool branch_taken_0x4b79f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79F4u;
        // 0x4b79f8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79f4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79FCu;
label_4b79fc:
    // 0x4b79fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B79FCu;
    {
        const bool branch_taken_0x4b79fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79FCu;
        // 0x4b7a00: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79fc) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B7A04u;
label_4b7a04:
    // 0x4b7a04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B7A04u;
    {
        const bool branch_taken_0x4b7a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A04u;
        // 0x4b7a08: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a04) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B7A0Cu;
label_4b7a0c:
    // 0x4b7a0c: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x4b7a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4b7a10:
    // 0x4b7a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7a14:
    // 0x4b7a14: 0x56020026  bnel        $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B7A14u;
    {
        const bool branch_taken_0x4b7a14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b7a14) {
            ctx->pc = 0x4B7A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7A14u;
            // 0x4b7a18: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7AB0u;
            goto label_4b7ab0;
        }
    }
    ctx->pc = 0x4B7A1Cu;
    // 0x4b7a1c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7a20: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4b7a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4b7a24: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7a28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7a28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7a30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7a34: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7A34u;
    SET_GPR_U32(ctx, 31, 0x4B7A3Cu);
    ctx->pc = 0x4B7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7A34u;
    // 0x4b7a38: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7A34u, 0x4B7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A3Cu;
label_4b7a3c:
    // 0x4b7a3c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7A3Cu;
    SET_GPR_U32(ctx, 31, 0x4B7A44u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7A3Cu, 0x4B7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A44u;
label_4b7a44:
    // 0x4b7a44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7a48: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4B7A48u;
    {
        const bool branch_taken_0x4b7a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A48u;
        // 0x4b7a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a48) {
            ctx->pc = 0x4B7A78u;
            goto label_4b7a78;
        }
    }
    ctx->pc = 0x4B7A50u;
    // 0x4b7a50: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7A50u;
    SET_GPR_U32(ctx, 31, 0x4B7A58u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7A50u, 0x4B7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A58u;
label_4b7a58:
    // 0x4b7a58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b7a5c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B7A5Cu;
    {
        const bool branch_taken_0x4b7a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A5Cu;
        // 0x4b7a60: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a5c) {
            ctx->pc = 0x4B7A74u;
            goto label_4b7a74;
        }
    }
    ctx->pc = 0x4B7A64u;
    // 0x4b7a64: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7a68: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7a6c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7A6Cu;
    SET_GPR_U32(ctx, 31, 0x4B7A74u);
    ctx->pc = 0x4B7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7A6Cu;
    // 0x4b7a70: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7A6Cu, 0x4B7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A74u;
label_4b7a74:
    // 0x4b7a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7a78:
    // 0x4b7a78: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4b7a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4b7a7c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4b7a7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4b7a80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b7a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b7a84: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4b7a84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7a88: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4b7a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b7a8c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b7a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b7a90: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4b7a90u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7a94: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4b7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4b7a98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4b7a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4b7a9c: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4b7a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4b7aa0: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4b7aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4b7aa4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4b7aa4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4b7aa8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4B7AA8u;
    {
        const bool branch_taken_0x4b7aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7AA8u;
        // 0x4b7aac: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7aa8) {
            ctx->pc = 0x4B7BA0u;
            goto label_4b7ba0;
        }
    }
    ctx->pc = 0x4B7AB0u;
label_4b7ab0:
    // 0x4b7ab0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4b7ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b7ab4: 0xa2500009  sb          $s0, 0x9($s2)
    ctx->pc = 0x4b7ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 16));
    // 0x4b7ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b7ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7abc: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x4b7abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x4b7ac0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4b7ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b7ac4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7ac8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4B7AC8u;
    SET_GPR_U32(ctx, 31, 0x4B7AD0u);
    ctx->pc = 0x4B7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AC8u;
    // 0x4b7acc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4B7AC8u, 0x4B7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7AD0u;
label_4b7ad0:
    // 0x4b7ad0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4B7AD0u;
    {
        const bool branch_taken_0x4b7ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7AD0u;
        // 0x4b7ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7ad0) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7AD8u;
label_4b7ad8:
    // 0x4b7ad8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7AD8u;
    SET_GPR_U32(ctx, 31, 0x4B7AE0u);
    ctx->pc = 0x4B7ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AD8u;
    // 0x4b7adc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7AD8u, 0x4B7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7AE0u;
label_4b7ae0:
    // 0x4b7ae0: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7ae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b7ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7ae8: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7aec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7aecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7af0: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4b7af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4b7af4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7af8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7af8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4b7afc:
    // 0x4b7afc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7AFCu;
    SET_GPR_U32(ctx, 31, 0x4B7B04u);
    ctx->pc = 0x4B7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AFCu;
    // 0x4b7b00: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7AFCu, 0x4B7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B04u;
label_4b7b04:
    // 0x4b7b04: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4b7b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b0c: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b10: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B10u;
    SET_GPR_U32(ctx, 31, 0x4B7B18u);
    ctx->pc = 0x4B7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B10u;
    // 0x4b7b14: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B10u, 0x4B7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B18u;
label_4b7b18:
    // 0x4b7b18: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4B7B18u;
    {
        const bool branch_taken_0x4b7b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B18u;
        // 0x4b7b1c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b18) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7B20u;
label_4b7b20:
    // 0x4b7b20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7b24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7b28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7b28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b2c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b30: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4b7b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4b7b34: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b38: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7B38u;
    SET_GPR_U32(ctx, 31, 0x4B7B40u);
    ctx->pc = 0x4B7B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B38u;
    // 0x4b7b3c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7B38u, 0x4B7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B40u;
label_4b7b40:
    // 0x4b7b40: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4b7b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b48: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b4c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B4Cu;
    SET_GPR_U32(ctx, 31, 0x4B7B54u);
    ctx->pc = 0x4B7B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B4Cu;
    // 0x4b7b50: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B4Cu, 0x4B7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B54u;
label_4b7b54:
    // 0x4b7b54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B54u;
    SET_GPR_U32(ctx, 31, 0x4B7B5Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B54u, 0x4B7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B5Cu;
label_4b7b5c:
    // 0x4b7b5c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7b60: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B7B60u;
    {
        const bool branch_taken_0x4b7b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B60u;
        // 0x4b7b64: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b60) {
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7B68u;
    // 0x4b7b68: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B68u;
    SET_GPR_U32(ctx, 31, 0x4B7B70u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B68u, 0x4B7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B70u;
label_4b7b70:
    // 0x4b7b70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b7b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b7b74: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4B7B74u;
    {
        const bool branch_taken_0x4b7b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B74u;
        // 0x4b7b78: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b74) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7B7Cu;
    // 0x4b7b7c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B7Cu;
    SET_GPR_U32(ctx, 31, 0x4B7B84u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B7Cu, 0x4B7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B84u;
label_4b7b84:
    // 0x4b7b84: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4b7b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b7b88: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B7B88u;
    {
        const bool branch_taken_0x4b7b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B88u;
        // 0x4b7b8c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b88) {
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7B90u;
    // 0x4b7b90: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b94: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b98: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B98u;
    SET_GPR_U32(ctx, 31, 0x4B7BA0u);
    ctx->pc = 0x4B7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B98u;
    // 0x4b7b9c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B98u, 0x4B7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7BA0u;
label_4b7ba0:
    // 0x4b7ba0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4b7ba0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7ba4:
    // 0x4b7ba4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4b7ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4b7ba8:
    // 0x4b7ba8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b7ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b7bac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b7bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b7bb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b7bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b7bb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b7bb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b7bb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b7bb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b7bbc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b7bbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b7bc0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b7bc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7bc4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4b7bc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b7bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7BCCu;
        // 0x4b7bd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7BD4u;
    // 0x4b7bd4: 0x0  nop
    ctx->pc = 0x4b7bd4u;
    // NOP
}
