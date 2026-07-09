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

// Function: FUN_0049f4b8
// Address: 0x49f4b8 - 0x49f660
void FUN_0049f4b8_0x49f4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049f4b8_0x49f4b8");
#endif

    switch (ctx->pc) {
        case 0x49f500u: goto label_49f500;
        case 0x49f524u: goto label_49f524;
        case 0x49f550u: goto label_49f550;
        case 0x49f558u: goto label_49f558;
        case 0x49f560u: goto label_49f560;
        case 0x49f568u: goto label_49f568;
        case 0x49f578u: goto label_49f578;
        case 0x49f590u: goto label_49f590;
        case 0x49f5b0u: goto label_49f5b0;
        case 0x49f5c0u: goto label_49f5c0;
        case 0x49f5d8u: goto label_49f5d8;
        case 0x49f5f4u: goto label_49f5f4;
        case 0x49f60cu: goto label_49f60c;
        case 0x49f61cu: goto label_49f61c;
        default: break;
    }

    ctx->pc = 0x49f4b8u;

    // 0x49f4b8: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x49f4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x49f4bc: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x49f4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x49f4c0: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x49f4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x49f4c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49f4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f4c8: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x49f4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x49f4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49f4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f4d0: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x49f4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x49f4d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49f4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f4d8: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x49f4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x49f4dc: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x49f4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x49f4e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x49f4e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f4e4: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x49f4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x49f4e8: 0x3c15ffef  lui         $s5, 0xFFEF
    ctx->pc = 0x49f4e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65519 << 16));
    // 0x49f4ec: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x49f4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x49f4f0: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x49f4f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f4f4: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x49f4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x49f4f8: 0xc127a24  jal         func_49E890
    ctx->pc = 0x49F4F8u;
    SET_GPR_U32(ctx, 31, 0x49F500u);
    ctx->pc = 0x49F4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F4F8u;
    // 0x49f4fc: 0x3c170001  lui         $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x49F4F8u, 0x49F500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F500u;
label_49f500:
    // 0x49f500: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x49f500u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x49f504: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x49f504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x49f508: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49f508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49f50c: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x49f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x49f510: 0xa3a30145  sb          $v1, 0x145($sp)
    ctx->pc = 0x49f510u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 325), (uint8_t)GPR_U32(ctx, 3));
    // 0x49f514: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x49f514u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x49f518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49f518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f51c: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x49F51Cu;
    SET_GPR_U32(ctx, 31, 0x49F524u);
    ctx->pc = 0x49F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F51Cu;
    // 0x49f520: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x49F51Cu, 0x49F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F524u;
label_49f524:
    // 0x49f524: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x49f524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x49f528: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x49f528u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x49f52c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49f52cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49f530: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x49f530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x49f534: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x49f534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x49f538: 0xafb10158  sw          $s1, 0x158($sp)
    ctx->pc = 0x49f538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 17));
    // 0x49f53c: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x49f53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x49f540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49f540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f544: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x49f544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x49f548: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49F548u;
    SET_GPR_U32(ctx, 31, 0x49F550u);
    ctx->pc = 0x49F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F548u;
    // 0x49f54c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49F548u, 0x49F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F550u;
label_49f550:
    // 0x49f550: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x49F550u;
    SET_GPR_U32(ctx, 31, 0x49F558u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x49F550u, 0x49F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F558u;
label_49f558:
    // 0x49f558: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x49f558u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f55c: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x49f55cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_49f560:
    // 0x49f560: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x49F560u;
    SET_GPR_U32(ctx, 31, 0x49F568u);
    ctx->pc = 0x49F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F560u;
    // 0x49f564: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x49F560u, 0x49F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F568u;
label_49f568:
    // 0x49f568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49f568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f56c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49f56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f570: 0xc127ce4  jal         func_49F390
    ctx->pc = 0x49F570u;
    SET_GPR_U32(ctx, 31, 0x49F578u);
    ctx->pc = 0x49F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F570u;
    // 0x49f574: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F390u, 0x49F570u, 0x49F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F578u;
label_49f578:
    // 0x49f578: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x49F578u;
    {
        const bool branch_taken_0x49f578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F578u;
        // 0x49f57c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f578) {
            ctx->pc = 0x49F61Cu;
            goto label_49f61c;
        }
    }
    ctx->pc = 0x49F580u;
    // 0x49f580: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x49f580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x49f584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49f584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f588: 0xc127d26  jal         func_49F498
    ctx->pc = 0x49F588u;
    SET_GPR_U32(ctx, 31, 0x49F590u);
    ctx->pc = 0x49F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F588u;
    // 0x49f58c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F498u, 0x49F588u, 0x49F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F590u;
label_49f590:
    // 0x49f590: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x49f590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f594: 0x52800022  beql        $s4, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x49F594u;
    {
        const bool branch_taken_0x49f594 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x49f594) {
            ctx->pc = 0x49F598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49F594u;
            // 0x49f598: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49F620u;
            goto label_49f620;
        }
    }
    ctx->pc = 0x49F59Cu;
    // 0x49f59c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x49f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x49f5a0: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x49f5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x49f5a4: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x49f5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x49f5a8: 0xc147480  jal         func_51D200
    ctx->pc = 0x49F5A8u;
    SET_GPR_U32(ctx, 31, 0x49F5B0u);
    ctx->pc = 0x49F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F5A8u;
    // 0x49f5ac: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x49F5A8u, 0x49F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F5B0u;
label_49f5b0:
    // 0x49f5b0: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x49F5B0u;
    {
        const bool branch_taken_0x49f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x49F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F5B0u;
        // 0x49f5b4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f5b0) {
            ctx->pc = 0x49F5C8u;
            goto label_49f5c8;
        }
    }
    ctx->pc = 0x49F5B8u;
    // 0x49f5b8: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x49F5B8u;
    SET_GPR_U32(ctx, 31, 0x49F5C0u);
    ctx->pc = 0x49F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F5B8u;
    // 0x49f5bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x49F5B8u, 0x49F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F5C0u;
label_49f5c0:
    // 0x49f5c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49f5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49f5c4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x49f5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_49f5c8:
    // 0x49f5c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x49f5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x49f5cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x49f5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f5d0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x49F5D0u;
    SET_GPR_U32(ctx, 31, 0x49F5D8u);
    ctx->pc = 0x49F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F5D0u;
    // 0x49f5d4: 0x264701b0  addiu       $a3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x49F5D0u, 0x49F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F5D8u;
label_49f5d8:
    // 0x49f5d8: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x49f5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x49f5dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49f5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49f5e0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x49f5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x49f5e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x49f5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x49f5e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49f5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f5ec: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x49F5ECu;
    SET_GPR_U32(ctx, 31, 0x49F5F4u);
    ctx->pc = 0x49F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F5ECu;
    // 0x49f5f0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x49F5ECu, 0x49F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F5F4u;
label_49f5f4:
    // 0x49f5f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x49f5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49f5f8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x49f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x49f5fc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x49f5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x49f600: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49f600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f604: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x49F604u;
    SET_GPR_U32(ctx, 31, 0x49F60Cu);
    ctx->pc = 0x49F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F604u;
    // 0x49f608: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x49F604u, 0x49F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F60Cu;
label_49f60c:
    // 0x49f60c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49f60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49f610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f614: 0xc174c16  jal         func_5D3058
    ctx->pc = 0x49F614u;
    SET_GPR_U32(ctx, 31, 0x49F61Cu);
    ctx->pc = 0x49F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F614u;
    // 0x49f618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3058u, 0x49F614u, 0x49F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F61Cu;
label_49f61c:
    // 0x49f61c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x49f61cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_49f620:
    // 0x49f620: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x49f620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x49f624: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49F624u;
    {
        const bool branch_taken_0x49f624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49f624) {
            ctx->pc = 0x49F628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49F624u;
            // 0x49f628: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49F638u;
            goto label_49f638;
        }
    }
    ctx->pc = 0x49F62Cu;
    // 0x49f62c: 0x1280ffcc  beqz        $s4, . + 4 + (-0x34 << 2)
    ctx->pc = 0x49F62Cu;
    {
        const bool branch_taken_0x49f62c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F62Cu;
        // 0x49f630: 0x32c400ff  andi        $a0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f62c) {
            ctx->pc = 0x49F560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49f560;
        }
    }
    ctx->pc = 0x49F634u;
    // 0x49f634: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x49f634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_49f638:
    // 0x49f638: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x49f638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x49f63c: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x49f63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x49f640: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x49f640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x49f644: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x49f644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x49f648: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x49f648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x49f64c: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x49f64cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x49f650: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x49f650u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x49f654: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x49f654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x49f658: 0x3e00008  jr          $ra
    ctx->pc = 0x49F658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F658u;
        // 0x49f65c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F660u;
}
