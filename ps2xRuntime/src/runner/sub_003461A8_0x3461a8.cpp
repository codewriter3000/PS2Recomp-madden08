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

// Function: sub_003461A8
// Address: 0x3461a8 - 0x346310
void sub_003461A8_0x3461a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003461A8_0x3461a8");
#endif

    switch (ctx->pc) {
        case 0x3461f4u: goto label_3461f4;
        case 0x34620cu: goto label_34620c;
        case 0x346228u: goto label_346228;
        case 0x346234u: goto label_346234;
        case 0x346248u: goto label_346248;
        case 0x346260u: goto label_346260;
        case 0x34627cu: goto label_34627c;
        case 0x346294u: goto label_346294;
        case 0x3462a4u: goto label_3462a4;
        case 0x3462acu: goto label_3462ac;
        case 0x3462e4u: goto label_3462e4;
        case 0x3462f0u: goto label_3462f0;
        default: break;
    }

    ctx->pc = 0x3461a8u;

    // 0x3461a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3461a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3461ac: 0x3c055550  lui         $a1, 0x5550
    ctx->pc = 0x3461acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21840 << 16));
    // 0x3461b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3461b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3461b4: 0x34a54302  ori         $a1, $a1, 0x4302
    ctx->pc = 0x3461b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17154);
    // 0x3461b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3461b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3461bc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3461bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3461c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3461c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3461c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3461c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3461c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3461c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3461cc: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x3461ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x3461d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3461d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3461d4: 0x2484e6b8  addiu       $a0, $a0, -0x1948
    ctx->pc = 0x3461d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960824));
    // 0x3461d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3461d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3461dc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x3461dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3461e0: 0x8e4200e4  lw          $v0, 0xE4($s2)
    ctx->pc = 0x3461e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x3461e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3461e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3461e8: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x3461e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3461ec: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x3461ECu;
    SET_GPR_U32(ctx, 31, 0x3461F4u);
    ctx->pc = 0x3461F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3461ECu;
    // 0x3461f0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x3461ECu, 0x3461F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461F4u;
label_3461f4:
    // 0x3461f4: 0x4430011  bgezl       $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3461F4u;
    {
        const bool branch_taken_0x3461f4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3461f4) {
            ctx->pc = 0x3461F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3461F4u;
            // 0x3461f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34623Cu;
            goto label_34623c;
        }
    }
    ctx->pc = 0x3461FCu;
    // 0x3461fc: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3461fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x346200: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x346204: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346204u;
    SET_GPR_U32(ctx, 31, 0x34620Cu);
    ctx->pc = 0x346208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346204u;
    // 0x346208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346204u, 0x34620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34620Cu;
label_34620c:
    // 0x34620c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34620cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346210: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x346210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x346214: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x346214u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x346218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34621c: 0xae4200c4  sw          $v0, 0xC4($s2)
    ctx->pc = 0x34621cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 2));
    // 0x346220: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346220u;
    SET_GPR_U32(ctx, 31, 0x346228u);
    ctx->pc = 0x346224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346220u;
    // 0x346224: 0xae4300c0  sw          $v1, 0xC0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346220u, 0x346228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346228u;
label_346228:
    // 0x346228: 0x8e4500e4  lw          $a1, 0xE4($s2)
    ctx->pc = 0x346228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x34622c: 0xc0d1848  jal         func_346120
    ctx->pc = 0x34622Cu;
    SET_GPR_U32(ctx, 31, 0x346234u);
    ctx->pc = 0x346230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34622Cu;
    // 0x346230: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x34622Cu, 0x346234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346234u;
label_346234:
    // 0x346234: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x346234u;
    {
        const bool branch_taken_0x346234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346234u;
        // 0x346238: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346234) {
            ctx->pc = 0x3462F4u;
            goto label_3462f4;
        }
    }
    ctx->pc = 0x34623Cu;
label_34623c:
    // 0x34623c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x34623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346240: 0xc208bd2  jal         func_822F48
    ctx->pc = 0x346240u;
    SET_GPR_U32(ctx, 31, 0x346248u);
    ctx->pc = 0x346244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346240u;
    // 0x346244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F48u, 0x346240u, 0x346248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346248u;
label_346248:
    // 0x346248: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x346248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34624c: 0x661000d  bgez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x34624Cu;
    {
        const bool branch_taken_0x34624c = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x346250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34624Cu;
        // 0x346250: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34624c) {
            ctx->pc = 0x346284u;
            goto label_346284;
        }
    }
    ctx->pc = 0x346254u;
    // 0x346254: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x346258: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346258u;
    SET_GPR_U32(ctx, 31, 0x346260u);
    ctx->pc = 0x34625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346258u;
    // 0x34625c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346258u, 0x346260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346260u;
label_346260:
    // 0x346260: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x346260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x346264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x346268: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x346268u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x34626c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34626cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346270: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x346270u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x346274: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346274u;
    SET_GPR_U32(ctx, 31, 0x34627Cu);
    ctx->pc = 0x346278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346274u;
    // 0x346278: 0xae4300c4  sw          $v1, 0xC4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346274u, 0x34627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34627Cu;
label_34627c:
    // 0x34627c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x34627Cu;
    {
        const bool branch_taken_0x34627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34627Cu;
        // 0x346280: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34627c) {
            ctx->pc = 0x3462F4u;
            goto label_3462f4;
        }
    }
    ctx->pc = 0x346284u;
label_346284:
    // 0x346284: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x346284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346288: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x34628c: 0xc0d159e  jal         func_345678
    ctx->pc = 0x34628Cu;
    SET_GPR_U32(ctx, 31, 0x346294u);
    ctx->pc = 0x346290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34628Cu;
    // 0x346290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x34628Cu, 0x346294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346294u;
label_346294:
    // 0x346294: 0xae530018  sw          $s3, 0x18($s2)
    ctx->pc = 0x346294u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 19));
    // 0x346298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34629c: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x34629Cu;
    SET_GPR_U32(ctx, 31, 0x3462A4u);
    ctx->pc = 0x3462A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34629Cu;
    // 0x3462a0: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x34629Cu, 0x3462A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462A4u;
label_3462a4:
    // 0x3462a4: 0xc0d159e  jal         func_345678
    ctx->pc = 0x3462A4u;
    SET_GPR_U32(ctx, 31, 0x3462ACu);
    ctx->pc = 0x3462A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462A4u;
    // 0x3462a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3462A4u, 0x3462ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462ACu;
label_3462ac:
    // 0x3462ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3462acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3462b0: 0xae5100c8  sw          $s1, 0xC8($s2)
    ctx->pc = 0x3462b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 17));
    // 0x3462b4: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3462b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x3462b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3462b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3462bc: 0xae4000c4  sw          $zero, 0xC4($s2)
    ctx->pc = 0x3462bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 0));
    // 0x3462c0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x3462c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x3462c4: 0xae4000d8  sw          $zero, 0xD8($s2)
    ctx->pc = 0x3462c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 0));
    // 0x3462c8: 0xae4000dc  sw          $zero, 0xDC($s2)
    ctx->pc = 0x3462c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 0));
    // 0x3462cc: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x3462ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x3462d0: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x3462d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x3462d4: 0xae4000a4  sw          $zero, 0xA4($s2)
    ctx->pc = 0x3462d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 0));
    // 0x3462d8: 0xae4000e0  sw          $zero, 0xE0($s2)
    ctx->pc = 0x3462d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 0));
    // 0x3462dc: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x3462DCu;
    SET_GPR_U32(ctx, 31, 0x3462E4u);
    ctx->pc = 0x3462E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462DCu;
    // 0x3462e0: 0xae4200c0  sw          $v0, 0xC0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3462DCu, 0x3462E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462E4u;
label_3462e4:
    // 0x3462e4: 0x8e4500e4  lw          $a1, 0xE4($s2)
    ctx->pc = 0x3462e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x3462e8: 0xc0d1848  jal         func_346120
    ctx->pc = 0x3462E8u;
    SET_GPR_U32(ctx, 31, 0x3462F0u);
    ctx->pc = 0x3462ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462E8u;
    // 0x3462ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x3462E8u, 0x3462F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462F0u;
label_3462f0:
    // 0x3462f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3462f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3462f4:
    // 0x3462f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3462f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3462f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3462f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3462fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3462fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346300: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x346300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346304: 0x3e00008  jr          $ra
    ctx->pc = 0x346304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346304u;
        // 0x346308: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34630Cu;
    // 0x34630c: 0x0  nop
    ctx->pc = 0x34630cu;
    // NOP
}
