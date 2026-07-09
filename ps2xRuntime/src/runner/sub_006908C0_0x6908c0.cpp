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

// Function: sub_006908C0
// Address: 0x6908c0 - 0x690f90
void sub_006908C0_0x6908c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006908C0_0x6908c0");
#endif

    switch (ctx->pc) {
        case 0x6908ecu: goto label_6908ec;
        case 0x690924u: goto label_690924;
        case 0x690934u: goto label_690934;
        case 0x69095cu: goto label_69095c;
        case 0x690978u: goto label_690978;
        case 0x690988u: goto label_690988;
        case 0x6909a0u: goto label_6909a0;
        case 0x6909b8u: goto label_6909b8;
        case 0x6909ccu: goto label_6909cc;
        case 0x6909e8u: goto label_6909e8;
        case 0x690a00u: goto label_690a00;
        case 0x690a08u: goto label_690a08;
        case 0x690a30u: goto label_690a30;
        case 0x690a58u: goto label_690a58;
        case 0x690a7cu: goto label_690a7c;
        case 0x690ab4u: goto label_690ab4;
        case 0x690accu: goto label_690acc;
        case 0x690adcu: goto label_690adc;
        case 0x690ae8u: goto label_690ae8;
        case 0x690af4u: goto label_690af4;
        case 0x690b14u: goto label_690b14;
        case 0x690b28u: goto label_690b28;
        case 0x690b40u: goto label_690b40;
        case 0x690b5cu: goto label_690b5c;
        case 0x690b64u: goto label_690b64;
        case 0x690b74u: goto label_690b74;
        case 0x690c30u: goto label_690c30;
        case 0x690c4cu: goto label_690c4c;
        case 0x690c54u: goto label_690c54;
        case 0x690c64u: goto label_690c64;
        case 0x690d4cu: goto label_690d4c;
        case 0x690d64u: goto label_690d64;
        case 0x690d74u: goto label_690d74;
        case 0x690d88u: goto label_690d88;
        case 0x690d98u: goto label_690d98;
        case 0x690da4u: goto label_690da4;
        case 0x690db0u: goto label_690db0;
        case 0x690dc0u: goto label_690dc0;
        case 0x690dd8u: goto label_690dd8;
        case 0x690decu: goto label_690dec;
        case 0x690dfcu: goto label_690dfc;
        case 0x690e18u: goto label_690e18;
        case 0x690e28u: goto label_690e28;
        case 0x690e38u: goto label_690e38;
        case 0x690e44u: goto label_690e44;
        case 0x690e7cu: goto label_690e7c;
        case 0x690e8cu: goto label_690e8c;
        case 0x690ea8u: goto label_690ea8;
        case 0x690eb4u: goto label_690eb4;
        case 0x690ec8u: goto label_690ec8;
        case 0x690ed8u: goto label_690ed8;
        case 0x690f08u: goto label_690f08;
        case 0x690f14u: goto label_690f14;
        case 0x690f24u: goto label_690f24;
        case 0x690f30u: goto label_690f30;
        case 0x690f38u: goto label_690f38;
        case 0x690f40u: goto label_690f40;
        case 0x690f58u: goto label_690f58;
        default: break;
    }

    ctx->pc = 0x6908c0u;

    // 0x6908c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6908c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6908c4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6908c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6908c8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6908c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6908cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6908ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6908d0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6908d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6908d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6908d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6908d8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x6908d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x6908dc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6908dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6908e0: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x6908e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x6908e4: 0xc1a08b0  jal         func_6822C0
    ctx->pc = 0x6908E4u;
    SET_GPR_U32(ctx, 31, 0x6908ECu);
    ctx->pc = 0x6908E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6908E4u;
    // 0x6908e8: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6822C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C0u, 0x6908E4u, 0x6908ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6908ECu;
label_6908ec:
    // 0x6908ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6908ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6908f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6908f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6908f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6908f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6908f8: 0x2e03000c  sltiu       $v1, $s0, 0xC
    ctx->pc = 0x6908f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6908fc: 0x10600198  beqz        $v1, . + 4 + (0x198 << 2)
    ctx->pc = 0x6908FCu;
    {
        const bool branch_taken_0x6908fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x690900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6908FCu;
        // 0x690900: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6908fc) {
            ctx->pc = 0x690F60u;
            goto label_690f60;
        }
    }
    ctx->pc = 0x690904u;
    // 0x690904: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x690904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x690908: 0x2442d900  addiu       $v0, $v0, -0x2700
    ctx->pc = 0x690908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957312));
    // 0x69090c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x690910: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x690910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x690914: 0x800008  jr          $a0
    ctx->pc = 0x690914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69091Cu: goto label_69091c;
            case 0x690944u: goto label_690944;
            case 0x690990u: goto label_690990;
            case 0x6909D4u: goto label_6909d4;
            case 0x690A6Cu: goto label_690a6c;
            case 0x690A84u: goto label_690a84;
            case 0x690C18u: goto label_690c18;
            case 0x690DF4u: goto label_690df4;
            case 0x690E20u: goto label_690e20;
            case 0x690E30u: goto label_690e30;
            case 0x690EA0u: goto label_690ea0;
            case 0x690EF4u: goto label_690ef4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690914u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69091Cu;
label_69091c:
    // 0x69091c: 0xc1a0914  jal         func_682450
    ctx->pc = 0x69091Cu;
    SET_GPR_U32(ctx, 31, 0x690924u);
    ctx->pc = 0x690920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69091Cu;
    // 0x690920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682450u, 0x69091Cu, 0x690924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690924u;
label_690924:
    // 0x690924: 0x14400171  bnez        $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x690924u;
    {
        const bool branch_taken_0x690924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x690928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690924u;
        // 0x690928: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690924) {
            ctx->pc = 0x690EECu;
            goto label_690eec;
        }
    }
    ctx->pc = 0x69092Cu;
    // 0x69092c: 0xc1a0914  jal         func_682450
    ctx->pc = 0x69092Cu;
    SET_GPR_U32(ctx, 31, 0x690934u);
    ctx->pc = 0x690930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69092Cu;
    // 0x690930: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682450u, 0x69092Cu, 0x690934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690934u;
label_690934:
    // 0x690934: 0x1440016d  bnez        $v0, . + 4 + (0x16D << 2)
    ctx->pc = 0x690934u;
    {
        const bool branch_taken_0x690934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x690938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690934u;
        // 0x690938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690934) {
            ctx->pc = 0x690EECu;
            goto label_690eec;
        }
    }
    ctx->pc = 0x69093Cu;
    // 0x69093c: 0x1000018b  b           . + 4 + (0x18B << 2)
    ctx->pc = 0x69093Cu;
    {
        const bool branch_taken_0x69093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69093Cu;
        // 0x690940: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69093c) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690944u;
label_690944:
    // 0x690944: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690948: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x690948u;
    {
        const bool branch_taken_0x690948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690948u;
        // 0x69094c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690948) {
            ctx->pc = 0x690954u;
            goto label_690954;
        }
    }
    ctx->pc = 0x690950u;
    // 0x690950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x690950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_690954:
    // 0x690954: 0xc1a0958  jal         func_682560
    ctx->pc = 0x690954u;
    SET_GPR_U32(ctx, 31, 0x69095Cu);
    ctx->pc = 0x682560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682560u, 0x690954u, 0x69095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69095Cu;
label_69095c:
    // 0x69095c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69095cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x690960: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x690960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x690964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x690968: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690968u;
    {
        const bool branch_taken_0x690968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x690968) {
            ctx->pc = 0x690980u;
            goto label_690980;
        }
    }
    ctx->pc = 0x690970u;
    // 0x690970: 0xc12688a  jal         func_49A228
    ctx->pc = 0x690970u;
    SET_GPR_U32(ctx, 31, 0x690978u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x690970u, 0x690978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690978u;
label_690978:
    // 0x690978: 0x1000017b  b           . + 4 + (0x17B << 2)
    ctx->pc = 0x690978u;
    {
        const bool branch_taken_0x690978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690978u;
        // 0x69097c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690978) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690980u;
label_690980:
    // 0x690980: 0xc126888  jal         func_49A220
    ctx->pc = 0x690980u;
    SET_GPR_U32(ctx, 31, 0x690988u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x690980u, 0x690988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690988u;
label_690988:
    // 0x690988: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x690988u;
    {
        const bool branch_taken_0x690988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690988u;
        // 0x69098c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690988) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690990u;
label_690990:
    // 0x690990: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690994: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x690994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690998: 0xc1a41d8  jal         func_690760
    ctx->pc = 0x690998u;
    SET_GPR_U32(ctx, 31, 0x6909A0u);
    ctx->pc = 0x69099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690998u;
    // 0x69099c: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690760u, 0x690998u, 0x6909A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6909A0u;
label_6909a0:
    // 0x6909a0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6909a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6909a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6909a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909a8: 0x24a5d7d0  addiu       $a1, $a1, -0x2830
    ctx->pc = 0x6909a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957008));
    // 0x6909ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6909acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6909B0u;
    SET_GPR_U32(ctx, 31, 0x6909B8u);
    ctx->pc = 0x6909B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6909B0u;
    // 0x6909b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6909B0u, 0x6909B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6909B8u;
label_6909b8:
    // 0x6909b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6909b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6909bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6909bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6909c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909c4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6909C4u;
    SET_GPR_U32(ctx, 31, 0x6909CCu);
    ctx->pc = 0x6909C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6909C4u;
    // 0x6909c8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6909C4u, 0x6909CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6909CCu;
label_6909cc:
    // 0x6909cc: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x6909CCu;
    {
        const bool branch_taken_0x6909cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6909D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6909CCu;
        // 0x6909d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6909cc) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x6909D4u;
label_6909d4:
    // 0x6909d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6909d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6909d8: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6909d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6909dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6909dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909e0: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x6909E0u;
    SET_GPR_U32(ctx, 31, 0x6909E8u);
    ctx->pc = 0x6909E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6909E0u;
    // 0x6909e4: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x6909E0u, 0x6909E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6909E8u;
label_6909e8:
    // 0x6909e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6909e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6909ec: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6909ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6909f0: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6909F0u;
    {
        const bool branch_taken_0x6909f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6909f0) {
            ctx->pc = 0x6909F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6909F0u;
            // 0x6909f4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x690A38u;
            goto label_690a38;
        }
    }
    ctx->pc = 0x6909F8u;
    // 0x6909f8: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x6909F8u;
    SET_GPR_U32(ctx, 31, 0x690A00u);
    ctx->pc = 0x6909FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6909F8u;
    // 0x6909fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x6909F8u, 0x690A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690A00u;
label_690a00:
    // 0x690a00: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x690A00u;
    SET_GPR_U32(ctx, 31, 0x690A08u);
    ctx->pc = 0x690A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690A00u;
    // 0x690a04: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x690A00u, 0x690A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690A08u;
label_690a08:
    // 0x690a08: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x690A08u;
    {
        const bool branch_taken_0x690a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x690A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690A08u;
        // 0x690a0c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690a08) {
            ctx->pc = 0x690A1Cu;
            goto label_690a1c;
        }
    }
    ctx->pc = 0x690A10u;
    // 0x690a10: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x690a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x690a14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x690A14u;
    {
        const bool branch_taken_0x690a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690A14u;
        // 0x690a18: 0x8f85afe8  lw          $a1, -0x5018($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690a14) {
            ctx->pc = 0x690A28u;
            goto label_690a28;
        }
    }
    ctx->pc = 0x690A1Cu;
label_690a1c:
    // 0x690a1c: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x690a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x690a20: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x690a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x690a24: 0x8ca5875c  lw          $a1, -0x78A4($a1)
    ctx->pc = 0x690a24u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90875Cu));
label_690a28:
    // 0x690a28: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x690A28u;
    SET_GPR_U32(ctx, 31, 0x690A30u);
    ctx->pc = 0x690A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690A28u;
    // 0x690a2c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x690A28u, 0x690A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690A30u;
label_690a30:
    // 0x690a30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x690A30u;
    {
        const bool branch_taken_0x690a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690A30u;
        // 0x690a34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690a30) {
            ctx->pc = 0x690A5Cu;
            goto label_690a5c;
        }
    }
    ctx->pc = 0x690A38u;
label_690a38:
    // 0x690a38: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x690a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x690a3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x690a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x690a40: 0x2442b838  addiu       $v0, $v0, -0x47C8
    ctx->pc = 0x690a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948920));
    // 0x690a44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x690a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x690a48: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x690a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x690a4c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x690a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x690a50: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x690A50u;
    SET_GPR_U32(ctx, 31, 0x690A58u);
    ctx->pc = 0x690A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690A50u;
    // 0x690a54: 0x2646ffff  addiu       $a2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x690A50u, 0x690A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690A58u;
label_690a58:
    // 0x690a58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x690a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_690a5c:
    // 0x690a5c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x690a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x690a60: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x690a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x690a64: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x690A64u;
    {
        const bool branch_taken_0x690a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690A64u;
        // 0x690a68: 0xa040ffff  sb          $zero, -0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690a64) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690A6Cu;
label_690a6c:
    // 0x690a6c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x690a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690a74: 0xc1a41a4  jal         func_690690
    ctx->pc = 0x690A74u;
    SET_GPR_U32(ctx, 31, 0x690A7Cu);
    ctx->pc = 0x690A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690A74u;
    // 0x690a78: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690690u, 0x690A74u, 0x690A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690A7Cu;
label_690a7c:
    // 0x690a7c: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x690A7Cu;
    {
        const bool branch_taken_0x690a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690A7Cu;
        // 0x690a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690a7c) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690A84u;
label_690a84:
    // 0x690a84: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690a88: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690a8c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690a90: 0x24a8d808  addiu       $t0, $a1, -0x27F8
    ctx->pc = 0x690a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957064));
    // 0x690a94: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x690a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x690a98: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x690a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x690a9c: 0x81060008  lb          $a2, 0x8($t0)
    ctx->pc = 0x690a9cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8DD810u));
    // 0x690aa0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x690aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690aa4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x690aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690aa8: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x690aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x690aac: 0xc1a0942  jal         func_682508
    ctx->pc = 0x690AACu;
    SET_GPR_U32(ctx, 31, 0x690AB4u);
    ctx->pc = 0x690AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690AACu;
    // 0x690ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682508u, 0x690AACu, 0x690AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690AB4u;
label_690ab4:
    // 0x690ab4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x690ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690ab8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x690AB8u;
    {
        const bool branch_taken_0x690ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x690ab8) {
            ctx->pc = 0x690AD4u;
            goto label_690ad4;
        }
    }
    ctx->pc = 0x690AC0u;
    // 0x690ac0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690ac4: 0xc1a411e  jal         func_690478
    ctx->pc = 0x690AC4u;
    SET_GPR_U32(ctx, 31, 0x690ACCu);
    ctx->pc = 0x690AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690AC4u;
    // 0x690ac8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690478u, 0x690AC4u, 0x690ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690ACCu;
label_690acc:
    // 0x690acc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x690ACCu;
    {
        const bool branch_taken_0x690acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690ACCu;
        // 0x690ad0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690acc) {
            ctx->pc = 0x690B30u;
            goto label_690b30;
        }
    }
    ctx->pc = 0x690AD4u;
label_690ad4:
    // 0x690ad4: 0xc1a08bc  jal         func_6822F0
    ctx->pc = 0x690AD4u;
    SET_GPR_U32(ctx, 31, 0x690ADCu);
    ctx->pc = 0x690AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690AD4u;
    // 0x690ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6822F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822F0u, 0x690AD4u, 0x690ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690ADCu;
label_690adc:
    // 0x690adc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x690adcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x690ae0: 0xc1a08b4  jal         func_6822D0
    ctx->pc = 0x690AE0u;
    SET_GPR_U32(ctx, 31, 0x690AE8u);
    ctx->pc = 0x690AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690AE0u;
    // 0x690ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6822D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822D0u, 0x690AE0u, 0x690AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690AE8u;
label_690ae8:
    // 0x690ae8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x690ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690aec: 0xc1a08e4  jal         func_682390
    ctx->pc = 0x690AECu;
    SET_GPR_U32(ctx, 31, 0x690AF4u);
    ctx->pc = 0x690AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690AECu;
    // 0x690af0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682390u, 0x690AECu, 0x690AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690AF4u;
label_690af4:
    // 0x690af4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690af8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x690af8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x690afc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x690afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690b00: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x690b00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x690b04: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x690b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690b08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x690b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690b0c: 0xc1a40b4  jal         func_6902D0
    ctx->pc = 0x690B0Cu;
    SET_GPR_U32(ctx, 31, 0x690B14u);
    ctx->pc = 0x690B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690B0Cu;
    // 0x690b10: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6902D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6902D0u, 0x690B0Cu, 0x690B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B14u;
label_690b14:
    // 0x690b14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x690B14u;
    {
        const bool branch_taken_0x690b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B14u;
        // 0x690b18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b14) {
            ctx->pc = 0x690B28u;
            goto label_690b28;
        }
    }
    ctx->pc = 0x690B1Cu;
    // 0x690b1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690b20: 0xc1a4094  jal         func_690250
    ctx->pc = 0x690B20u;
    SET_GPR_U32(ctx, 31, 0x690B28u);
    ctx->pc = 0x690B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690B20u;
    // 0x690b24: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690250u, 0x690B20u, 0x690B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B28u;
label_690b28:
    // 0x690b28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x690b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x690b2c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x690b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_690b30:
    // 0x690b30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690B30u;
    {
        const bool branch_taken_0x690b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B30u;
        // 0x690b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b30) {
            ctx->pc = 0x690B48u;
            goto label_690b48;
        }
    }
    ctx->pc = 0x690B38u;
    // 0x690b38: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x690B38u;
    SET_GPR_U32(ctx, 31, 0x690B40u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x690B38u, 0x690B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B40u;
label_690b40:
    // 0x690b40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690B40u;
    {
        const bool branch_taken_0x690b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B40u;
        // 0x690b44: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b40) {
            ctx->pc = 0x690B4Cu;
            goto label_690b4c;
        }
    }
    ctx->pc = 0x690B48u;
label_690b48:
    // 0x690b48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x690b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_690b4c:
    // 0x690b4c: 0x10400107  beqz        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x690B4Cu;
    {
        const bool branch_taken_0x690b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B4Cu;
        // 0x690b50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b4c) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690B54u;
    // 0x690b54: 0xc1a0958  jal         func_682560
    ctx->pc = 0x690B54u;
    SET_GPR_U32(ctx, 31, 0x690B5Cu);
    ctx->pc = 0x690B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690B54u;
    // 0x690b58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682560u, 0x690B54u, 0x690B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B5Cu;
label_690b5c:
    // 0x690b5c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x690B5Cu;
    SET_GPR_U32(ctx, 31, 0x690B64u);
    ctx->pc = 0x690B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690B5Cu;
    // 0x690b60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x690B5Cu, 0x690B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B64u;
label_690b64:
    // 0x690b64: 0x12020101  beq         $s0, $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x690B64u;
    {
        const bool branch_taken_0x690b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x690B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B64u;
        // 0x690b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b64) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690B6Cu;
    // 0x690b6c: 0xc1040e2  jal         func_410388
    ctx->pc = 0x690B6Cu;
    SET_GPR_U32(ctx, 31, 0x690B74u);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x690B6Cu, 0x690B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690B74u;
label_690b74:
    // 0x690b74: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x690B74u;
    {
        const bool branch_taken_0x690b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690B74u;
        // 0x690b78: 0x3c04008e  lui         $a0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690b74) {
            ctx->pc = 0x690BD8u;
            goto label_690bd8;
        }
    }
    ctx->pc = 0x690B7Cu;
    // 0x690b7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690b80: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690b84: 0x2487d818  addiu       $a3, $a0, -0x27E8
    ctx->pc = 0x690b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957080));
    // 0x690b88: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x690b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x690b8c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x690b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x690b90: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x690b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x690b94: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x690b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x690b98: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x690b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x690b9c: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x690b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x690ba0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x690ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690ba4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x690ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690ba8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x690ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690bac: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x690bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690bb0: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x690bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690bb4: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x690bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690bb8: 0x88e2001b  lwl         $v0, 0x1B($a3)
    ctx->pc = 0x690bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x690bbc: 0x98e20018  lwr         $v0, 0x18($a3)
    ctx->pc = 0x690bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x690bc0: 0x80e5001c  lb          $a1, 0x1C($a3)
    ctx->pc = 0x690bc0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x690bc4: 0xa862001b  swl         $v0, 0x1B($v1)
    ctx->pc = 0x690bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x690bc8: 0xb8620018  swr         $v0, 0x18($v1)
    ctx->pc = 0x690bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x690bcc: 0xa065001c  sb          $a1, 0x1C($v1)
    ctx->pc = 0x690bccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x690bd0: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x690BD0u;
    {
        const bool branch_taken_0x690bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690BD0u;
        // 0x690bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690bd0) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690BD8u;
label_690bd8:
    // 0x690bd8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690bdc: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x690bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x690be0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690be4: 0x2486d838  addiu       $a2, $a0, -0x27C8
    ctx->pc = 0x690be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957112));
    // 0x690be8: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x690be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x690bec: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x690becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x690bf0: 0x68c2000f  ldl         $v0, 0xF($a2)
    ctx->pc = 0x690bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x690bf4: 0x6cc20008  ldr         $v0, 0x8($a2)
    ctx->pc = 0x690bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x690bf8: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x690bf8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DD848u));
    // 0x690bfc: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x690bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c00: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x690c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c04: 0xb062000f  sdl         $v0, 0xF($v1)
    ctx->pc = 0x690c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c08: 0xb4620008  sdr         $v0, 0x8($v1)
    ctx->pc = 0x690c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c0c: 0xa0650010  sb          $a1, 0x10($v1)
    ctx->pc = 0x690c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x690c10: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x690C10u;
    {
        const bool branch_taken_0x690c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690C10u;
        // 0x690c14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690c10) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690C18u;
label_690c18:
    // 0x690c18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x690c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x690c1c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x690c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x690c20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690C20u;
    {
        const bool branch_taken_0x690c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690C20u;
        // 0x690c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690c20) {
            ctx->pc = 0x690C38u;
            goto label_690c38;
        }
    }
    ctx->pc = 0x690C28u;
    // 0x690c28: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x690C28u;
    SET_GPR_U32(ctx, 31, 0x690C30u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x690C28u, 0x690C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690C30u;
label_690c30:
    // 0x690c30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690C30u;
    {
        const bool branch_taken_0x690c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690C30u;
        // 0x690c34: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690c30) {
            ctx->pc = 0x690C3Cu;
            goto label_690c3c;
        }
    }
    ctx->pc = 0x690C38u;
label_690c38:
    // 0x690c38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x690c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_690c3c:
    // 0x690c3c: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x690C3Cu;
    {
        const bool branch_taken_0x690c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x690c3c) {
            ctx->pc = 0x690C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x690C3Cu;
            // 0x690c40: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x690D18u;
            goto label_690d18;
        }
    }
    ctx->pc = 0x690C44u;
    // 0x690c44: 0xc1a0958  jal         func_682560
    ctx->pc = 0x690C44u;
    SET_GPR_U32(ctx, 31, 0x690C4Cu);
    ctx->pc = 0x690C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690C44u;
    // 0x690c48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682560u, 0x690C44u, 0x690C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690C4Cu;
label_690c4c:
    // 0x690c4c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x690C4Cu;
    SET_GPR_U32(ctx, 31, 0x690C54u);
    ctx->pc = 0x690C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690C4Cu;
    // 0x690c50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x690C4Cu, 0x690C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690C54u;
label_690c54:
    // 0x690c54: 0x52020030  beql        $s0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x690C54u;
    {
        const bool branch_taken_0x690c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x690c54) {
            ctx->pc = 0x690C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x690C54u;
            // 0x690c58: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x690D18u;
            goto label_690d18;
        }
    }
    ctx->pc = 0x690C5Cu;
    // 0x690c5c: 0xc1040e2  jal         func_410388
    ctx->pc = 0x690C5Cu;
    SET_GPR_U32(ctx, 31, 0x690C64u);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x690C5Cu, 0x690C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690C64u;
label_690c64:
    // 0x690c64: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x690C64u;
    {
        const bool branch_taken_0x690c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690C64u;
        // 0x690c68: 0x3c04008e  lui         $a0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690c64) {
            ctx->pc = 0x690CD0u;
            goto label_690cd0;
        }
    }
    ctx->pc = 0x690C6Cu;
    // 0x690c6c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690c70: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690c74: 0x2485d850  addiu       $a1, $a0, -0x27B0
    ctx->pc = 0x690c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957136));
    // 0x690c78: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x690c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x690c7c: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x690c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x690c80: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x690c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x690c84: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x690c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x690c88: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x690c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x690c8c: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x690c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x690c90: 0xb0670007  sdl         $a3, 0x7($v1)
    ctx->pc = 0x690c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c94: 0xb4670000  sdr         $a3, 0x0($v1)
    ctx->pc = 0x690c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c98: 0xb068000f  sdl         $t0, 0xF($v1)
    ctx->pc = 0x690c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690c9c: 0xb4680008  sdr         $t0, 0x8($v1)
    ctx->pc = 0x690c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690ca0: 0xb0620017  sdl         $v0, 0x17($v1)
    ctx->pc = 0x690ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690ca4: 0xb4620010  sdr         $v0, 0x10($v1)
    ctx->pc = 0x690ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690ca8: 0x88a7001b  lwl         $a3, 0x1B($a1)
    ctx->pc = 0x690ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x690cac: 0x98a70018  lwr         $a3, 0x18($a1)
    ctx->pc = 0x690cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x690cb0: 0x80a8001c  lb          $t0, 0x1C($a1)
    ctx->pc = 0x690cb0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x690cb4: 0x80a2001d  lb          $v0, 0x1D($a1)
    ctx->pc = 0x690cb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 29)));
    // 0x690cb8: 0xa867001b  swl         $a3, 0x1B($v1)
    ctx->pc = 0x690cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x690cbc: 0xb8670018  swr         $a3, 0x18($v1)
    ctx->pc = 0x690cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x690cc0: 0xa068001c  sb          $t0, 0x1C($v1)
    ctx->pc = 0x690cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 8));
    // 0x690cc4: 0xa062001d  sb          $v0, 0x1D($v1)
    ctx->pc = 0x690cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x690cc8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x690CC8u;
    {
        const bool branch_taken_0x690cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690CC8u;
        // 0x690ccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690cc8) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690CD0u;
label_690cd0:
    // 0x690cd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690cd4: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x690cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x690cd8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690cdc: 0x2482d870  addiu       $v0, $a0, -0x2790
    ctx->pc = 0x690cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957168));
    // 0x690ce0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x690ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x690ce4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x690ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x690ce8: 0x6847000f  ldl         $a3, 0xF($v0)
    ctx->pc = 0x690ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x690cec: 0x6c470008  ldr         $a3, 0x8($v0)
    ctx->pc = 0x690cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x690cf0: 0x80480010  lb          $t0, 0x10($v0)
    ctx->pc = 0x690cf0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8DD880u));
    // 0x690cf4: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x690cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690cf8: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x690cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690cfc: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x690cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690d00: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x690d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690d04: 0xa0680010  sb          $t0, 0x10($v1)
    ctx->pc = 0x690d04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 8));
    // 0x690d08: 0x80460011  lb          $a2, 0x11($v0)
    ctx->pc = 0x690d08u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8DD881u));
    // 0x690d0c: 0xa0660011  sb          $a2, 0x11($v1)
    ctx->pc = 0x690d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x690d10: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x690D10u;
    {
        const bool branch_taken_0x690d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690D10u;
        // 0x690d14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690d10) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690D18u;
label_690d18:
    // 0x690d18: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690d1c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x690d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x690d20: 0x24a2d888  addiu       $v0, $a1, -0x2778
    ctx->pc = 0x690d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957192));
    // 0x690d24: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x690d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x690d28: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x690d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x690d2c: 0x80470008  lb          $a3, 0x8($v0)
    ctx->pc = 0x690d2cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8DD890u));
    // 0x690d30: 0x80480009  lb          $t0, 0x9($v0)
    ctx->pc = 0x690d30u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8DD891u));
    // 0x690d34: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x690d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690d38: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x690d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x690d3c: 0xa0670008  sb          $a3, 0x8($v1)
    ctx->pc = 0x690d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x690d40: 0xa0680009  sb          $t0, 0x9($v1)
    ctx->pc = 0x690d40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x690d44: 0xc1a0942  jal         func_682508
    ctx->pc = 0x690D44u;
    SET_GPR_U32(ctx, 31, 0x690D4Cu);
    ctx->pc = 0x690D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690D44u;
    // 0x690d48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682508u, 0x690D44u, 0x690D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690D4Cu;
label_690d4c:
    // 0x690d4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x690d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690d50: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x690D50u;
    {
        const bool branch_taken_0x690d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x690d50) {
            ctx->pc = 0x690D6Cu;
            goto label_690d6c;
        }
    }
    ctx->pc = 0x690D58u;
    // 0x690d58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690d5c: 0xc1a4164  jal         func_690590
    ctx->pc = 0x690D5Cu;
    SET_GPR_U32(ctx, 31, 0x690D64u);
    ctx->pc = 0x690D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690D5Cu;
    // 0x690d60: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690590u, 0x690D5Cu, 0x690D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690D64u;
label_690d64:
    // 0x690d64: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x690D64u;
    {
        const bool branch_taken_0x690d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690D64u;
        // 0x690d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690d64) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690D6Cu;
label_690d6c:
    // 0x690d6c: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x690D6Cu;
    SET_GPR_U32(ctx, 31, 0x690D74u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x690D6Cu, 0x690D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690D74u;
label_690d74:
    // 0x690d74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x690D74u;
    {
        const bool branch_taken_0x690d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x690d74) {
            ctx->pc = 0x690D90u;
            goto label_690d90;
        }
    }
    ctx->pc = 0x690D7Cu;
    // 0x690d7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690d80: 0xc1a41e0  jal         func_690780
    ctx->pc = 0x690D80u;
    SET_GPR_U32(ctx, 31, 0x690D88u);
    ctx->pc = 0x690D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690D80u;
    // 0x690d84: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690780u, 0x690D80u, 0x690D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690D88u;
label_690d88:
    // 0x690d88: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x690D88u;
    {
        const bool branch_taken_0x690d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690D88u;
        // 0x690d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690d88) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690D90u;
label_690d90:
    // 0x690d90: 0xc1a08bc  jal         func_6822F0
    ctx->pc = 0x690D90u;
    SET_GPR_U32(ctx, 31, 0x690D98u);
    ctx->pc = 0x690D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690D90u;
    // 0x690d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6822F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822F0u, 0x690D90u, 0x690D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690D98u;
label_690d98:
    // 0x690d98: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x690d98u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x690d9c: 0xc1a08b4  jal         func_6822D0
    ctx->pc = 0x690D9Cu;
    SET_GPR_U32(ctx, 31, 0x690DA4u);
    ctx->pc = 0x690DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690D9Cu;
    // 0x690da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6822D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822D0u, 0x690D9Cu, 0x690DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DA4u;
label_690da4:
    // 0x690da4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x690da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690da8: 0xc1a08e4  jal         func_682390
    ctx->pc = 0x690DA8u;
    SET_GPR_U32(ctx, 31, 0x690DB0u);
    ctx->pc = 0x690DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690DA8u;
    // 0x690dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682390u, 0x690DA8u, 0x690DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DB0u;
label_690db0:
    // 0x690db0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x690db0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x690db4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x690db4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690db8: 0xc1a0938  jal         func_6824E0
    ctx->pc = 0x690DB8u;
    SET_GPR_U32(ctx, 31, 0x690DC0u);
    ctx->pc = 0x690DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690DB8u;
    // 0x690dbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6824E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6824E0u, 0x690DB8u, 0x690DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DC0u;
label_690dc0:
    // 0x690dc0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x690dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x690dc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x690dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690dc8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x690dc8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x690dcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x690dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690dd0: 0xc1a40b4  jal         func_6902D0
    ctx->pc = 0x690DD0u;
    SET_GPR_U32(ctx, 31, 0x690DD8u);
    ctx->pc = 0x690DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690DD0u;
    // 0x690dd4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6902D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6902D0u, 0x690DD0u, 0x690DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DD8u;
label_690dd8:
    // 0x690dd8: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x690DD8u;
    {
        const bool branch_taken_0x690dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690DD8u;
        // 0x690ddc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690dd8) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690DE0u;
    // 0x690de0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690de4: 0xc1a4094  jal         func_690250
    ctx->pc = 0x690DE4u;
    SET_GPR_U32(ctx, 31, 0x690DECu);
    ctx->pc = 0x690DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690DE4u;
    // 0x690de8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690250u, 0x690DE4u, 0x690DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DECu;
label_690dec:
    // 0x690dec: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x690DECu;
    {
        const bool branch_taken_0x690dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690DECu;
        // 0x690df0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690dec) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690DF4u;
label_690df4:
    // 0x690df4: 0xc1a41d8  jal         func_690760
    ctx->pc = 0x690DF4u;
    SET_GPR_U32(ctx, 31, 0x690DFCu);
    ctx->pc = 0x690DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690DF4u;
    // 0x690df8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690760u, 0x690DF4u, 0x690DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690DFCu;
label_690dfc:
    // 0x690dfc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690e00: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x690e00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x690e04: 0x24a5d898  addiu       $a1, $a1, -0x2768
    ctx->pc = 0x690e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957208));
    // 0x690e08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x690e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690e0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x690e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690e10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x690E10u;
    SET_GPR_U32(ctx, 31, 0x690E18u);
    ctx->pc = 0x690E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E10u;
    // 0x690e14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x690E10u, 0x690E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E18u;
label_690e18:
    // 0x690e18: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x690E18u;
    {
        const bool branch_taken_0x690e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E18u;
        // 0x690e1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e18) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690E20u;
label_690e20:
    // 0x690e20: 0xc1a41d8  jal         func_690760
    ctx->pc = 0x690E20u;
    SET_GPR_U32(ctx, 31, 0x690E28u);
    ctx->pc = 0x690E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E20u;
    // 0x690e24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690760u, 0x690E20u, 0x690E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E28u;
label_690e28:
    // 0x690e28: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x690E28u;
    {
        const bool branch_taken_0x690e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E28u;
        // 0x690e2c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e28) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690E30u;
label_690e30:
    // 0x690e30: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x690E30u;
    SET_GPR_U32(ctx, 31, 0x690E38u);
    ctx->pc = 0x690E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E30u;
    // 0x690e34: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x690E30u, 0x690E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E38u;
label_690e38:
    // 0x690e38: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x690e38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x690e3c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x690E3Cu;
    SET_GPR_U32(ctx, 31, 0x690E44u);
    ctx->pc = 0x690E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E3Cu;
    // 0x690e40: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x690E3Cu, 0x690E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E44u;
label_690e44:
    // 0x690e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x690e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690e48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x690e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x690e4c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x690E4Cu;
    {
        const bool branch_taken_0x690e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x690E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E4Cu;
        // 0x690e50: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e4c) {
            ctx->pc = 0x690E94u;
            goto label_690e94;
        }
    }
    ctx->pc = 0x690E54u;
    // 0x690e54: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x690e54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690e58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x690E58u;
    {
        const bool branch_taken_0x690e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E58u;
        // 0x690e5c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e58) {
            ctx->pc = 0x690E6Cu;
            goto label_690e6c;
        }
    }
    ctx->pc = 0x690E60u;
    // 0x690e60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x690e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x690e64: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x690e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x690e68: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x690e68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_690e6c:
    // 0x690e6c: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x690E6Cu;
    {
        const bool branch_taken_0x690e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x690E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E6Cu;
        // 0x690e70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e6c) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690E74u;
    // 0x690e74: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x690E74u;
    SET_GPR_U32(ctx, 31, 0x690E7Cu);
    ctx->pc = 0x690E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E74u;
    // 0x690e78: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x690E74u, 0x690E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E7Cu;
label_690e7c:
    // 0x690e7c: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x690e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x690e80: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x690e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x690e84: 0xc19f990  jal         func_67E640
    ctx->pc = 0x690E84u;
    SET_GPR_U32(ctx, 31, 0x690E8Cu);
    ctx->pc = 0x690E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690E84u;
    // 0x690e88: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x690E84u, 0x690E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690E8Cu;
label_690e8c:
    // 0x690e8c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x690E8Cu;
    {
        const bool branch_taken_0x690e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E8Cu;
        // 0x690e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e8c) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690E94u;
label_690e94:
    // 0x690e94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x690e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x690e98: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x690E98u;
    {
        const bool branch_taken_0x690e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690E98u;
        // 0x690e9c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690e98) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690EA0u;
label_690ea0:
    // 0x690ea0: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x690EA0u;
    SET_GPR_U32(ctx, 31, 0x690EA8u);
    ctx->pc = 0x690EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690EA0u;
    // 0x690ea4: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x690EA0u, 0x690EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690EA8u;
label_690ea8:
    // 0x690ea8: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x690ea8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x690eac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x690EACu;
    SET_GPR_U32(ctx, 31, 0x690EB4u);
    ctx->pc = 0x690EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690EACu;
    // 0x690eb0: 0x3a100001  xori        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x690EACu, 0x690EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690EB4u;
label_690eb4:
    // 0x690eb4: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x690EB4u;
    {
        const bool branch_taken_0x690eb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x690EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690EB4u;
        // 0x690eb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690eb4) {
            ctx->pc = 0x690ED0u;
            goto label_690ed0;
        }
    }
    ctx->pc = 0x690EBCu;
    // 0x690ebc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x690ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x690ec0: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x690EC0u;
    SET_GPR_U32(ctx, 31, 0x690EC8u);
    ctx->pc = 0x690EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690EC0u;
    // 0x690ec4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x690EC0u, 0x690EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690EC8u;
label_690ec8:
    // 0x690ec8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x690EC8u;
    {
        const bool branch_taken_0x690ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690EC8u;
        // 0x690ecc: 0x87a300bc  lh          $v1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690ec8) {
            ctx->pc = 0x690EDCu;
            goto label_690edc;
        }
    }
    ctx->pc = 0x690ED0u;
label_690ed0:
    // 0x690ed0: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x690ED0u;
    SET_GPR_U32(ctx, 31, 0x690ED8u);
    ctx->pc = 0x690ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690ED0u;
    // 0x690ed4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x690ED0u, 0x690ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690ED8u;
label_690ed8:
    // 0x690ed8: 0x87a300ac  lh          $v1, 0xAC($sp)
    ctx->pc = 0x690ed8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
label_690edc:
    // 0x690edc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x690edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x690ee0: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x690EE0u;
    {
        const bool branch_taken_0x690ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x690ee0) {
            ctx->pc = 0x690EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x690EE0u;
            // 0x690ee4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690EE8u;
    // 0x690ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_690eec:
    // 0x690eec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x690EECu;
    {
        const bool branch_taken_0x690eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690EECu;
        // 0x690ef0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690eec) {
            ctx->pc = 0x690F68u;
            goto label_690f68;
        }
    }
    ctx->pc = 0x690EF4u;
label_690ef4:
    // 0x690ef4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x690ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x690ef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x690EF8u;
    {
        const bool branch_taken_0x690ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x690ef8) {
            ctx->pc = 0x690F1Cu;
            goto label_690f1c;
        }
    }
    ctx->pc = 0x690F00u;
    // 0x690f00: 0xc1a0992  jal         func_682648
    ctx->pc = 0x690F00u;
    SET_GPR_U32(ctx, 31, 0x690F08u);
    ctx->pc = 0x690F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F00u;
    // 0x690f04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682648u, 0x690F00u, 0x690F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F08u;
label_690f08:
    // 0x690f08: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x690f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x690f0c: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x690F0Cu;
    SET_GPR_U32(ctx, 31, 0x690F14u);
    ctx->pc = 0x690F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F0Cu;
    // 0x690f10: 0x2484d8d0  addiu       $a0, $a0, -0x2730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x690F0Cu, 0x690F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F14u;
label_690f14:
    // 0x690f14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x690F14u;
    {
        const bool branch_taken_0x690f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x690f14) {
            ctx->pc = 0x690F30u;
            goto label_690f30;
        }
    }
    ctx->pc = 0x690F1Cu;
label_690f1c:
    // 0x690f1c: 0xc1a0992  jal         func_682648
    ctx->pc = 0x690F1Cu;
    SET_GPR_U32(ctx, 31, 0x690F24u);
    ctx->pc = 0x690F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F1Cu;
    // 0x690f20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682648u, 0x690F1Cu, 0x690F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F24u;
label_690f24:
    // 0x690f24: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x690f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x690f28: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x690F28u;
    SET_GPR_U32(ctx, 31, 0x690F30u);
    ctx->pc = 0x690F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F28u;
    // 0x690f2c: 0x2484d8e8  addiu       $a0, $a0, -0x2718 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x690F28u, 0x690F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F30u;
label_690f30:
    // 0x690f30: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x690F30u;
    SET_GPR_U32(ctx, 31, 0x690F38u);
    ctx->pc = 0x690F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F30u;
    // 0x690f34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x690F30u, 0x690F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F38u;
label_690f38:
    // 0x690f38: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x690F38u;
    SET_GPR_U32(ctx, 31, 0x690F40u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x690F38u, 0x690F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F40u;
label_690f40:
    // 0x690f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x690f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690f44: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x690f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x690f48: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x690f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x690f4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x690f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690f50: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x690F50u;
    SET_GPR_U32(ctx, 31, 0x690F58u);
    ctx->pc = 0x690F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690F50u;
    // 0x690f54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x690F50u, 0x690F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690F58u;
label_690f58:
    // 0x690f58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x690F58u;
    {
        const bool branch_taken_0x690f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690F58u;
        // 0x690f5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690f58) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690F60u;
label_690f60:
    // 0x690f60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690F60u;
    {
        const bool branch_taken_0x690f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690F60u;
        // 0x690f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690f60) {
            ctx->pc = 0x690F6Cu;
            goto label_690f6c;
        }
    }
    ctx->pc = 0x690F68u;
label_690f68:
    // 0x690f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_690f6c:
    // 0x690f6c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x690f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x690f70: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x690f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x690f74: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x690f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x690f78: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x690f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x690f7c: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x690f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x690f80: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x690f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x690f84: 0x3e00008  jr          $ra
    ctx->pc = 0x690F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690F84u;
        // 0x690f88: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690F8Cu;
    // 0x690f8c: 0x0  nop
    ctx->pc = 0x690f8cu;
    // NOP
}
