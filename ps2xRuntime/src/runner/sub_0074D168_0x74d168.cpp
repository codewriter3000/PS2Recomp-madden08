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

// Function: sub_0074D168
// Address: 0x74d168 - 0x74d370
void sub_0074D168_0x74d168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074D168_0x74d168");
#endif

    switch (ctx->pc) {
        case 0x74d1c8u: goto label_74d1c8;
        case 0x74d1e0u: goto label_74d1e0;
        case 0x74d1e8u: goto label_74d1e8;
        case 0x74d1f0u: goto label_74d1f0;
        case 0x74d1f8u: goto label_74d1f8;
        case 0x74d204u: goto label_74d204;
        case 0x74d218u: goto label_74d218;
        case 0x74d224u: goto label_74d224;
        case 0x74d22cu: goto label_74d22c;
        case 0x74d238u: goto label_74d238;
        case 0x74d24cu: goto label_74d24c;
        case 0x74d258u: goto label_74d258;
        case 0x74d260u: goto label_74d260;
        case 0x74d280u: goto label_74d280;
        case 0x74d28cu: goto label_74d28c;
        case 0x74d2a4u: goto label_74d2a4;
        case 0x74d2bcu: goto label_74d2bc;
        case 0x74d2c4u: goto label_74d2c4;
        case 0x74d2e0u: goto label_74d2e0;
        case 0x74d300u: goto label_74d300;
        case 0x74d30cu: goto label_74d30c;
        case 0x74d314u: goto label_74d314;
        case 0x74d320u: goto label_74d320;
        case 0x74d330u: goto label_74d330;
        case 0x74d33cu: goto label_74d33c;
        default: break;
    }

    ctx->pc = 0x74d168u;

    // 0x74d168: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74d168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74d16c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x74d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x74d170: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x74d170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x74d174: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x74d174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74d178: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x74d178u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d17c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74d17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74d180: 0x8c4418d0  lw          $a0, 0x18D0($v0)
    ctx->pc = 0x74d180u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8718D0u));
    // 0x74d184: 0x245418d0  addiu       $s4, $v0, 0x18D0
    ctx->pc = 0x74d184u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x74d188: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74d18c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x74d18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d190: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74d194: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x74d194u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x74d198: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74d19c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x74d19cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x74d1a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74d1a4: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x74d1a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x74d1a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x74d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x74d1ac: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x74d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x74d1b0: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x74d1b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d1b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74d1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74d1b8: 0x2610a650  addiu       $s0, $s0, -0x59B0
    ctx->pc = 0x74d1b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944336));
    // 0x74d1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74d1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74d1c0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x74D1C0u;
    SET_GPR_U32(ctx, 31, 0x74D1C8u);
    ctx->pc = 0x74D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D1C0u;
    // 0x74d1c4: 0x3c1e0087  lui         $fp, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x74D1C0u, 0x74D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D1C8u;
label_74d1c8:
    // 0x74d1c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74d1c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d1cc: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x74d1ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x74d1d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d1d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x74d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x74d1d8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x74D1D8u;
    SET_GPR_U32(ctx, 31, 0x74D1E0u);
    ctx->pc = 0x74D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D1D8u;
    // 0x74d1dc: 0xa28201c6  sb          $v0, 0x1C6($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 454), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x74D1D8u, 0x74D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D1E0u;
label_74d1e0:
    // 0x74d1e0: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x74D1E0u;
    SET_GPR_U32(ctx, 31, 0x74D1E8u);
    ctx->pc = 0x74D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D1E0u;
    // 0x74d1e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x74D1E0u, 0x74D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D1E8u;
label_74d1e8:
    // 0x74d1e8: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x74D1E8u;
    SET_GPR_U32(ctx, 31, 0x74D1F0u);
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x74D1E8u, 0x74D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D1F0u;
label_74d1f0:
    // 0x74d1f0: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74D1F0u;
    SET_GPR_U32(ctx, 31, 0x74D1F8u);
    ctx->pc = 0x74D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D1F0u;
    // 0x74d1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74D1F0u, 0x74D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D1F8u;
label_74d1f8:
    // 0x74d1f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d1fc: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x74D1FCu;
    SET_GPR_U32(ctx, 31, 0x74D204u);
    ctx->pc = 0x74D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D1FCu;
    // 0x74d200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x74D1FCu, 0x74D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D204u;
label_74d204:
    // 0x74d204: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74d204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d208: 0x2627a658  addiu       $a3, $s1, -0x59A8
    ctx->pc = 0x74d208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944344));
    // 0x74d20c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74d20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d210: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x74D210u;
    SET_GPR_U32(ctx, 31, 0x74D218u);
    ctx->pc = 0x74D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D210u;
    // 0x74d214: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x74D210u, 0x74D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D218u;
label_74d218:
    // 0x74d218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74d218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d21c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x74D21Cu;
    SET_GPR_U32(ctx, 31, 0x74D224u);
    ctx->pc = 0x74D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D21Cu;
    // 0x74d220: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x74D21Cu, 0x74D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D224u;
label_74d224:
    // 0x74d224: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x74D224u;
    SET_GPR_U32(ctx, 31, 0x74D22Cu);
    ctx->pc = 0x74D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D224u;
    // 0x74d228: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x74D224u, 0x74D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D22Cu;
label_74d22c:
    // 0x74d22c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d230: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x74D230u;
    SET_GPR_U32(ctx, 31, 0x74D238u);
    ctx->pc = 0x74D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D230u;
    // 0x74d234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x74D230u, 0x74D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D238u;
label_74d238:
    // 0x74d238: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74d238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d23c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74d23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d240: 0x2647a660  addiu       $a3, $s2, -0x59A0
    ctx->pc = 0x74d240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944352));
    // 0x74d244: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x74D244u;
    SET_GPR_U32(ctx, 31, 0x74D24Cu);
    ctx->pc = 0x74D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D244u;
    // 0x74d248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x74D244u, 0x74D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D24Cu;
label_74d24c:
    // 0x74d24c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74d24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d250: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x74D250u;
    SET_GPR_U32(ctx, 31, 0x74D258u);
    ctx->pc = 0x74D254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D250u;
    // 0x74d254: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x74D250u, 0x74D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D258u;
label_74d258:
    // 0x74d258: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x74D258u;
    SET_GPR_U32(ctx, 31, 0x74D260u);
    ctx->pc = 0x74D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D258u;
    // 0x74d25c: 0x8e840038  lw          $a0, 0x38($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x74D258u, 0x74D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D260u;
label_74d260:
    // 0x74d260: 0x928201c6  lbu         $v0, 0x1C6($s4)
    ctx->pc = 0x74d260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 454)));
    // 0x74d264: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x74D264u;
    {
        const bool branch_taken_0x74d264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74d264) {
            ctx->pc = 0x74D268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74D264u;
            // 0x74d268: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74D318u;
            goto label_74d318;
        }
    }
    ctx->pc = 0x74D26Cu;
    // 0x74d26c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x74D26Cu;
    {
        const bool branch_taken_0x74d26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D26Cu;
        // 0x74d270: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d26c) {
            ctx->pc = 0x74D2D4u;
            goto label_74d2d4;
        }
    }
    ctx->pc = 0x74D274u;
    // 0x74d274: 0x26950008  addiu       $s5, $s4, 0x8
    ctx->pc = 0x74d274u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x74d278: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x74d278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x74d27c: 0x0  nop
    ctx->pc = 0x74d27cu;
    // NOP
label_74d280:
    // 0x74d280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d284: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x74D284u;
    SET_GPR_U32(ctx, 31, 0x74D28Cu);
    ctx->pc = 0x74D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D284u;
    // 0x74d288: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x74D284u, 0x74D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D28Cu;
label_74d28c:
    // 0x74d28c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74d28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d290: 0x26c6a650  addiu       $a2, $s6, -0x59B0
    ctx->pc = 0x74d290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944336));
    // 0x74d294: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74d294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74d298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74d298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d29c: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x74D29Cu;
    SET_GPR_U32(ctx, 31, 0x74D2A4u);
    ctx->pc = 0x74D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D29Cu;
    // 0x74d2a0: 0x2447a658  addiu       $a3, $v0, -0x59A8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x74D29Cu, 0x74D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D2A4u;
label_74d2a4:
    // 0x74d2a4: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x74d2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x74d2a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74d2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d2ac: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x74d2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x74d2b0: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x74d2b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x74d2b4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x74D2B4u;
    SET_GPR_U32(ctx, 31, 0x74D2BCu);
    ctx->pc = 0x74D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D2B4u;
    // 0x74d2b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x74D2B4u, 0x74D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D2BCu;
label_74d2bc:
    // 0x74d2bc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x74D2BCu;
    SET_GPR_U32(ctx, 31, 0x74D2C4u);
    ctx->pc = 0x74D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D2BCu;
    // 0x74d2c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x74D2BCu, 0x74D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D2C4u;
label_74d2c4:
    // 0x74d2c4: 0x928201c6  lbu         $v0, 0x1C6($s4)
    ctx->pc = 0x74d2c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 454)));
    // 0x74d2c8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x74d2c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x74d2cc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x74D2CCu;
    {
        const bool branch_taken_0x74d2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D2CCu;
        // 0x74d2d0: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d2cc) {
            ctx->pc = 0x74D280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74d280;
        }
    }
    ctx->pc = 0x74D2D4u;
label_74d2d4:
    // 0x74d2d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d2d8: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x74D2D8u;
    SET_GPR_U32(ctx, 31, 0x74D2E0u);
    ctx->pc = 0x74D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D2D8u;
    // 0x74d2dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x74D2D8u, 0x74D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D2E0u;
label_74d2e0:
    // 0x74d2e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74d2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d2e4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x74d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x74d2e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74d2ec: 0x247018d0  addiu       $s0, $v1, 0x18D0
    ctx->pc = 0x74d2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 6352));
    // 0x74d2f0: 0x26c6a650  addiu       $a2, $s6, -0x59B0
    ctx->pc = 0x74d2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944336));
    // 0x74d2f4: 0x2447a660  addiu       $a3, $v0, -0x59A0
    ctx->pc = 0x74d2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944352));
    // 0x74d2f8: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x74D2F8u;
    SET_GPR_U32(ctx, 31, 0x74D300u);
    ctx->pc = 0x74D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D2F8u;
    // 0x74d2fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x74D2F8u, 0x74D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D300u;
label_74d300:
    // 0x74d300: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74d300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d304: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x74D304u;
    SET_GPR_U32(ctx, 31, 0x74D30Cu);
    ctx->pc = 0x74D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D304u;
    // 0x74d308: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x74D304u, 0x74D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D30Cu;
label_74d30c:
    // 0x74d30c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x74D30Cu;
    SET_GPR_U32(ctx, 31, 0x74D314u);
    ctx->pc = 0x74D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D30Cu;
    // 0x74d310: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x74D30Cu, 0x74D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D314u;
label_74d314:
    // 0x74d314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74d314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74d318:
    // 0x74d318: 0xc1f88d8  jal         func_7E2360
    ctx->pc = 0x74D318u;
    SET_GPR_U32(ctx, 31, 0x74D320u);
    ctx->pc = 0x74D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D318u;
    // 0x74d31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2360u, 0x74D318u, 0x74D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D320u;
label_74d320:
    // 0x74d320: 0x27d01a70  addiu       $s0, $fp, 0x1A70
    ctx->pc = 0x74d320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 6768));
    // 0x74d324: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x74d324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x74d328: 0xc11afea  jal         func_46BFA8
    ctx->pc = 0x74D328u;
    SET_GPR_U32(ctx, 31, 0x74D330u);
    ctx->pc = 0x74D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D328u;
    // 0x74d32c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BFA8u, 0x74D328u, 0x74D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D330u;
label_74d330:
    // 0x74d330: 0x8e04fe60  lw          $a0, -0x1A0($s0)
    ctx->pc = 0x74d330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966880)));
    // 0x74d334: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x74D334u;
    SET_GPR_U32(ctx, 31, 0x74D33Cu);
    ctx->pc = 0x74D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D334u;
    // 0x74d338: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x74D334u, 0x74D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D33Cu;
label_74d33c:
    // 0x74d33c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x74d33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74d340: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x74d340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74d344: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x74d344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74d348: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x74d348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74d34c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x74d34cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74d350: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x74d350u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74d354: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x74d354u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74d358: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x74d358u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74d35c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x74d35cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74d360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d364: 0x3e00008  jr          $ra
    ctx->pc = 0x74D364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D364u;
        // 0x74d368: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D36Cu;
    // 0x74d36c: 0x0  nop
    ctx->pc = 0x74d36cu;
    // NOP
}
