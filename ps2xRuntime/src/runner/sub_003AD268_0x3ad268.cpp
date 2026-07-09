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

// Function: sub_003AD268
// Address: 0x3ad268 - 0x3ad358
void sub_003AD268_0x3ad268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AD268_0x3ad268");
#endif

    switch (ctx->pc) {
        case 0x3ad268u: goto label_3ad268;
        case 0x3ad26cu: goto label_3ad26c;
        case 0x3ad270u: goto label_3ad270;
        case 0x3ad274u: goto label_3ad274;
        case 0x3ad278u: goto label_3ad278;
        case 0x3ad27cu: goto label_3ad27c;
        case 0x3ad280u: goto label_3ad280;
        case 0x3ad284u: goto label_3ad284;
        case 0x3ad288u: goto label_3ad288;
        case 0x3ad28cu: goto label_3ad28c;
        case 0x3ad290u: goto label_3ad290;
        case 0x3ad294u: goto label_3ad294;
        case 0x3ad298u: goto label_3ad298;
        case 0x3ad29cu: goto label_3ad29c;
        case 0x3ad2a0u: goto label_3ad2a0;
        case 0x3ad2a4u: goto label_3ad2a4;
        case 0x3ad2a8u: goto label_3ad2a8;
        case 0x3ad2acu: goto label_3ad2ac;
        case 0x3ad2b0u: goto label_3ad2b0;
        case 0x3ad2b4u: goto label_3ad2b4;
        case 0x3ad2b8u: goto label_3ad2b8;
        case 0x3ad2bcu: goto label_3ad2bc;
        case 0x3ad2c0u: goto label_3ad2c0;
        case 0x3ad2c4u: goto label_3ad2c4;
        case 0x3ad2c8u: goto label_3ad2c8;
        case 0x3ad2ccu: goto label_3ad2cc;
        case 0x3ad2d0u: goto label_3ad2d0;
        case 0x3ad2d4u: goto label_3ad2d4;
        case 0x3ad2d8u: goto label_3ad2d8;
        case 0x3ad2dcu: goto label_3ad2dc;
        case 0x3ad2e0u: goto label_3ad2e0;
        case 0x3ad2e4u: goto label_3ad2e4;
        case 0x3ad2e8u: goto label_3ad2e8;
        case 0x3ad2ecu: goto label_3ad2ec;
        case 0x3ad2f0u: goto label_3ad2f0;
        case 0x3ad2f4u: goto label_3ad2f4;
        case 0x3ad2f8u: goto label_3ad2f8;
        case 0x3ad2fcu: goto label_3ad2fc;
        case 0x3ad300u: goto label_3ad300;
        case 0x3ad304u: goto label_3ad304;
        case 0x3ad308u: goto label_3ad308;
        case 0x3ad30cu: goto label_3ad30c;
        case 0x3ad310u: goto label_3ad310;
        case 0x3ad314u: goto label_3ad314;
        case 0x3ad318u: goto label_3ad318;
        case 0x3ad31cu: goto label_3ad31c;
        case 0x3ad320u: goto label_3ad320;
        case 0x3ad324u: goto label_3ad324;
        case 0x3ad328u: goto label_3ad328;
        case 0x3ad32cu: goto label_3ad32c;
        case 0x3ad330u: goto label_3ad330;
        case 0x3ad334u: goto label_3ad334;
        case 0x3ad338u: goto label_3ad338;
        case 0x3ad33cu: goto label_3ad33c;
        case 0x3ad340u: goto label_3ad340;
        case 0x3ad344u: goto label_3ad344;
        case 0x3ad348u: goto label_3ad348;
        case 0x3ad34cu: goto label_3ad34c;
        case 0x3ad350u: goto label_3ad350;
        case 0x3ad354u: goto label_3ad354;
        default: break;
    }

    ctx->pc = 0x3ad268u;

label_3ad268:
    // 0x3ad268: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3ad268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_3ad26c:
    // 0x3ad26c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3ad26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ad270:
    // 0x3ad270: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3ad270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_3ad274:
    // 0x3ad274: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3ad274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_3ad278:
    // 0x3ad278: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3ad278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_3ad27c:
    // 0x3ad27c: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x3ad27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_3ad280:
    // 0x3ad280: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad284:
    // 0x3ad284: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ad284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ad288:
    // 0x3ad288: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3ad288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ad28c:
    // 0x3ad28c: 0x40f809  jalr        $v0
label_3ad290:
    if (ctx->pc == 0x3AD290u) {
        ctx->pc = 0x3AD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD28Cu;
        // 0x3ad290: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD294u;
        goto label_3ad294;
    }
    ctx->pc = 0x3AD28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD294u);
        ctx->pc = 0x3AD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD28Cu;
        // 0x3ad290: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD28Cu, 0x3AD294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD294u;
label_3ad294:
    // 0x3ad294: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad298:
    // 0x3ad298: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad29c:
    // 0x3ad29c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3ad29cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad2a0:
    // 0x3ad2a0: 0xa0f809  jalr        $a1
label_3ad2a4:
    if (ctx->pc == 0x3AD2A4u) {
        ctx->pc = 0x3AD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD2A0u;
        // 0x3ad2a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD2A8u;
        goto label_3ad2a8;
    }
    ctx->pc = 0x3AD2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD2A8u);
        ctx->pc = 0x3AD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD2A0u;
        // 0x3ad2a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD2A0u, 0x3AD2A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD2A8u;
label_3ad2a8:
    // 0x3ad2a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ad2a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad2ac:
    // 0x3ad2ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ad2acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ad2b0:
    // 0x3ad2b0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3ad2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3ad2b4:
    // 0x3ad2b4: 0x26101a60  addiu       $s0, $s0, 0x1A60
    ctx->pc = 0x3ad2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6752));
label_3ad2b8:
    // 0x3ad2b8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad2bc:
    // 0x3ad2bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3ad2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad2c0:
    // 0x3ad2c0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ad2c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ad2c4:
    // 0x3ad2c4: 0x24a573c8  addiu       $a1, $a1, 0x73C8
    ctx->pc = 0x3ad2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29640));
label_3ad2c8:
    // 0x3ad2c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ad2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ad2cc:
    // 0x3ad2cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ad2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad2d0:
    // 0x3ad2d0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3ad2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3ad2d4:
    // 0x3ad2d4: 0x40f809  jalr        $v0
label_3ad2d8:
    if (ctx->pc == 0x3AD2D8u) {
        ctx->pc = 0x3AD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD2D4u;
        // 0x3ad2d8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD2DCu;
        goto label_3ad2dc;
    }
    ctx->pc = 0x3AD2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD2DCu);
        ctx->pc = 0x3AD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD2D4u;
        // 0x3ad2d8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD2D4u, 0x3AD2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD2DCu;
label_3ad2dc:
    // 0x3ad2dc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3ad2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3ad2e0:
    // 0x3ad2e0: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x3ad2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3ad2e4:
    // 0x3ad2e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad2e8:
    // 0x3ad2e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ad2e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ad2ec:
    // 0x3ad2ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ad2ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ad2f0:
    // 0x3ad2f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ad2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad2f4:
    // 0x3ad2f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ad2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ad2f8:
    // 0x3ad2f8: 0x24a573d8  addiu       $a1, $a1, 0x73D8
    ctx->pc = 0x3ad2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
label_3ad2fc:
    // 0x3ad2fc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3ad2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3ad300:
    // 0x3ad300: 0x40f809  jalr        $v0
label_3ad304:
    if (ctx->pc == 0x3AD304u) {
        ctx->pc = 0x3AD304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD300u;
        // 0x3ad304: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD308u;
        goto label_3ad308;
    }
    ctx->pc = 0x3AD300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD308u);
        ctx->pc = 0x3AD304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD300u;
        // 0x3ad304: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD300u, 0x3AD308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD308u;
label_3ad308:
    // 0x3ad308: 0x8f8542e8  lw          $a1, 0x42E8($gp)
    ctx->pc = 0x3ad308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3ad30c:
    // 0x3ad30c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad310:
    // 0x3ad310: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ad310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ad314:
    // 0x3ad314: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ad314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ad318:
    // 0x3ad318: 0x40f809  jalr        $v0
label_3ad31c:
    if (ctx->pc == 0x3AD31Cu) {
        ctx->pc = 0x3AD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD318u;
        // 0x3ad31c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD320u;
        goto label_3ad320;
    }
    ctx->pc = 0x3AD318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD320u);
        ctx->pc = 0x3AD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD318u;
        // 0x3ad31c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD318u, 0x3AD320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD320u;
label_3ad320:
    // 0x3ad320: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ad320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad324:
    // 0x3ad324: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3ad324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ad328:
    // 0x3ad328: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ad328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad32c:
    // 0x3ad32c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad330:
    // 0x3ad330: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3ad330u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad334:
    // 0x3ad334: 0xe0f809  jalr        $a3
label_3ad338:
    if (ctx->pc == 0x3AD338u) {
        ctx->pc = 0x3AD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD334u;
        // 0x3ad338: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD33Cu;
        goto label_3ad33c;
    }
    ctx->pc = 0x3AD334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AD33Cu);
        ctx->pc = 0x3AD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD334u;
        // 0x3ad338: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD334u, 0x3AD33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD33Cu;
label_3ad33c:
    // 0x3ad33c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3ad33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3ad340:
    // 0x3ad340: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3ad340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3ad344:
    // 0x3ad344: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3ad344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3ad348:
    // 0x3ad348: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x3ad348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_3ad34c:
    // 0x3ad34c: 0x3e00008  jr          $ra
label_3ad350:
    if (ctx->pc == 0x3AD350u) {
        ctx->pc = 0x3AD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD34Cu;
        // 0x3ad350: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD354u;
        goto label_3ad354;
    }
    ctx->pc = 0x3AD34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD34Cu;
        // 0x3ad350: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD354u;
label_3ad354:
    // 0x3ad354: 0x0  nop
    ctx->pc = 0x3ad354u;
    // NOP
}
