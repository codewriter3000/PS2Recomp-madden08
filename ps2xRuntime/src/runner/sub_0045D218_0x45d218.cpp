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

// Function: sub_0045D218
// Address: 0x45d218 - 0x45d4d8
void sub_0045D218_0x45d218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045D218_0x45d218");
#endif

    switch (ctx->pc) {
        case 0x45d218u: goto label_45d218;
        case 0x45d21cu: goto label_45d21c;
        case 0x45d220u: goto label_45d220;
        case 0x45d224u: goto label_45d224;
        case 0x45d228u: goto label_45d228;
        case 0x45d22cu: goto label_45d22c;
        case 0x45d230u: goto label_45d230;
        case 0x45d234u: goto label_45d234;
        case 0x45d238u: goto label_45d238;
        case 0x45d23cu: goto label_45d23c;
        case 0x45d240u: goto label_45d240;
        case 0x45d244u: goto label_45d244;
        case 0x45d248u: goto label_45d248;
        case 0x45d24cu: goto label_45d24c;
        case 0x45d250u: goto label_45d250;
        case 0x45d254u: goto label_45d254;
        case 0x45d258u: goto label_45d258;
        case 0x45d25cu: goto label_45d25c;
        case 0x45d260u: goto label_45d260;
        case 0x45d264u: goto label_45d264;
        case 0x45d268u: goto label_45d268;
        case 0x45d26cu: goto label_45d26c;
        case 0x45d270u: goto label_45d270;
        case 0x45d274u: goto label_45d274;
        case 0x45d278u: goto label_45d278;
        case 0x45d27cu: goto label_45d27c;
        case 0x45d280u: goto label_45d280;
        case 0x45d284u: goto label_45d284;
        case 0x45d288u: goto label_45d288;
        case 0x45d28cu: goto label_45d28c;
        case 0x45d290u: goto label_45d290;
        case 0x45d294u: goto label_45d294;
        case 0x45d298u: goto label_45d298;
        case 0x45d29cu: goto label_45d29c;
        case 0x45d2a0u: goto label_45d2a0;
        case 0x45d2a4u: goto label_45d2a4;
        case 0x45d2a8u: goto label_45d2a8;
        case 0x45d2acu: goto label_45d2ac;
        case 0x45d2b0u: goto label_45d2b0;
        case 0x45d2b4u: goto label_45d2b4;
        case 0x45d2b8u: goto label_45d2b8;
        case 0x45d2bcu: goto label_45d2bc;
        case 0x45d2c0u: goto label_45d2c0;
        case 0x45d2c4u: goto label_45d2c4;
        case 0x45d2c8u: goto label_45d2c8;
        case 0x45d2ccu: goto label_45d2cc;
        case 0x45d2d0u: goto label_45d2d0;
        case 0x45d2d4u: goto label_45d2d4;
        case 0x45d2d8u: goto label_45d2d8;
        case 0x45d2dcu: goto label_45d2dc;
        case 0x45d2e0u: goto label_45d2e0;
        case 0x45d2e4u: goto label_45d2e4;
        case 0x45d2e8u: goto label_45d2e8;
        case 0x45d2ecu: goto label_45d2ec;
        case 0x45d2f0u: goto label_45d2f0;
        case 0x45d2f4u: goto label_45d2f4;
        case 0x45d2f8u: goto label_45d2f8;
        case 0x45d2fcu: goto label_45d2fc;
        case 0x45d300u: goto label_45d300;
        case 0x45d304u: goto label_45d304;
        case 0x45d308u: goto label_45d308;
        case 0x45d30cu: goto label_45d30c;
        case 0x45d310u: goto label_45d310;
        case 0x45d314u: goto label_45d314;
        case 0x45d318u: goto label_45d318;
        case 0x45d31cu: goto label_45d31c;
        case 0x45d320u: goto label_45d320;
        case 0x45d324u: goto label_45d324;
        case 0x45d328u: goto label_45d328;
        case 0x45d32cu: goto label_45d32c;
        case 0x45d330u: goto label_45d330;
        case 0x45d334u: goto label_45d334;
        case 0x45d338u: goto label_45d338;
        case 0x45d33cu: goto label_45d33c;
        case 0x45d340u: goto label_45d340;
        case 0x45d344u: goto label_45d344;
        case 0x45d348u: goto label_45d348;
        case 0x45d34cu: goto label_45d34c;
        case 0x45d350u: goto label_45d350;
        case 0x45d354u: goto label_45d354;
        case 0x45d358u: goto label_45d358;
        case 0x45d35cu: goto label_45d35c;
        case 0x45d360u: goto label_45d360;
        case 0x45d364u: goto label_45d364;
        case 0x45d368u: goto label_45d368;
        case 0x45d36cu: goto label_45d36c;
        case 0x45d370u: goto label_45d370;
        case 0x45d374u: goto label_45d374;
        case 0x45d378u: goto label_45d378;
        case 0x45d37cu: goto label_45d37c;
        case 0x45d380u: goto label_45d380;
        case 0x45d384u: goto label_45d384;
        case 0x45d388u: goto label_45d388;
        case 0x45d38cu: goto label_45d38c;
        case 0x45d390u: goto label_45d390;
        case 0x45d394u: goto label_45d394;
        case 0x45d398u: goto label_45d398;
        case 0x45d39cu: goto label_45d39c;
        case 0x45d3a0u: goto label_45d3a0;
        case 0x45d3a4u: goto label_45d3a4;
        case 0x45d3a8u: goto label_45d3a8;
        case 0x45d3acu: goto label_45d3ac;
        case 0x45d3b0u: goto label_45d3b0;
        case 0x45d3b4u: goto label_45d3b4;
        case 0x45d3b8u: goto label_45d3b8;
        case 0x45d3bcu: goto label_45d3bc;
        case 0x45d3c0u: goto label_45d3c0;
        case 0x45d3c4u: goto label_45d3c4;
        case 0x45d3c8u: goto label_45d3c8;
        case 0x45d3ccu: goto label_45d3cc;
        case 0x45d3d0u: goto label_45d3d0;
        case 0x45d3d4u: goto label_45d3d4;
        case 0x45d3d8u: goto label_45d3d8;
        case 0x45d3dcu: goto label_45d3dc;
        case 0x45d3e0u: goto label_45d3e0;
        case 0x45d3e4u: goto label_45d3e4;
        case 0x45d3e8u: goto label_45d3e8;
        case 0x45d3ecu: goto label_45d3ec;
        case 0x45d3f0u: goto label_45d3f0;
        case 0x45d3f4u: goto label_45d3f4;
        case 0x45d3f8u: goto label_45d3f8;
        case 0x45d3fcu: goto label_45d3fc;
        case 0x45d400u: goto label_45d400;
        case 0x45d404u: goto label_45d404;
        case 0x45d408u: goto label_45d408;
        case 0x45d40cu: goto label_45d40c;
        case 0x45d410u: goto label_45d410;
        case 0x45d414u: goto label_45d414;
        case 0x45d418u: goto label_45d418;
        case 0x45d41cu: goto label_45d41c;
        case 0x45d420u: goto label_45d420;
        case 0x45d424u: goto label_45d424;
        case 0x45d428u: goto label_45d428;
        case 0x45d42cu: goto label_45d42c;
        case 0x45d430u: goto label_45d430;
        case 0x45d434u: goto label_45d434;
        case 0x45d438u: goto label_45d438;
        case 0x45d43cu: goto label_45d43c;
        case 0x45d440u: goto label_45d440;
        case 0x45d444u: goto label_45d444;
        case 0x45d448u: goto label_45d448;
        case 0x45d44cu: goto label_45d44c;
        case 0x45d450u: goto label_45d450;
        case 0x45d454u: goto label_45d454;
        case 0x45d458u: goto label_45d458;
        case 0x45d45cu: goto label_45d45c;
        case 0x45d460u: goto label_45d460;
        case 0x45d464u: goto label_45d464;
        case 0x45d468u: goto label_45d468;
        case 0x45d46cu: goto label_45d46c;
        case 0x45d470u: goto label_45d470;
        case 0x45d474u: goto label_45d474;
        case 0x45d478u: goto label_45d478;
        case 0x45d47cu: goto label_45d47c;
        case 0x45d480u: goto label_45d480;
        case 0x45d484u: goto label_45d484;
        case 0x45d488u: goto label_45d488;
        case 0x45d48cu: goto label_45d48c;
        case 0x45d490u: goto label_45d490;
        case 0x45d494u: goto label_45d494;
        case 0x45d498u: goto label_45d498;
        case 0x45d49cu: goto label_45d49c;
        case 0x45d4a0u: goto label_45d4a0;
        case 0x45d4a4u: goto label_45d4a4;
        case 0x45d4a8u: goto label_45d4a8;
        case 0x45d4acu: goto label_45d4ac;
        case 0x45d4b0u: goto label_45d4b0;
        case 0x45d4b4u: goto label_45d4b4;
        case 0x45d4b8u: goto label_45d4b8;
        case 0x45d4bcu: goto label_45d4bc;
        case 0x45d4c0u: goto label_45d4c0;
        case 0x45d4c4u: goto label_45d4c4;
        case 0x45d4c8u: goto label_45d4c8;
        case 0x45d4ccu: goto label_45d4cc;
        case 0x45d4d0u: goto label_45d4d0;
        case 0x45d4d4u: goto label_45d4d4;
        default: break;
    }

    ctx->pc = 0x45d218u;

label_45d218:
    // 0x45d218: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x45d218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_45d21c:
    // 0x45d21c: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x45d21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_45d220:
    // 0x45d220: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x45d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_45d224:
    // 0x45d224: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x45d224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_45d228:
    // 0x45d228: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x45d228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_45d22c:
    // 0x45d22c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x45d22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_45d230:
    // 0x45d230: 0xc117230  jal         func_45C8C0
label_45d234:
    if (ctx->pc == 0x45D234u) {
        ctx->pc = 0x45D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D230u;
        // 0x45d234: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D238u;
        goto label_45d238;
    }
    ctx->pc = 0x45D230u;
    SET_GPR_U32(ctx, 31, 0x45D238u);
    ctx->pc = 0x45D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D230u;
    // 0x45d234: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45D230u, 0x45D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D238u;
label_45d238:
    // 0x45d238: 0xc1171b8  jal         func_45C6E0
label_45d23c:
    if (ctx->pc == 0x45D23Cu) {
        ctx->pc = 0x45D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D238u;
        // 0x45d23c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D240u;
        goto label_45d240;
    }
    ctx->pc = 0x45D238u;
    SET_GPR_U32(ctx, 31, 0x45D240u);
    ctx->pc = 0x45D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D238u;
    // 0x45d23c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6E0u, 0x45D238u, 0x45D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D240u;
label_45d240:
    // 0x45d240: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x45d240u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_45d244:
    // 0x45d244: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45d244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d248:
    // 0x45d248: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d248u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d24c:
    // 0x45d24c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45d24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45d250:
    // 0x45d250: 0x2610f8d8  addiu       $s0, $s0, -0x728
    ctx->pc = 0x45d250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965464));
label_45d254:
    // 0x45d254: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x45d254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_45d258:
    // 0x45d258: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x45d258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_45d25c:
    // 0x45d25c: 0x40f809  jalr        $v0
label_45d260:
    if (ctx->pc == 0x45D260u) {
        ctx->pc = 0x45D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D25Cu;
        // 0x45d260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D264u;
        goto label_45d264;
    }
    ctx->pc = 0x45D25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D264u);
        ctx->pc = 0x45D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D25Cu;
        // 0x45d260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D25Cu, 0x45D264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D264u;
label_45d264:
    // 0x45d264: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d268:
    // 0x45d268: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d26c:
    // 0x45d26c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d26cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d270:
    // 0x45d270: 0xc0f7584  jal         func_3DD610
label_45d274:
    if (ctx->pc == 0x45D274u) {
        ctx->pc = 0x45D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D270u;
        // 0x45d274: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D278u;
        goto label_45d278;
    }
    ctx->pc = 0x45D270u;
    SET_GPR_U32(ctx, 31, 0x45D278u);
    ctx->pc = 0x45D274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D270u;
    // 0x45d274: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D270u, 0x45D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D278u;
label_45d278:
    // 0x45d278: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45d278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45d27c:
    // 0x45d27c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d27cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d280:
    // 0x45d280: 0x2610f8e0  addiu       $s0, $s0, -0x720
    ctx->pc = 0x45d280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965472));
label_45d284:
    // 0x45d284: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45d284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45d288:
    // 0x45d288: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45d288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45d28c:
    // 0x45d28c: 0x40f809  jalr        $v0
label_45d290:
    if (ctx->pc == 0x45D290u) {
        ctx->pc = 0x45D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D28Cu;
        // 0x45d290: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D294u;
        goto label_45d294;
    }
    ctx->pc = 0x45D28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D294u);
        ctx->pc = 0x45D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D28Cu;
        // 0x45d290: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D28Cu, 0x45D294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D294u;
label_45d294:
    // 0x45d294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d298:
    // 0x45d298: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d29c:
    // 0x45d29c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d29cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d2a0:
    // 0x45d2a0: 0xc0f7584  jal         func_3DD610
label_45d2a4:
    if (ctx->pc == 0x45D2A4u) {
        ctx->pc = 0x45D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2A0u;
        // 0x45d2a4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D2A8u;
        goto label_45d2a8;
    }
    ctx->pc = 0x45D2A0u;
    SET_GPR_U32(ctx, 31, 0x45D2A8u);
    ctx->pc = 0x45D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D2A0u;
    // 0x45d2a4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D2A0u, 0x45D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D2A8u;
label_45d2a8:
    // 0x45d2a8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d2ac:
    // 0x45d2ac: 0xc115ca4  jal         func_457290
label_45d2b0:
    if (ctx->pc == 0x45D2B0u) {
        ctx->pc = 0x45D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2ACu;
        // 0x45d2b0: 0x2610f8e8  addiu       $s0, $s0, -0x718 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D2B4u;
        goto label_45d2b4;
    }
    ctx->pc = 0x45D2ACu;
    SET_GPR_U32(ctx, 31, 0x45D2B4u);
    ctx->pc = 0x45D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D2ACu;
    // 0x45d2b0: 0x2610f8e8  addiu       $s0, $s0, -0x718 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457290u, 0x45D2ACu, 0x45D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D2B4u;
label_45d2b4:
    // 0x45d2b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d2b8:
    // 0x45d2b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d2bc:
    // 0x45d2bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d2c0:
    // 0x45d2c0: 0xc0f7584  jal         func_3DD610
label_45d2c4:
    if (ctx->pc == 0x45D2C4u) {
        ctx->pc = 0x45D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2C0u;
        // 0x45d2c4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D2C8u;
        goto label_45d2c8;
    }
    ctx->pc = 0x45D2C0u;
    SET_GPR_U32(ctx, 31, 0x45D2C8u);
    ctx->pc = 0x45D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D2C0u;
    // 0x45d2c4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D2C0u, 0x45D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D2C8u;
label_45d2c8:
    // 0x45d2c8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45d2cc:
    // 0x45d2cc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d2d0:
    // 0x45d2d0: 0x2610f8f0  addiu       $s0, $s0, -0x710
    ctx->pc = 0x45d2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965488));
label_45d2d4:
    // 0x45d2d4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45d2d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45d2d8:
    // 0x45d2d8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45d2dc:
    // 0x45d2dc: 0x40f809  jalr        $v0
label_45d2e0:
    if (ctx->pc == 0x45D2E0u) {
        ctx->pc = 0x45D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2DCu;
        // 0x45d2e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D2E4u;
        goto label_45d2e4;
    }
    ctx->pc = 0x45D2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D2E4u);
        ctx->pc = 0x45D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2DCu;
        // 0x45d2e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D2DCu, 0x45D2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D2E4u;
label_45d2e4:
    // 0x45d2e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d2e8:
    // 0x45d2e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d2ec:
    // 0x45d2ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d2f0:
    // 0x45d2f0: 0xc0f7584  jal         func_3DD610
label_45d2f4:
    if (ctx->pc == 0x45D2F4u) {
        ctx->pc = 0x45D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D2F0u;
        // 0x45d2f4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D2F8u;
        goto label_45d2f8;
    }
    ctx->pc = 0x45D2F0u;
    SET_GPR_U32(ctx, 31, 0x45D2F8u);
    ctx->pc = 0x45D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D2F0u;
    // 0x45d2f4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D2F0u, 0x45D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D2F8u;
label_45d2f8:
    // 0x45d2f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45d2fc:
    // 0x45d2fc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d300:
    // 0x45d300: 0x2610f8f8  addiu       $s0, $s0, -0x708
    ctx->pc = 0x45d300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965496));
label_45d304:
    // 0x45d304: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x45d304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_45d308:
    // 0x45d308: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x45d308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_45d30c:
    // 0x45d30c: 0x40f809  jalr        $v0
label_45d310:
    if (ctx->pc == 0x45D310u) {
        ctx->pc = 0x45D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D30Cu;
        // 0x45d310: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D314u;
        goto label_45d314;
    }
    ctx->pc = 0x45D30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D314u);
        ctx->pc = 0x45D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D30Cu;
        // 0x45d310: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D30Cu, 0x45D314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D314u;
label_45d314:
    // 0x45d314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d318:
    // 0x45d318: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d31c:
    // 0x45d31c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d320:
    // 0x45d320: 0xc0f7584  jal         func_3DD610
label_45d324:
    if (ctx->pc == 0x45D324u) {
        ctx->pc = 0x45D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D320u;
        // 0x45d324: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D328u;
        goto label_45d328;
    }
    ctx->pc = 0x45D320u;
    SET_GPR_U32(ctx, 31, 0x45D328u);
    ctx->pc = 0x45D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D320u;
    // 0x45d324: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D320u, 0x45D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D328u;
label_45d328:
    // 0x45d328: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45d328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45d32c:
    // 0x45d32c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d32cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d330:
    // 0x45d330: 0x2610f900  addiu       $s0, $s0, -0x700
    ctx->pc = 0x45d330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965504));
label_45d334:
    // 0x45d334: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45d334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45d338:
    // 0x45d338: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45d338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45d33c:
    // 0x45d33c: 0x40f809  jalr        $v0
label_45d340:
    if (ctx->pc == 0x45D340u) {
        ctx->pc = 0x45D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D33Cu;
        // 0x45d340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D344u;
        goto label_45d344;
    }
    ctx->pc = 0x45D33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45D344u);
        ctx->pc = 0x45D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D33Cu;
        // 0x45d340: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D33Cu, 0x45D344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D344u;
label_45d344:
    // 0x45d344: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d348:
    // 0x45d348: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d34c:
    // 0x45d34c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d350:
    // 0x45d350: 0xc0f7584  jal         func_3DD610
label_45d354:
    if (ctx->pc == 0x45D354u) {
        ctx->pc = 0x45D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D350u;
        // 0x45d354: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D358u;
        goto label_45d358;
    }
    ctx->pc = 0x45D350u;
    SET_GPR_U32(ctx, 31, 0x45D358u);
    ctx->pc = 0x45D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D350u;
    // 0x45d354: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D350u, 0x45D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D358u;
label_45d358:
    // 0x45d358: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x45d358u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_45d35c:
    // 0x45d35c: 0xc0f47f6  jal         func_3D1FD8
label_45d360:
    if (ctx->pc == 0x45D360u) {
        ctx->pc = 0x45D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D35Cu;
        // 0x45d360: 0x2610f908  addiu       $s0, $s0, -0x6F8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D364u;
        goto label_45d364;
    }
    ctx->pc = 0x45D35Cu;
    SET_GPR_U32(ctx, 31, 0x45D364u);
    ctx->pc = 0x45D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D35Cu;
    // 0x45d360: 0x2610f908  addiu       $s0, $s0, -0x6F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1FD8u, 0x45D35Cu, 0x45D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D364u;
label_45d364:
    // 0x45d364: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d368:
    // 0x45d368: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45d368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d36c:
    // 0x45d36c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45d36cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d370:
    // 0x45d370: 0xc0f7584  jal         func_3DD610
label_45d374:
    if (ctx->pc == 0x45D374u) {
        ctx->pc = 0x45D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D370u;
        // 0x45d374: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D378u;
        goto label_45d378;
    }
    ctx->pc = 0x45D370u;
    SET_GPR_U32(ctx, 31, 0x45D378u);
    ctx->pc = 0x45D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D370u;
    // 0x45d374: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x45D370u, 0x45D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D378u;
label_45d378:
    // 0x45d378: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45d378u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_45d37c:
    // 0x45d37c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d380:
    // 0x45d380: 0x24c6f910  addiu       $a2, $a2, -0x6F0
    ctx->pc = 0x45d380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965520));
label_45d384:
    // 0x45d384: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x45d384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_45d388:
    // 0x45d388: 0xc0f7350  jal         func_3DCD40
label_45d38c:
    if (ctx->pc == 0x45D38Cu) {
        ctx->pc = 0x45D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D388u;
        // 0x45d38c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D390u;
        goto label_45d390;
    }
    ctx->pc = 0x45D388u;
    SET_GPR_U32(ctx, 31, 0x45D390u);
    ctx->pc = 0x45D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D388u;
    // 0x45d38c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x45D388u, 0x45D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D390u;
label_45d390:
    // 0x45d390: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x45d390u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
label_45d394:
    // 0x45d394: 0x3c07696e  lui         $a3, 0x696E
    ctx->pc = 0x45d394u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26990 << 16));
label_45d398:
    // 0x45d398: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45d398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45d39c:
    // 0x45d39c: 0x34e7676d  ori         $a3, $a3, 0x676D
    ctx->pc = 0x45d39cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)26477);
label_45d3a0:
    // 0x45d3a0: 0x24c6d410  addiu       $a2, $a2, -0x2BF0
    ctx->pc = 0x45d3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956048));
label_45d3a4:
    // 0x45d3a4: 0xc0f55f0  jal         func_3D57C0
label_45d3a8:
    if (ctx->pc == 0x45D3A8u) {
        ctx->pc = 0x45D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D3A4u;
        // 0x45d3a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D3ACu;
        goto label_45d3ac;
    }
    ctx->pc = 0x45D3A4u;
    SET_GPR_U32(ctx, 31, 0x45D3ACu);
    ctx->pc = 0x45D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D3A4u;
    // 0x45d3a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D57C0u, 0x45D3A4u, 0x45D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D3ACu;
label_45d3ac:
    // 0x45d3ac: 0x3c056974  lui         $a1, 0x6974
    ctx->pc = 0x45d3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26996 << 16));
label_45d3b0:
    // 0x45d3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45d3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d3b4:
    // 0x45d3b4: 0x34a5696d  ori         $a1, $a1, 0x696D
    ctx->pc = 0x45d3b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
label_45d3b8:
    // 0x45d3b8: 0x34069c40  ori         $a2, $zero, 0x9C40
    ctx->pc = 0x45d3b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40000);
label_45d3bc:
    // 0x45d3bc: 0xc0f5972  jal         func_3D65C8
label_45d3c0:
    if (ctx->pc == 0x45D3C0u) {
        ctx->pc = 0x45D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D3BCu;
        // 0x45d3c0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D3C4u;
        goto label_45d3c4;
    }
    ctx->pc = 0x45D3BCu;
    SET_GPR_U32(ctx, 31, 0x45D3C4u);
    ctx->pc = 0x45D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D3BCu;
    // 0x45d3c0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D65C8u, 0x45D3BCu, 0x45D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D3C4u;
label_45d3c4:
    // 0x45d3c4: 0xc117230  jal         func_45C8C0
label_45d3c8:
    if (ctx->pc == 0x45D3C8u) {
        ctx->pc = 0x45D3CCu;
        goto label_45d3cc;
    }
    ctx->pc = 0x45D3C4u;
    SET_GPR_U32(ctx, 31, 0x45D3CCu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x45D3C4u, 0x45D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D3CCu;
label_45d3cc:
    // 0x45d3cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45d3d0:
    // 0x45d3d0: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x45d3d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_45d3d4:
    // 0x45d3d4: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x45d3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_45d3d8:
    // 0x45d3d8: 0xa0f809  jalr        $a1
label_45d3dc:
    if (ctx->pc == 0x45D3DCu) {
        ctx->pc = 0x45D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D3D8u;
        // 0x45d3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D3E0u;
        goto label_45d3e0;
    }
    ctx->pc = 0x45D3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45D3E0u);
        ctx->pc = 0x45D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D3D8u;
        // 0x45d3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D3D8u, 0x45D3E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45D3E0u;
label_45d3e0:
    // 0x45d3e0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x45d3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45d3e4:
    // 0x45d3e4: 0x3c057274  lui         $a1, 0x7274
    ctx->pc = 0x45d3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29300 << 16));
label_45d3e8:
    // 0x45d3e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45d3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45d3ec:
    // 0x45d3ec: 0xc0f5972  jal         func_3D65C8
label_45d3f0:
    if (ctx->pc == 0x45D3F0u) {
        ctx->pc = 0x45D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D3ECu;
        // 0x45d3f0: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D3F4u;
        goto label_45d3f4;
    }
    ctx->pc = 0x45D3ECu;
    SET_GPR_U32(ctx, 31, 0x45D3F4u);
    ctx->pc = 0x45D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D3ECu;
    // 0x45d3f0: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D65C8u, 0x45D3ECu, 0x45D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D3F4u;
label_45d3f4:
    // 0x45d3f4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x45d3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_45d3f8:
    // 0x45d3f8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x45d3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_45d3fc:
    // 0x45d3fc: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x45d3fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_45d400:
    // 0x45d400: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x45d400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_45d404:
    // 0x45d404: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x45d404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_45d408:
    // 0x45d408: 0x3e00008  jr          $ra
label_45d40c:
    if (ctx->pc == 0x45D40Cu) {
        ctx->pc = 0x45D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D408u;
        // 0x45d40c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D410u;
        goto label_45d410;
    }
    ctx->pc = 0x45D408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D408u;
        // 0x45d40c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D410u;
label_45d410:
    // 0x45d410: 0x3e00008  jr          $ra
label_45d414:
    if (ctx->pc == 0x45D414u) {
        ctx->pc = 0x45D418u;
        goto label_45d418;
    }
    ctx->pc = 0x45D410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D418u;
label_45d418:
    // 0x45d418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45d41c:
    // 0x45d41c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45d420:
    // 0x45d420: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45d424:
    // 0x45d424: 0x24425ee0  addiu       $v0, $v0, 0x5EE0
    ctx->pc = 0x45d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24288));
label_45d428:
    // 0x45d428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45d42c:
    // 0x45d42c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45d42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45d430:
    // 0x45d430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45d434:
    // 0x45d434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45d434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45d438:
    // 0x45d438: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45d438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45d43c:
    // 0x45d43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d440:
    // 0x45d440: 0xc115d5a  jal         func_457568
label_45d444:
    if (ctx->pc == 0x45D444u) {
        ctx->pc = 0x45D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D440u;
        // 0x45d444: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D448u;
        goto label_45d448;
    }
    ctx->pc = 0x45D440u;
    SET_GPR_U32(ctx, 31, 0x45D448u);
    ctx->pc = 0x45D444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D440u;
    // 0x45d444: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D440u, 0x45D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D448u;
label_45d448:
    // 0x45d448: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45d448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45d44c:
    // 0x45d44c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45d450:
    // 0x45d450: 0xc115d5a  jal         func_457568
label_45d454:
    if (ctx->pc == 0x45D454u) {
        ctx->pc = 0x45D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D450u;
        // 0x45d454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D458u;
        goto label_45d458;
    }
    ctx->pc = 0x45D450u;
    SET_GPR_U32(ctx, 31, 0x45D458u);
    ctx->pc = 0x45D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D450u;
    // 0x45d454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D450u, 0x45D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D458u;
label_45d458:
    // 0x45d458: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45d458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45d45c:
    // 0x45d45c: 0xc0f566c  jal         func_3D59B0
label_45d460:
    if (ctx->pc == 0x45D460u) {
        ctx->pc = 0x45D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D45Cu;
        // 0x45d460: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D464u;
        goto label_45d464;
    }
    ctx->pc = 0x45D45Cu;
    SET_GPR_U32(ctx, 31, 0x45D464u);
    ctx->pc = 0x45D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D45Cu;
    // 0x45d460: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D59B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D59B0u, 0x45D45Cu, 0x45D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D464u;
label_45d464:
    // 0x45d464: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45d464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_45d468:
    // 0x45d468: 0xc117b14  jal         func_45EC50
label_45d46c:
    if (ctx->pc == 0x45D46Cu) {
        ctx->pc = 0x45D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D468u;
        // 0x45d46c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D470u;
        goto label_45d470;
    }
    ctx->pc = 0x45D468u;
    SET_GPR_U32(ctx, 31, 0x45D470u);
    ctx->pc = 0x45D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D468u;
    // 0x45d46c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45D468u, 0x45D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D470u;
label_45d470:
    // 0x45d470: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45d470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45d474:
    // 0x45d474: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45d478:
    if (ctx->pc == 0x45D478u) {
        ctx->pc = 0x45D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D474u;
        // 0x45d478: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D47Cu;
        goto label_45d47c;
    }
    ctx->pc = 0x45D474u;
    {
        const bool branch_taken_0x45d474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d474) {
            ctx->pc = 0x45D478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D474u;
            // 0x45d478: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D488u;
            goto label_45d488;
        }
    }
    ctx->pc = 0x45D47Cu;
label_45d47c:
    // 0x45d47c: 0xc115d3c  jal         func_4574F0
label_45d480:
    if (ctx->pc == 0x45D480u) {
        ctx->pc = 0x45D484u;
        goto label_45d484;
    }
    ctx->pc = 0x45D47Cu;
    SET_GPR_U32(ctx, 31, 0x45D484u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45D47Cu, 0x45D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D484u;
label_45d484:
    // 0x45d484: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x45d484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_45d488:
    // 0x45d488: 0xc117b14  jal         func_45EC50
label_45d48c:
    if (ctx->pc == 0x45D48Cu) {
        ctx->pc = 0x45D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D488u;
        // 0x45d48c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D490u;
        goto label_45d490;
    }
    ctx->pc = 0x45D488u;
    SET_GPR_U32(ctx, 31, 0x45D490u);
    ctx->pc = 0x45D48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D488u;
    // 0x45d48c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45D488u, 0x45D490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D490u;
label_45d490:
    // 0x45d490: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45d490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45d494:
    // 0x45d494: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45d498:
    if (ctx->pc == 0x45D498u) {
        ctx->pc = 0x45D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D494u;
        // 0x45d498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D49Cu;
        goto label_45d49c;
    }
    ctx->pc = 0x45D494u;
    {
        const bool branch_taken_0x45d494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d494) {
            ctx->pc = 0x45D498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D494u;
            // 0x45d498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D4A8u;
            goto label_45d4a8;
        }
    }
    ctx->pc = 0x45D49Cu;
label_45d49c:
    // 0x45d49c: 0xc115d3c  jal         func_4574F0
label_45d4a0:
    if (ctx->pc == 0x45D4A0u) {
        ctx->pc = 0x45D4A4u;
        goto label_45d4a4;
    }
    ctx->pc = 0x45D49Cu;
    SET_GPR_U32(ctx, 31, 0x45D4A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45D49Cu, 0x45D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4A4u;
label_45d4a4:
    // 0x45d4a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d4a8:
    // 0x45d4a8: 0xc115d7a  jal         func_4575E8
label_45d4ac:
    if (ctx->pc == 0x45D4ACu) {
        ctx->pc = 0x45D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4A8u;
        // 0x45d4ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D4B0u;
        goto label_45d4b0;
    }
    ctx->pc = 0x45D4A8u;
    SET_GPR_U32(ctx, 31, 0x45D4B0u);
    ctx->pc = 0x45D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D4A8u;
    // 0x45d4ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45D4A8u, 0x45D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4B0u;
label_45d4b0:
    // 0x45d4b0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45d4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45d4b4:
    // 0x45d4b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45d4b8:
    if (ctx->pc == 0x45D4B8u) {
        ctx->pc = 0x45D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4B4u;
        // 0x45d4b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D4BCu;
        goto label_45d4bc;
    }
    ctx->pc = 0x45D4B4u;
    {
        const bool branch_taken_0x45d4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d4b4) {
            ctx->pc = 0x45D4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D4B4u;
            // 0x45d4b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D4C8u;
            goto label_45d4c8;
        }
    }
    ctx->pc = 0x45D4BCu;
label_45d4bc:
    // 0x45d4bc: 0xc115cfa  jal         func_4573E8
label_45d4c0:
    if (ctx->pc == 0x45D4C0u) {
        ctx->pc = 0x45D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4BCu;
        // 0x45d4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D4C4u;
        goto label_45d4c4;
    }
    ctx->pc = 0x45D4BCu;
    SET_GPR_U32(ctx, 31, 0x45D4C4u);
    ctx->pc = 0x45D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D4BCu;
    // 0x45d4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45D4BCu, 0x45D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4C4u;
label_45d4c4:
    // 0x45d4c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45d4c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d4c8:
    // 0x45d4c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45d4c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45d4cc:
    // 0x45d4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45d4d0:
    // 0x45d4d0: 0x3e00008  jr          $ra
label_45d4d4:
    if (ctx->pc == 0x45D4D4u) {
        ctx->pc = 0x45D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4D0u;
        // 0x45d4d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45D4D8u;
        goto label_fallthrough_0x45d4d0;
    }
    ctx->pc = 0x45D4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4D0u;
        // 0x45d4d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45d4d0:
    ctx->pc = 0x45D4D8u;
}
