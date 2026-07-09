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

// Function: FUN_002d2088
// Address: 0x2d2088 - 0x2d24d8
void FUN_002d2088_0x2d2088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2088_0x2d2088");
#endif

    switch (ctx->pc) {
        case 0x2d20ccu: goto label_2d20cc;
        case 0x2d20e4u: goto label_2d20e4;
        case 0x2d20ecu: goto label_2d20ec;
        case 0x2d20f8u: goto label_2d20f8;
        case 0x2d2100u: goto label_2d2100;
        case 0x2d210cu: goto label_2d210c;
        case 0x2d2114u: goto label_2d2114;
        case 0x2d211cu: goto label_2d211c;
        case 0x2d2124u: goto label_2d2124;
        case 0x2d2138u: goto label_2d2138;
        case 0x2d214cu: goto label_2d214c;
        case 0x2d2160u: goto label_2d2160;
        case 0x2d2168u: goto label_2d2168;
        case 0x2d2170u: goto label_2d2170;
        case 0x2d2180u: goto label_2d2180;
        case 0x2d21a8u: goto label_2d21a8;
        case 0x2d21ecu: goto label_2d21ec;
        case 0x2d220cu: goto label_2d220c;
        case 0x2d2310u: goto label_2d2310;
        case 0x2d23c8u: goto label_2d23c8;
        case 0x2d2408u: goto label_2d2408;
        case 0x2d24a8u: goto label_2d24a8;
        case 0x2d24b0u: goto label_2d24b0;
        default: break;
    }

    ctx->pc = 0x2d2088u;

    // 0x2d2088: 0x27bdf490  addiu       $sp, $sp, -0xB70
    ctx->pc = 0x2d2088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964368));
    // 0x2d208c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2090: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2d2090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2d2094: 0x7fb00b60  sq          $s0, 0xB60($sp)
    ctx->pc = 0x2d2094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2912), GPR_VEC(ctx, 16));
    // 0x2d2098: 0x7fb10b50  sq          $s1, 0xB50($sp)
    ctx->pc = 0x2d2098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2896), GPR_VEC(ctx, 17));
    // 0x2d209c: 0x34844384  ori         $a0, $a0, 0x4384
    ctx->pc = 0x2d209cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17284);
    // 0x2d20a0: 0x7fb20b40  sq          $s2, 0xB40($sp)
    ctx->pc = 0x2d20a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2880), GPR_VEC(ctx, 18));
    // 0x2d20a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d20a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d20a8: 0x7fb30b30  sq          $s3, 0xB30($sp)
    ctx->pc = 0x2d20a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2864), GPR_VEC(ctx, 19));
    // 0x2d20ac: 0x7fb40b20  sq          $s4, 0xB20($sp)
    ctx->pc = 0x2d20acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2848), GPR_VEC(ctx, 20));
    // 0x2d20b0: 0x7fb50b10  sq          $s5, 0xB10($sp)
    ctx->pc = 0x2d20b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2832), GPR_VEC(ctx, 21));
    // 0x2d20b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d20b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d20b8: 0xffbf0b00  sd          $ra, 0xB00($sp)
    ctx->pc = 0x2d20b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2816), GPR_U64(ctx, 31));
    // 0x2d20bc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d20bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d20c0: 0xafa00af4  sw          $zero, 0xAF4($sp)
    ctx->pc = 0x2d20c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2804), GPR_U32(ctx, 0));
    // 0x2d20c4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x2D20C4u;
    SET_GPR_U32(ctx, 31, 0x2D20CCu);
    ctx->pc = 0x2D20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20C4u;
    // 0x2d20c8: 0xa38207c8  sb          $v0, 0x7C8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1992), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x2D20C4u, 0x2D20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D20CCu;
label_2d20cc:
    // 0x2d20cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d20ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d20d0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2d20d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2d20d4: 0x34c64384  ori         $a2, $a2, 0x4384
    ctx->pc = 0x2d20d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17284);
    // 0x2d20d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d20d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d20dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2D20DCu;
    SET_GPR_U32(ctx, 31, 0x2D20E4u);
    ctx->pc = 0x2D20E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20DCu;
    // 0x2d20e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D20DCu, 0x2D20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D20E4u;
label_2d20e4:
    // 0x2d20e4: 0xc1c2ad0  jal         func_70AB40
    ctx->pc = 0x2D20E4u;
    SET_GPR_U32(ctx, 31, 0x2D20ECu);
    ctx->pc = 0x2D20E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20E4u;
    // 0x2d20e8: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB40u, 0x2D20E4u, 0x2D20ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D20ECu;
label_2d20ec:
    // 0x2d20ec: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2d20ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2d20f0: 0xc0b257e  jal         func_2C95F8
    ctx->pc = 0x2D20F0u;
    SET_GPR_U32(ctx, 31, 0x2D20F8u);
    ctx->pc = 0x2D20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20F0u;
    // 0x2d20f4: 0xae024334  sw          $v0, 0x4334($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C95F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C95F8u, 0x2D20F0u, 0x2D20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D20F8u;
label_2d20f8:
    // 0x2d20f8: 0xc0b463c  jal         func_2D18F0
    ctx->pc = 0x2D20F8u;
    SET_GPR_U32(ctx, 31, 0x2D2100u);
    ctx->pc = 0x2D20FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20F8u;
    // 0x2d20fc: 0xa2024380  sb          $v0, 0x4380($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 17280), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18F0u, 0x2D20F8u, 0x2D2100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2100u;
label_2d2100:
    // 0x2d2100: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d2100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2104: 0xc0b2286  jal         func_2C8A18
    ctx->pc = 0x2D2104u;
    SET_GPR_U32(ctx, 31, 0x2D210Cu);
    ctx->pc = 0x2D2108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2104u;
    // 0x2d2108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8A18u, 0x2D2104u, 0x2D210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D210Cu;
label_2d210c:
    // 0x2d210c: 0xc126824  jal         func_49A090
    ctx->pc = 0x2D210Cu;
    SET_GPR_U32(ctx, 31, 0x2D2114u);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x2D210Cu, 0x2D2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2114u;
label_2d2114:
    // 0x2d2114: 0xc126888  jal         func_49A220
    ctx->pc = 0x2D2114u;
    SET_GPR_U32(ctx, 31, 0x2D211Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x2D2114u, 0x2D211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D211Cu;
label_2d211c:
    // 0x2d211c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x2D211Cu;
    SET_GPR_U32(ctx, 31, 0x2D2124u);
    ctx->pc = 0x2D2120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D211Cu;
    // 0x2d2120: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x2D211Cu, 0x2D2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2124u;
label_2d2124:
    // 0x2d2124: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d2124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d2128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d212c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d212cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2130: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x2D2130u;
    SET_GPR_U32(ctx, 31, 0x2D2138u);
    ctx->pc = 0x2D2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2130u;
    // 0x2d2134: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x2D2130u, 0x2D2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2138u;
label_2d2138:
    // 0x2d2138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2d2138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d213c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2140: 0x26650024  addiu       $a1, $s3, 0x24
    ctx->pc = 0x2d2140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x2d2144: 0xc0b4552  jal         func_2D1548
    ctx->pc = 0x2D2144u;
    SET_GPR_U32(ctx, 31, 0x2D214Cu);
    ctx->pc = 0x2D2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2144u;
    // 0x2d2148: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1548u, 0x2D2144u, 0x2D214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D214Cu;
label_2d214c:
    // 0x2d214c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2d214cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2150: 0x26654bb8  addiu       $a1, $s3, 0x4BB8
    ctx->pc = 0x2d2150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19384));
    // 0x2d2154: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d2154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2158: 0xc0b4552  jal         func_2D1548
    ctx->pc = 0x2D2158u;
    SET_GPR_U32(ctx, 31, 0x2D2160u);
    ctx->pc = 0x2D215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2158u;
    // 0x2d215c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1548u, 0x2D2158u, 0x2D2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2160u;
label_2d2160:
    // 0x2d2160: 0xc0b4266  jal         func_2D0998
    ctx->pc = 0x2D2160u;
    SET_GPR_U32(ctx, 31, 0x2D2168u);
    ctx->pc = 0x2D2164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2160u;
    // 0x2d2164: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0998u, 0x2D2160u, 0x2D2168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2168u;
label_2d2168:
    // 0x2d2168: 0xc19047c  jal         func_6411F0
    ctx->pc = 0x2D2168u;
    SET_GPR_U32(ctx, 31, 0x2D2170u);
    ctx->pc = 0x2D216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2168u;
    // 0x2d216c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6411F0u, 0x2D2168u, 0x2D2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2170u;
label_2d2170:
    // 0x2d2170: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2d2170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d2174: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x2d2174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2d2178: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2D2178u;
    SET_GPR_U32(ctx, 31, 0x2D2180u);
    ctx->pc = 0x2D217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2178u;
    // 0x2d217c: 0xae02434c  sw          $v0, 0x434C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2D2178u, 0x2D2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2180u;
label_2d2180:
    // 0x2d2180: 0xa2024381  sb          $v0, 0x4381($s0)
    ctx->pc = 0x2d2180u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17281), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d2184: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d2184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d2188: 0xae634bbc  sw          $v1, 0x4BBC($s3)
    ctx->pc = 0x2d2188u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 19388), GPR_U32(ctx, 3));
    // 0x2d218c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d218cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2190: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x2d2190u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x2d2194: 0x8e024334  lw          $v0, 0x4334($s0)
    ctx->pc = 0x2d2194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17204)));
    // 0x2d2198: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D2198u;
    {
        const bool branch_taken_0x2d2198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d2198) {
            ctx->pc = 0x2D219Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2198u;
            // 0x2d219c: 0x24020384  addiu       $v0, $zero, 0x384 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D21B4u;
            goto label_2d21b4;
        }
    }
    ctx->pc = 0x2D21A0u;
    // 0x2d21a0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2D21A0u;
    SET_GPR_U32(ctx, 31, 0x2D21A8u);
    ctx->pc = 0x2D21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D21A0u;
    // 0x2d21a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2D21A0u, 0x2D21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D21A8u;
label_2d21a8:
    // 0x2d21a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d21a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d21ac: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2d21acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2d21b0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2d21b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d21b4:
    // 0x2d21b4: 0xaf8207bc  sw          $v0, 0x7BC($gp)
    ctx->pc = 0x2d21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1980), GPR_U32(ctx, 2));
    // 0x2d21b8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2d21b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2d21bc: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x2d21bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x2d21c0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x2d21c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x2d21c4: 0x34c64350  ori         $a2, $a2, 0x4350
    ctx->pc = 0x2d21c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17232);
    // 0x2d21c8: 0x34e7437f  ori         $a3, $a3, 0x437F
    ctx->pc = 0x2d21c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17279);
    // 0x2d21cc: 0x35084354  ori         $t0, $t0, 0x4354
    ctx->pc = 0x2d21ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17236);
    // 0x2d21d0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d21d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d21d4: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x2d21d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x2d21d8: 0x24a56d30  addiu       $a1, $a1, 0x6D30
    ctx->pc = 0x2d21d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27952));
    // 0x2d21dc: 0x2673821  addu        $a3, $s3, $a3
    ctx->pc = 0x2d21dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x2d21e0: 0x2684021  addu        $t0, $s3, $t0
    ctx->pc = 0x2d21e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
    // 0x2d21e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D21E4u;
    SET_GPR_U32(ctx, 31, 0x2D21ECu);
    ctx->pc = 0x2D21E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D21E4u;
    // 0x2d21e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D21E4u, 0x2D21ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D21ECu;
label_2d21ec:
    // 0x2d21ec: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x2d21ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d21f0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d21f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d21f4: 0x24a56d78  addiu       $a1, $a1, 0x6D78
    ctx->pc = 0x2d21f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28024));
    // 0x2d21f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d21f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d21fc: 0x27a60340  addiu       $a2, $sp, 0x340
    ctx->pc = 0x2d21fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x2d2200: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2d2200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D2204u;
    SET_GPR_U32(ctx, 31, 0x2D220Cu);
    ctx->pc = 0x2D2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2204u;
    // 0x2d2208: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D2204u, 0x2D220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D220Cu;
label_2d220c:
    // 0x2d220c: 0x93a405ca  lbu         $a0, 0x5CA($sp)
    ctx->pc = 0x2d220cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1482)));
    // 0x2d2210: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2d2210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2d2214: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x2d2214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2d2218: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2d2218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2d221c: 0x93a505c6  lbu         $a1, 0x5C6($sp)
    ctx->pc = 0x2d221cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1478)));
    // 0x2d2220: 0x8fa605c0  lw          $a2, 0x5C0($sp)
    ctx->pc = 0x2d2220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1472)));
    // 0x2d2224: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2d2224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2d2228: 0xac644364  sw          $a0, 0x4364($v1)
    ctx->pc = 0x2d2228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17252), GPR_U32(ctx, 4));
    // 0x2d222c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2d222cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2d2230: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x2d2230u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2234: 0xa265001a  sb          $a1, 0x1A($s3)
    ctx->pc = 0x2d2234u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d2238: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D2238u;
    {
        const bool branch_taken_0x2d2238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2238u;
        // 0x2d223c: 0xae66001c  sw          $a2, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2238) {
            ctx->pc = 0x2D2260u;
            goto label_2d2260;
        }
    }
    ctx->pc = 0x2D2240u;
    // 0x2d2240: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x2d2240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2d2244: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d2244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2248: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2d2248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2d224c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2d224cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2d2250: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D2250u;
    {
        const bool branch_taken_0x2d2250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2250u;
        // 0x2d2254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2250) {
            ctx->pc = 0x2D2278u;
            goto label_2d2278;
        }
    }
    ctx->pc = 0x2D2258u;
    // 0x2d2258: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D2258u;
    {
        const bool branch_taken_0x2d2258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2258u;
        // 0x2d225c: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2258) {
            ctx->pc = 0x2D228Cu;
            goto label_2d228c;
        }
    }
    ctx->pc = 0x2D2260u;
label_2d2260:
    // 0x2d2260: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x2d2260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2d2264: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d2264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2268: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2d2268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2d226c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2d226cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2d2270: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D2270u;
    {
        const bool branch_taken_0x2d2270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2270u;
        // 0x2d2274: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2270) {
            ctx->pc = 0x2D22B4u;
            goto label_2d22b4;
        }
    }
    ctx->pc = 0x2D2278u;
label_2d2278:
    // 0x2d2278: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d2278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d227c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2280: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2d2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d2284: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2D2284u;
    {
        const bool branch_taken_0x2d2284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2284u;
        // 0x2d2288: 0xac43436c  sw          $v1, 0x436C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17260), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2284) {
            ctx->pc = 0x2D22D4u;
            goto label_2d22d4;
        }
    }
    ctx->pc = 0x2D228Cu;
label_2d228c:
    // 0x2d228c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d228cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2290: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2d2290u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2d2294: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2D2294u;
    {
        const bool branch_taken_0x2d2294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2294u;
        // 0x2d2298: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2294) {
            ctx->pc = 0x2D22CCu;
            goto label_2d22cc;
        }
    }
    ctx->pc = 0x2D229Cu;
    // 0x2d229c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x2d229cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2d22a0: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x2d22a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d22a4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2d22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2d22a8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2d22a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2d22ac: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D22ACu;
    {
        const bool branch_taken_0x2d22ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D22ACu;
        // 0x2d22b0: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d22ac) {
            ctx->pc = 0x2D22D8u;
            goto label_2d22d8;
        }
    }
    ctx->pc = 0x2D22B4u;
label_2d22b4:
    // 0x2d22b4: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x2d22b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x2d22b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d22b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d22bc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2d22bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2d22c0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D22C0u;
    {
        const bool branch_taken_0x2d22c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D22C0u;
        // 0x2d22c4: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d22c0) {
            ctx->pc = 0x2D22D8u;
            goto label_2d22d8;
        }
    }
    ctx->pc = 0x2D22C8u;
    // 0x2d22c8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d22cc:
    // 0x2d22cc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2d22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d22d0: 0xac40436c  sw          $zero, 0x436C($v0)
    ctx->pc = 0x2d22d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17260), GPR_U32(ctx, 0));
label_2d22d4:
    // 0x2d22d4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2d22d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_2d22d8:
    // 0x2d22d8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2d22d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2d22dc: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x2d22dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x2d22e0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x2d22e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x2d22e4: 0x34844340  ori         $a0, $a0, 0x4340
    ctx->pc = 0x2d22e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17216);
    // 0x2d22e8: 0x34c64358  ori         $a2, $a2, 0x4358
    ctx->pc = 0x2d22e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17240);
    // 0x2d22ec: 0x34e74338  ori         $a3, $a3, 0x4338
    ctx->pc = 0x2d22ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17208);
    // 0x2d22f0: 0x3508433c  ori         $t0, $t0, 0x433C
    ctx->pc = 0x2d22f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17212);
    // 0x2d22f4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x2d22f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2d22f8: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x2d22f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x2d22fc: 0x27a50af0  addiu       $a1, $sp, 0xAF0
    ctx->pc = 0x2d22fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2800));
    // 0x2d2300: 0x2673821  addu        $a3, $s3, $a3
    ctx->pc = 0x2d2300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x2d2304: 0x2684021  addu        $t0, $s3, $t0
    ctx->pc = 0x2d2304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
    // 0x2d2308: 0xc1785c6  jal         func_5E1718
    ctx->pc = 0x2D2308u;
    SET_GPR_U32(ctx, 31, 0x2D2310u);
    ctx->pc = 0x2D230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2308u;
    // 0x2d230c: 0x27a90af4  addiu       $t1, $sp, 0xAF4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1718u, 0x2D2308u, 0x2D2310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2310u;
label_2d2310:
    // 0x2d2310: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d2310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d2314: 0x8fa40af0  lw          $a0, 0xAF0($sp)
    ctx->pc = 0x2d2314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2800)));
    // 0x2d2318: 0x2623021  addu        $a2, $s3, $v0
    ctx->pc = 0x2d2318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d231c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d231cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d2320: 0x8cc24358  lw          $v0, 0x4358($a2)
    ctx->pc = 0x2d2320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17240)));
    // 0x2d2324: 0x42023  negu        $a0, $a0
    ctx->pc = 0x2d2324u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x2d2328: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2d2328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2d232c: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2d232cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d2330: 0xacc24358  sw          $v0, 0x4358($a2)
    ctx->pc = 0x2d2330u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 17240), GPR_U32(ctx, 2));
    // 0x2d2334: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2d2334u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d2338: 0xa3282a  slt         $a1, $a1, $v1
    ctx->pc = 0x2d2338u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d233c: 0x94c24358  lhu         $v0, 0x4358($a2)
    ctx->pc = 0x2d233cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 17240)));
    // 0x2d2340: 0x85180a  movz        $v1, $a0, $a1
    ctx->pc = 0x2d2340u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2d2344: 0xacc3435c  sw          $v1, 0x435C($a2)
    ctx->pc = 0x2d2344u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 17244), GPR_U32(ctx, 3));
    // 0x2d2348: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2d2348u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2d234c: 0xa6620018  sh          $v0, 0x18($s3)
    ctx->pc = 0x2d234cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2d2350: 0x8cc34340  lw          $v1, 0x4340($a2)
    ctx->pc = 0x2d2350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17216)));
    // 0x2d2354: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2354u;
    {
        const bool branch_taken_0x2d2354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2354u;
        // 0x2d2358: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2354) {
            ctx->pc = 0x2D236Cu;
            goto label_2d236c;
        }
    }
    ctx->pc = 0x2D235Cu;
    // 0x2d235c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D235Cu;
    {
        const bool branch_taken_0x2d235c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D235Cu;
        // 0x2d2360: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d235c) {
            ctx->pc = 0x2D2398u;
            goto label_2d2398;
        }
    }
    ctx->pc = 0x2D2364u;
    // 0x2d2364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D2364u;
    {
        const bool branch_taken_0x2d2364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2364u;
        // 0x2d2368: 0xacc24340  sw          $v0, 0x4340($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 17216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2364) {
            ctx->pc = 0x2D239Cu;
            goto label_2d239c;
        }
    }
    ctx->pc = 0x2D236Cu;
label_2d236c:
    // 0x2d236c: 0x8cc44338  lw          $a0, 0x4338($a2)
    ctx->pc = 0x2d236cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17208)));
    // 0x2d2370: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2d2370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2374: 0x8fa30af4  lw          $v1, 0xAF4($sp)
    ctx->pc = 0x2d2374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2804)));
    // 0x2d2378: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2d2378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2d237c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D237Cu;
    {
        const bool branch_taken_0x2d237c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D237Cu;
        // 0x2d2380: 0xacc4436c  sw          $a0, 0x436C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 17260), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d237c) {
            ctx->pc = 0x2D239Cu;
            goto label_2d239c;
        }
    }
    ctx->pc = 0x2D2384u;
    // 0x2d2384: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d2384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d2388: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d2388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d238c: 0xa262000c  sb          $v0, 0xC($s3)
    ctx->pc = 0x2d238cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d2390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D2390u;
    {
        const bool branch_taken_0x2d2390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2390u;
        // 0x2d2394: 0xacc0434c  sw          $zero, 0x434C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 17228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2390) {
            ctx->pc = 0x2D239Cu;
            goto label_2d239c;
        }
    }
    ctx->pc = 0x2D2398u;
label_2d2398:
    // 0x2d2398: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2d2398u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d239c:
    // 0x2d239c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d239cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d23a0: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x2d23a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d23a4: 0x8c644350  lw          $a0, 0x4350($v1)
    ctx->pc = 0x2d23a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17232)));
    // 0x2d23a8: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x2d23a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d23ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D23ACu;
    {
        const bool branch_taken_0x2d23ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23ACu;
        // 0x2d23b0: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23ac) {
            ctx->pc = 0x2D23D0u;
            goto label_2d23d0;
        }
    }
    ctx->pc = 0x2D23B4u;
    // 0x2d23b4: 0x52800018  beql        $s4, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2D23B4u;
    {
        const bool branch_taken_0x2d23b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d23b4) {
            ctx->pc = 0x2D23B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D23B4u;
            // 0x2d23b8: 0xac644348  sw          $a0, 0x4348($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 17224), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2418u;
            goto label_2d2418;
        }
    }
    ctx->pc = 0x2D23BCu;
    // 0x2d23bc: 0xac604348  sw          $zero, 0x4348($v1)
    ctx->pc = 0x2d23bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17224), GPR_U32(ctx, 0));
    // 0x2d23c0: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D23C0u;
    SET_GPR_U32(ctx, 31, 0x2D23C8u);
    ctx->pc = 0x2D23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D23C0u;
    // 0x2d23c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D23C0u, 0x2D23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D23C8u;
label_2d23c8:
    // 0x2d23c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2D23C8u;
    {
        const bool branch_taken_0x2d23c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d23c8) {
            ctx->pc = 0x2D2418u;
            goto label_2d2418;
        }
    }
    ctx->pc = 0x2D23D0u;
label_2d23d0:
    // 0x2d23d0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d23d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d23d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D23D4u;
    {
        const bool branch_taken_0x2d23d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23D4u;
        // 0x2d23d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23d4) {
            ctx->pc = 0x2D23ECu;
            goto label_2d23ec;
        }
    }
    ctx->pc = 0x2D23DCu;
    // 0x2d23dc: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D23DCu;
    {
        const bool branch_taken_0x2d23dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23DCu;
        // 0x2d23e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23dc) {
            ctx->pc = 0x2D23FCu;
            goto label_2d23fc;
        }
    }
    ctx->pc = 0x2D23E4u;
    // 0x2d23e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D23E4u;
    {
        const bool branch_taken_0x2d23e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23E4u;
        // 0x2d23e8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23e4) {
            ctx->pc = 0x2D2414u;
            goto label_2d2414;
        }
    }
    ctx->pc = 0x2D23ECu;
label_2d23ec:
    // 0x2d23ec: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D23ECu;
    {
        const bool branch_taken_0x2d23ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d23ec) {
            ctx->pc = 0x2D2418u;
            goto label_2d2418;
        }
    }
    ctx->pc = 0x2D23F4u;
    // 0x2d23f4: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D23F4u;
    {
        const bool branch_taken_0x2d23f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D23F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D23F4u;
        // 0x2d23f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d23f4) {
            ctx->pc = 0x2D2410u;
            goto label_2d2410;
        }
    }
    ctx->pc = 0x2D23FCu;
label_2d23fc:
    // 0x2d23fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d23fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2400: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D2400u;
    SET_GPR_U32(ctx, 31, 0x2D2408u);
    ctx->pc = 0x2D2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2400u;
    // 0x2d2404: 0xac624348  sw          $v0, 0x4348($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 17224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D2400u, 0x2D2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2408u;
label_2d2408:
    // 0x2d2408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2408u;
    {
        const bool branch_taken_0x2d2408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2408) {
            ctx->pc = 0x2D2418u;
            goto label_2d2418;
        }
    }
    ctx->pc = 0x2D2410u;
label_2d2410:
    // 0x2d2410: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2d2410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2d2414:
    // 0x2d2414: 0xac624348  sw          $v0, 0x4348($v1)
    ctx->pc = 0x2d2414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17224), GPR_U32(ctx, 2));
label_2d2418:
    // 0x2d2418: 0x12a0001f  beqz        $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x2D2418u;
    {
        const bool branch_taken_0x2d2418 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2418u;
        // 0x2d241c: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2418) {
            ctx->pc = 0x2D2498u;
            goto label_2d2498;
        }
    }
    ctx->pc = 0x2D2420u;
    // 0x2d2420: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2d2420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2424: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2d2424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2d2428: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2d2428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d242c: 0x90664350  lbu         $a2, 0x4350($v1)
    ctx->pc = 0x2d242cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17232)));
    // 0x2d2430: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2d2430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2d2434: 0xac65434c  sw          $a1, 0x434C($v1)
    ctx->pc = 0x2d2434u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17228), GPR_U32(ctx, 5));
    // 0x2d2438: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d2438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d243c: 0xac604340  sw          $zero, 0x4340($v1)
    ctx->pc = 0x2d243cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17216), GPR_U32(ctx, 0));
    // 0x2d2440: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2d2440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d2444: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x2d2444u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2d2448: 0x240a4b94  addiu       $t2, $zero, 0x4B94
    ctx->pc = 0x2d2448u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d244c: 0x8c644354  lw          $a0, 0x4354($v1)
    ctx->pc = 0x2d244cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17236)));
    // 0x2d2450: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x2d2450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d2454: 0x3a24821  addu        $t1, $sp, $v0
    ctx->pc = 0x2d2454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2d2458: 0xae640004  sw          $a0, 0x4($s3)
    ctx->pc = 0x2d2458u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
    // 0x2d245c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x2d245cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2460: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2d2460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2464: 0x8c624338  lw          $v0, 0x4338($v1)
    ctx->pc = 0x2d2464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17208)));
    // 0x2d2468: 0x90c70012  lbu         $a3, 0x12($a2)
    ctx->pc = 0x2d2468u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2d246c: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x2d246cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d2470: 0x94a80016  lhu         $t0, 0x16($a1)
    ctx->pc = 0x2d2470u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x2d2474: 0x9485001c  lhu         $a1, 0x1C($a0)
    ctx->pc = 0x2d2474u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2d2478: 0x9526001a  lhu         $a2, 0x1A($t1)
    ctx->pc = 0x2d2478u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 26)));
    // 0x2d247c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x2d247cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2d2480: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2d2480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2d2484: 0xa267000c  sb          $a3, 0xC($s3)
    ctx->pc = 0x2d2484u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x2d2488: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x2d2488u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x2d248c: 0xa668000e  sh          $t0, 0xE($s3)
    ctx->pc = 0x2d248cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 8));
    // 0x2d2490: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x2d2490u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
    // 0x2d2494: 0xae660014  sw          $a2, 0x14($s3)
    ctx->pc = 0x2d2494u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 6));
label_2d2498:
    // 0x2d2498: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d2498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d249c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d249cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d24a0: 0xc0b25b0  jal         func_2C96C0
    ctx->pc = 0x2D24A0u;
    SET_GPR_U32(ctx, 31, 0x2D24A8u);
    ctx->pc = 0x2D24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24A0u;
    // 0x2d24a4: 0xa38207c0  sb          $v0, 0x7C0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1984), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C96C0u, 0x2D24A0u, 0x2D24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D24A8u;
label_2d24a8:
    // 0x2d24a8: 0xc0b2530  jal         func_2C94C0
    ctx->pc = 0x2D24A8u;
    SET_GPR_U32(ctx, 31, 0x2D24B0u);
    ctx->pc = 0x2D24ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D24A8u;
    // 0x2d24ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C94C0u, 0x2D24A8u, 0x2D24B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D24B0u;
label_2d24b0:
    // 0x2d24b0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2d24b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d24b4: 0x7bb00b60  lq          $s0, 0xB60($sp)
    ctx->pc = 0x2d24b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2912)));
    // 0x2d24b8: 0x7bb10b50  lq          $s1, 0xB50($sp)
    ctx->pc = 0x2d24b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2896)));
    // 0x2d24bc: 0x7bb20b40  lq          $s2, 0xB40($sp)
    ctx->pc = 0x2d24bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2880)));
    // 0x2d24c0: 0x7bb30b30  lq          $s3, 0xB30($sp)
    ctx->pc = 0x2d24c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2864)));
    // 0x2d24c4: 0x7bb40b20  lq          $s4, 0xB20($sp)
    ctx->pc = 0x2d24c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2848)));
    // 0x2d24c8: 0x7bb50b10  lq          $s5, 0xB10($sp)
    ctx->pc = 0x2d24c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2832)));
    // 0x2d24cc: 0xdfbf0b00  ld          $ra, 0xB00($sp)
    ctx->pc = 0x2d24ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2816)));
    // 0x2d24d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D24D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D24D0u;
        // 0x2d24d4: 0x27bd0b70  addiu       $sp, $sp, 0xB70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D24D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D24D8u;
}
