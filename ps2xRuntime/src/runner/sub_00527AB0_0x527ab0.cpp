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

// Function: sub_00527AB0
// Address: 0x527ab0 - 0x528b88
void sub_00527AB0_0x527ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00527AB0_0x527ab0");
#endif

    switch (ctx->pc) {
        case 0x527b0cu: goto label_527b0c;
        case 0x527b14u: goto label_527b14;
        case 0x527b1cu: goto label_527b1c;
        case 0x527b48u: goto label_527b48;
        case 0x527bdcu: goto label_527bdc;
        case 0x527be4u: goto label_527be4;
        case 0x527bf0u: goto label_527bf0;
        case 0x527c7cu: goto label_527c7c;
        case 0x527cd8u: goto label_527cd8;
        case 0x527ce0u: goto label_527ce0;
        case 0x527d08u: goto label_527d08;
        case 0x527d50u: goto label_527d50;
        case 0x527d60u: goto label_527d60;
        case 0x527d74u: goto label_527d74;
        case 0x527d84u: goto label_527d84;
        case 0x527d94u: goto label_527d94;
        case 0x527de0u: goto label_527de0;
        case 0x527e10u: goto label_527e10;
        case 0x527e20u: goto label_527e20;
        case 0x527e34u: goto label_527e34;
        case 0x527e44u: goto label_527e44;
        case 0x527e68u: goto label_527e68;
        case 0x527e70u: goto label_527e70;
        case 0x527eb8u: goto label_527eb8;
        case 0x527ee4u: goto label_527ee4;
        case 0x527ef8u: goto label_527ef8;
        case 0x527f08u: goto label_527f08;
        case 0x527f3cu: goto label_527f3c;
        case 0x527f5cu: goto label_527f5c;
        case 0x527f64u: goto label_527f64;
        case 0x528058u: goto label_528058;
        case 0x528070u: goto label_528070;
        case 0x5280a0u: goto label_5280a0;
        case 0x5280d4u: goto label_5280d4;
        case 0x528100u: goto label_528100;
        case 0x528114u: goto label_528114;
        case 0x528124u: goto label_528124;
        case 0x528148u: goto label_528148;
        case 0x528178u: goto label_528178;
        case 0x5281e0u: goto label_5281e0;
        case 0x528204u: goto label_528204;
        case 0x528214u: goto label_528214;
        case 0x52823cu: goto label_52823c;
        case 0x52826cu: goto label_52826c;
        case 0x528298u: goto label_528298;
        case 0x5282c0u: goto label_5282c0;
        case 0x528324u: goto label_528324;
        case 0x528338u: goto label_528338;
        case 0x528348u: goto label_528348;
        case 0x528370u: goto label_528370;
        case 0x5283b0u: goto label_5283b0;
        case 0x5283ecu: goto label_5283ec;
        case 0x52840cu: goto label_52840c;
        case 0x528434u: goto label_528434;
        case 0x5285a0u: goto label_5285a0;
        case 0x52866cu: goto label_52866c;
        case 0x52867cu: goto label_52867c;
        case 0x52869cu: goto label_52869c;
        case 0x5286acu: goto label_5286ac;
        case 0x5286e4u: goto label_5286e4;
        case 0x5286f4u: goto label_5286f4;
        case 0x528708u: goto label_528708;
        case 0x528720u: goto label_528720;
        case 0x528730u: goto label_528730;
        case 0x528744u: goto label_528744;
        case 0x528794u: goto label_528794;
        case 0x5287a0u: goto label_5287a0;
        case 0x5287b0u: goto label_5287b0;
        case 0x528840u: goto label_528840;
        case 0x52887cu: goto label_52887c;
        case 0x52888cu: goto label_52888c;
        case 0x5289c4u: goto label_5289c4;
        case 0x5289f4u: goto label_5289f4;
        case 0x528a14u: goto label_528a14;
        case 0x528a24u: goto label_528a24;
        case 0x528a3cu: goto label_528a3c;
        case 0x528a54u: goto label_528a54;
        case 0x528a84u: goto label_528a84;
        case 0x528aa8u: goto label_528aa8;
        case 0x528ab8u: goto label_528ab8;
        case 0x528ad8u: goto label_528ad8;
        case 0x528af8u: goto label_528af8;
        case 0x528b30u: goto label_528b30;
        default: break;
    }

    ctx->pc = 0x527ab0u;

    // 0x527ab0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x527ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x527ab4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x527ab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527ab8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x527ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x527abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x527abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ac0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x527ac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ac4: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x527ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x527ac8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x527ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x527acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x527accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ad0: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x527ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x527ad4: 0x265500f8  addiu       $s5, $s2, 0xF8
    ctx->pc = 0x527ad4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x527ad8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x527ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x527adc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x527adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x527ae0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x527ae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x527ae4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x527ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x527ae8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x527ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x527aec: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x527aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x527af0: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x527af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x527af4: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x527af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x527af8: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x527af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x527afc: 0xe7b50188  swc1        $f21, 0x188($sp)
    ctx->pc = 0x527afcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x527b00: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x527b00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x527b04: 0xc15df4a  jal         func_577D28
    ctx->pc = 0x527B04u;
    SET_GPR_U32(ctx, 31, 0x527B0Cu);
    ctx->pc = 0x527B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527B04u;
    // 0x527b08: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D28u, 0x527B04u, 0x527B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527B0Cu;
label_527b0c:
    // 0x527b0c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x527B0Cu;
    SET_GPR_U32(ctx, 31, 0x527B14u);
    ctx->pc = 0x527B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527B0Cu;
    // 0x527b10: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x527B0Cu, 0x527B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527B14u;
label_527b14:
    // 0x527b14: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x527B14u;
    SET_GPR_U32(ctx, 31, 0x527B1Cu);
    ctx->pc = 0x527B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527B14u;
    // 0x527b18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x527B14u, 0x527B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527B1Cu;
label_527b1c:
    // 0x527b1c: 0x92a30620  lbu         $v1, 0x620($s5)
    ctx->pc = 0x527b1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
    // 0x527b20: 0x26440124  addiu       $a0, $s2, 0x124
    ctx->pc = 0x527b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    // 0x527b24: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x527b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527b28: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x527b28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x527b2c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x527b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x527b30: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x527b30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x527b34: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x527b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527b38: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x527b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x527b3c: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x527b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527b40: 0xc11ebec  jal         func_47AFB0
    ctx->pc = 0x527B40u;
    SET_GPR_U32(ctx, 31, 0x527B48u);
    ctx->pc = 0x527B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527B40u;
    // 0x527b44: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFB0u, 0x527B40u, 0x527B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527B48u;
label_527b48:
    // 0x527b48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x527b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527b4c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x527b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x527b50: 0x6a62000b  ldl         $v0, 0xB($s3)
    ctx->pc = 0x527b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x527b54: 0x6e620004  ldr         $v0, 0x4($s3)
    ctx->pc = 0x527b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x527b58: 0x6a630013  ldl         $v1, 0x13($s3)
    ctx->pc = 0x527b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x527b5c: 0x6e63000c  ldr         $v1, 0xC($s3)
    ctx->pc = 0x527b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x527b60: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x527b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527b64: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x527b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527b68: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x527b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527b6c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x527b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527b70: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x527b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x527b74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x527b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x527b78: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x527b78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x527b7c: 0x8e43009c  lw          $v1, 0x9C($s2)
    ctx->pc = 0x527b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x527b80: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x527B80u;
    {
        const bool branch_taken_0x527b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x527b80) {
            ctx->pc = 0x527B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527B80u;
            // 0x527b84: 0x8e71009c  lw          $s1, 0x9C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527BA0u;
            goto label_527ba0;
        }
    }
    ctx->pc = 0x527B88u;
    // 0x527b88: 0x8e710054  lw          $s1, 0x54($s3)
    ctx->pc = 0x527b88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x527b8c: 0x267e0018  addiu       $fp, $s3, 0x18
    ctx->pc = 0x527b8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x527b90: 0x2676003c  addiu       $s6, $s3, 0x3C
    ctx->pc = 0x527b90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 60));
    // 0x527b94: 0x26740048  addiu       $s4, $s3, 0x48
    ctx->pc = 0x527b94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
    // 0x527b98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x527B98u;
    {
        const bool branch_taken_0x527b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527B98u;
        // 0x527b9c: 0x8e70005c  lw          $s0, 0x5C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527b98) {
            ctx->pc = 0x527BB0u;
            goto label_527bb0;
        }
    }
    ctx->pc = 0x527BA0u;
label_527ba0:
    // 0x527ba0: 0x267e0060  addiu       $fp, $s3, 0x60
    ctx->pc = 0x527ba0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x527ba4: 0x8e7000a4  lw          $s0, 0xA4($s3)
    ctx->pc = 0x527ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
    // 0x527ba8: 0x26760084  addiu       $s6, $s3, 0x84
    ctx->pc = 0x527ba8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 132));
    // 0x527bac: 0x26740090  addiu       $s4, $s3, 0x90
    ctx->pc = 0x527bacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
label_527bb0:
    // 0x527bb0: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x527bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x527bb4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x527bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x527bb8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x527BB8u;
    {
        const bool branch_taken_0x527bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x527BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527BB8u;
        // 0x527bbc: 0x2402ffdf  addiu       $v0, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527bb8) {
            ctx->pc = 0x527BE4u;
            goto label_527be4;
        }
    }
    ctx->pc = 0x527BC0u;
    // 0x527bc0: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x527bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x527bc4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x527bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x527bc8: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x527bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x527bcc: 0xc7cc0018  lwc1        $f12, 0x18($fp)
    ctx->pc = 0x527bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x527bd0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x527bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x527bd4: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x527BD4u;
    SET_GPR_U32(ctx, 31, 0x527BDCu);
    ctx->pc = 0x527BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527BD4u;
    // 0x527bd8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x527BD4u, 0x527BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527BDCu;
label_527bdc:
    // 0x527bdc: 0xc14a592  jal         func_529648
    ctx->pc = 0x527BDCu;
    SET_GPR_U32(ctx, 31, 0x527BE4u);
    ctx->pc = 0x527BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527BDCu;
    // 0x527be0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x527BDCu, 0x527BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527BE4u;
label_527be4:
    // 0x527be4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x527be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x527be8: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x527BE8u;
    SET_GPR_U32(ctx, 31, 0x527BF0u);
    ctx->pc = 0x527BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527BE8u;
    // 0x527bec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x527BE8u, 0x527BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527BF0u;
label_527bf0:
    // 0x527bf0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x527bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x527bf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527bf8: 0x0  nop
    ctx->pc = 0x527bf8u;
    // NOP
    // 0x527bfc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x527bfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527c00: 0x0  nop
    ctx->pc = 0x527c00u;
    // NOP
    // 0x527c04: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x527C04u;
    {
        const bool branch_taken_0x527c04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x527c04) {
            ctx->pc = 0x527C24u;
            goto label_527c24;
        }
    }
    ctx->pc = 0x527C0Cu;
    // 0x527c0c: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x527c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527c10: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x527c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x527c14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527c18: 0x0  nop
    ctx->pc = 0x527c18u;
    // NOP
    // 0x527c1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x527c1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x527c20: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x527c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
label_527c24:
    // 0x527c24: 0xc7c00018  lwc1        $f0, 0x18($fp)
    ctx->pc = 0x527c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527c28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x527c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x527c2c: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x527c2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x527c30: 0x10400384  beqz        $v0, . + 4 + (0x384 << 2)
    ctx->pc = 0x527C30u;
    {
        const bool branch_taken_0x527c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x527C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527C30u;
        // 0x527c34: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527c30) {
            ctx->pc = 0x528A44u;
            goto label_528a44;
        }
    }
    ctx->pc = 0x527C38u;
    // 0x527c38: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x527c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x527c3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x527c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x527c40: 0x244225b0  addiu       $v0, $v0, 0x25B0
    ctx->pc = 0x527c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9648));
    // 0x527c44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x527c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x527c48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x527c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x527c4c: 0x800008  jr          $a0
    ctx->pc = 0x527C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x527C54u: goto label_527c54;
            case 0x527DACu: goto label_527dac;
            case 0x527DB8u: goto label_527db8;
            case 0x527E4Cu: goto label_527e4c;
            case 0x527F14u: goto label_527f14;
            case 0x527F20u: goto label_527f20;
            case 0x527FD4u: goto label_527fd4;
            case 0x528084u: goto label_528084;
            case 0x52812Cu: goto label_52812c;
            case 0x528354u: goto label_528354;
            case 0x5286C0u: goto label_5286c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x527C4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x527C54u;
label_527c54:
    // 0x527c54: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x527c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527c58: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x527c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x527c5c: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x527c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x527c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527c64: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x527c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527c68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x527c68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527c6c: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x527c6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527c70: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x527c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x527c74: 0xc14a592  jal         func_529648
    ctx->pc = 0x527C74u;
    SET_GPR_U32(ctx, 31, 0x527C7Cu);
    ctx->pc = 0x527C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527C74u;
    // 0x527c78: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x527C74u, 0x527C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527C7Cu;
label_527c7c:
    // 0x527c7c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x527c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527c80: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x527c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527c84: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x527c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527c88: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x527c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x527c8c: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x527c8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x527c90: 0x16e00027  bnez        $s7, . + 4 + (0x27 << 2)
    ctx->pc = 0x527C90u;
    {
        const bool branch_taken_0x527c90 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x527C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527C90u;
        // 0x527c94: 0xe642000c  swc1        $f2, 0xC($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527c90) {
            ctx->pc = 0x527D30u;
            goto label_527d30;
        }
    }
    ctx->pc = 0x527C98u;
    // 0x527c98: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x527c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527c9c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x527c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x527ca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527ca4: 0x0  nop
    ctx->pc = 0x527ca4u;
    // NOP
    // 0x527ca8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x527ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527cac: 0x0  nop
    ctx->pc = 0x527cacu;
    // NOP
    // 0x527cb0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x527CB0u;
    {
        const bool branch_taken_0x527cb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527CB0u;
        // 0x527cb4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527cb0) {
            ctx->pc = 0x527D34u;
            goto label_527d34;
        }
    }
    ctx->pc = 0x527CB8u;
    // 0x527cb8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x527cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x527cbc: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x527cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527cc0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x527cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x527cc4: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x527cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527cc8: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x527cc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x527ccc: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x527cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527cd0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x527CD0u;
    SET_GPR_U32(ctx, 31, 0x527CD8u);
    ctx->pc = 0x527CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527CD0u;
    // 0x527cd4: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x527CD0u, 0x527CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527CD8u;
label_527cd8:
    // 0x527cd8: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x527CD8u;
    SET_GPR_U32(ctx, 31, 0x527CE0u);
    ctx->pc = 0x527CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527CD8u;
    // 0x527cdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x527CD8u, 0x527CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527CE0u;
label_527ce0:
    // 0x527ce0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x527CE0u;
    {
        const bool branch_taken_0x527ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x527CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527CE0u;
        // 0x527ce4: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527ce0) {
            ctx->pc = 0x527CFCu;
            goto label_527cfc;
        }
    }
    ctx->pc = 0x527CE8u;
    // 0x527ce8: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x527ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527cec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x527cecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x527cf0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x527cf0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x527cf4: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x527cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x527cf8: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x527cf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_527cfc:
    // 0x527cfc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x527cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x527d00: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x527D00u;
    SET_GPR_U32(ctx, 31, 0x527D08u);
    ctx->pc = 0x527D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D00u;
    // 0x527d04: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x527D00u, 0x527D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D08u;
label_527d08:
    // 0x527d08: 0x3c014310  lui         $at, 0x4310
    ctx->pc = 0x527d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x527d0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x527d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x527d10: 0x0  nop
    ctx->pc = 0x527d10u;
    // NOP
    // 0x527d14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x527d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527d18: 0x0  nop
    ctx->pc = 0x527d18u;
    // NOP
    // 0x527d1c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x527D1Cu;
    {
        const bool branch_taken_0x527d1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x527D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527D1Cu;
        // 0x527d20: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527d1c) {
            ctx->pc = 0x527D34u;
            goto label_527d34;
        }
    }
    ctx->pc = 0x527D24u;
    // 0x527d24: 0xc7c0001c  lwc1        $f0, 0x1C($fp)
    ctx->pc = 0x527d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527d28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x527d28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x527d2c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x527d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_527d30:
    // 0x527d30: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x527d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_527d34:
    // 0x527d34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x527d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x527d38: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x527d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x527d3c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x527d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527d40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d48: 0xc14a442  jal         func_529108
    ctx->pc = 0x527D48u;
    SET_GPR_U32(ctx, 31, 0x527D50u);
    ctx->pc = 0x527D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D48u;
    // 0x527d4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x527D48u, 0x527D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D50u;
label_527d50:
    // 0x527d50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x527d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x527d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d58: 0xc14a564  jal         func_529590
    ctx->pc = 0x527D58u;
    SET_GPR_U32(ctx, 31, 0x527D60u);
    ctx->pc = 0x527D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D58u;
    // 0x527d5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x527D58u, 0x527D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D60u;
label_527d60:
    // 0x527d60: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x527d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x527d64: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x527d64u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x527d68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d6c: 0xc14a550  jal         func_529540
    ctx->pc = 0x527D6Cu;
    SET_GPR_U32(ctx, 31, 0x527D74u);
    ctx->pc = 0x527D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D6Cu;
    // 0x527d70: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x527D6Cu, 0x527D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D74u;
label_527d74:
    // 0x527d74: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x527d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x527d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d7c: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x527D7Cu;
    SET_GPR_U32(ctx, 31, 0x527D84u);
    ctx->pc = 0x527D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D7Cu;
    // 0x527d80: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x527D7Cu, 0x527D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D84u;
label_527d84:
    // 0x527d84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x527d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x527d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527d8c: 0xc14a564  jal         func_529590
    ctx->pc = 0x527D8Cu;
    SET_GPR_U32(ctx, 31, 0x527D94u);
    ctx->pc = 0x527D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527D8Cu;
    // 0x527d90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x527D8Cu, 0x527D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527D94u;
label_527d94:
    // 0x527d94: 0xe6a00024  swc1        $f0, 0x24($s5)
    ctx->pc = 0x527d94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    // 0x527d98: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x527d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x527d9c: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x527d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x527da0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x527da0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x527da4: 0x1000032b  b           . + 4 + (0x32B << 2)
    ctx->pc = 0x527DA4u;
    {
        const bool branch_taken_0x527da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527DA4u;
        // 0x527da8: 0xafa300d4  sw          $v1, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527da4) {
            ctx->pc = 0x528A54u;
            goto label_528a54;
        }
    }
    ctx->pc = 0x527DACu;
label_527dac:
    // 0x527dac: 0xc7c0001c  lwc1        $f0, 0x1C($fp)
    ctx->pc = 0x527dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527db0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x527db0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x527db4: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x527db4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_527db8:
    // 0x527db8: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x527db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527dbc: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x527dbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x527dc0: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x527dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x527dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527dc8: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x527dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527dcc: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x527dccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527dd0: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x527dd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x527dd4: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x527dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x527dd8: 0xc14a592  jal         func_529648
    ctx->pc = 0x527DD8u;
    SET_GPR_U32(ctx, 31, 0x527DE0u);
    ctx->pc = 0x527DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527DD8u;
    // 0x527ddc: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x527DD8u, 0x527DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527DE0u;
label_527de0:
    // 0x527de0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x527de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527de4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x527de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x527de8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x527de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527dec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x527decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527df0: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x527df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527df4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527df8: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x527df8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x527dfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e00: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x527e00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x527e04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x527e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e08: 0xc14a442  jal         func_529108
    ctx->pc = 0x527E08u;
    SET_GPR_U32(ctx, 31, 0x527E10u);
    ctx->pc = 0x527E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E08u;
    // 0x527e0c: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x527E08u, 0x527E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E10u;
label_527e10:
    // 0x527e10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x527e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x527e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e18: 0xc14a564  jal         func_529590
    ctx->pc = 0x527E18u;
    SET_GPR_U32(ctx, 31, 0x527E20u);
    ctx->pc = 0x527E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E18u;
    // 0x527e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x527E18u, 0x527E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E20u;
label_527e20:
    // 0x527e20: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x527e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x527e24: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x527e24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x527e28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e2c: 0xc14a550  jal         func_529540
    ctx->pc = 0x527E2Cu;
    SET_GPR_U32(ctx, 31, 0x527E34u);
    ctx->pc = 0x527E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E2Cu;
    // 0x527e30: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x527E2Cu, 0x527E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E34u;
label_527e34:
    // 0x527e34: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x527e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x527e38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527e3c: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x527E3Cu;
    SET_GPR_U32(ctx, 31, 0x527E44u);
    ctx->pc = 0x527E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E3Cu;
    // 0x527e40: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x527E3Cu, 0x527E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E44u;
label_527e44:
    // 0x527e44: 0x100002fa  b           . + 4 + (0x2FA << 2)
    ctx->pc = 0x527E44u;
    {
        const bool branch_taken_0x527e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527E44u;
        // 0x527e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527e44) {
            ctx->pc = 0x528A30u;
            goto label_528a30;
        }
    }
    ctx->pc = 0x527E4Cu;
label_527e4c:
    // 0x527e4c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x527e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527e50: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x527e50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x527e54: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x527e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527e58: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x527e58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x527e5c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x527e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527e60: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x527E60u;
    SET_GPR_U32(ctx, 31, 0x527E68u);
    ctx->pc = 0x527E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E60u;
    // 0x527e64: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x527E60u, 0x527E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E68u;
label_527e68:
    // 0x527e68: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x527E68u;
    SET_GPR_U32(ctx, 31, 0x527E70u);
    ctx->pc = 0x527E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527E68u;
    // 0x527e6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x527E68u, 0x527E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527E70u;
label_527e70:
    // 0x527e70: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x527E70u;
    {
        const bool branch_taken_0x527e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x527E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527E70u;
        // 0x527e74: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527e70) {
            ctx->pc = 0x527E8Cu;
            goto label_527e8c;
        }
    }
    ctx->pc = 0x527E78u;
    // 0x527e78: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x527e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527e7c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x527e7cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x527e80: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x527e80u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x527e84: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x527e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x527e88: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x527e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_527e8c:
    // 0x527e8c: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x527e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527e90: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x527e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x527e94: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x527e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527e98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x527e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x527e9c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x527e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x527ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ea4: 0xafa500d4  sw          $a1, 0xD4($sp)
    ctx->pc = 0x527ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 5));
    // 0x527ea8: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x527ea8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527eac: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x527eacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x527eb0: 0xc14a592  jal         func_529648
    ctx->pc = 0x527EB0u;
    SET_GPR_U32(ctx, 31, 0x527EB8u);
    ctx->pc = 0x527EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527EB0u;
    // 0x527eb4: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x527EB0u, 0x527EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527EB8u;
label_527eb8:
    // 0x527eb8: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x527eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527ebc: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x527ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x527ec0: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x527ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527ec4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x527ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ec8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x527ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x527eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ed0: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x527ed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x527ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x527ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ed8: 0xe6420008  swc1        $f2, 0x8($s2)
    ctx->pc = 0x527ed8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x527edc: 0xc14a564  jal         func_529590
    ctx->pc = 0x527EDCu;
    SET_GPR_U32(ctx, 31, 0x527EE4u);
    ctx->pc = 0x527EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527EDCu;
    // 0x527ee0: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x527EDCu, 0x527EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527EE4u;
label_527ee4:
    // 0x527ee4: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x527ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x527ee8: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x527ee8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x527eec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527ef0: 0xc14a550  jal         func_529540
    ctx->pc = 0x527EF0u;
    SET_GPR_U32(ctx, 31, 0x527EF8u);
    ctx->pc = 0x527EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527EF0u;
    // 0x527ef4: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x527EF0u, 0x527EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527EF8u;
label_527ef8:
    // 0x527ef8: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x527ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x527efc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527f00: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x527F00u;
    SET_GPR_U32(ctx, 31, 0x527F08u);
    ctx->pc = 0x527F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527F00u;
    // 0x527f04: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x527F00u, 0x527F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527F08u;
label_527f08:
    // 0x527f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x527f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527f0c: 0x100002c9  b           . + 4 + (0x2C9 << 2)
    ctx->pc = 0x527F0Cu;
    {
        const bool branch_taken_0x527f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527F0Cu;
        // 0x527f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527f0c) {
            ctx->pc = 0x528A34u;
            goto label_528a34;
        }
    }
    ctx->pc = 0x527F14u;
label_527f14:
    // 0x527f14: 0xc7c0001c  lwc1        $f0, 0x1C($fp)
    ctx->pc = 0x527f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527f18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x527f18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x527f1c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x527f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_527f20:
    // 0x527f20: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x527f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x527f24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527f28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527f2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x527f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527f30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x527f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527f34: 0xc14a442  jal         func_529108
    ctx->pc = 0x527F34u;
    SET_GPR_U32(ctx, 31, 0x527F3Cu);
    ctx->pc = 0x527F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527F34u;
    // 0x527f38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x527F34u, 0x527F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527F3Cu;
label_527f3c:
    // 0x527f3c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x527f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527f40: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x527f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527f44: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x527f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527f48: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x527f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x527f4c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x527f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527f50: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x527f50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x527f54: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x527F54u;
    SET_GPR_U32(ctx, 31, 0x527F5Cu);
    ctx->pc = 0x527F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527F54u;
    // 0x527f58: 0xe7a20058  swc1        $f2, 0x58($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x527F54u, 0x527F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527F5Cu;
label_527f5c:
    // 0x527f5c: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x527F5Cu;
    SET_GPR_U32(ctx, 31, 0x527F64u);
    ctx->pc = 0x527F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527F5Cu;
    // 0x527f60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x527F5Cu, 0x527F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527F64u;
label_527f64:
    // 0x527f64: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x527F64u;
    {
        const bool branch_taken_0x527f64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x527F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527F64u;
        // 0x527f68: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527f64) {
            ctx->pc = 0x527F88u;
            goto label_527f88;
        }
    }
    ctx->pc = 0x527F6Cu;
    // 0x527f6c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x527f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527f70: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x527f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527f74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x527f74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x527f78: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x527f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527f7c: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x527f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527f80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x527F80u;
    {
        const bool branch_taken_0x527f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527F80u;
        // 0x527f84: 0x46011081  sub.s       $f2, $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x527f80) {
            ctx->pc = 0x527FA0u;
            goto label_527fa0;
        }
    }
    ctx->pc = 0x527F88u;
label_527f88:
    // 0x527f88: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x527f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527f8c: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x527f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527f90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x527f90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x527f94: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x527f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x527f98: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x527f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527f9c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x527f9cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_527fa0:
    // 0x527fa0: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x527fa0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x527fa4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x527fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527fa8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x527fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527fac: 0xc7c20008  lwc1        $f2, 0x8($fp)
    ctx->pc = 0x527facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x527fb0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x527fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x527fb4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x527fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527fb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x527fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527fbc: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x527fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x527fc0: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x527fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x527fc4: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x527fc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x527fc8: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x527fc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x527fcc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x527FCCu;
    {
        const bool branch_taken_0x527fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527FCCu;
        // 0x527fd0: 0xe7a20058  swc1        $f2, 0x58($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527fcc) {
            ctx->pc = 0x5280F8u;
            goto label_5280f8;
        }
    }
    ctx->pc = 0x527FD4u;
label_527fd4:
    // 0x527fd4: 0xc7a30018  lwc1        $f3, 0x18($sp)
    ctx->pc = 0x527fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x527fd8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x527fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x527fdc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x527fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x527fe0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x527fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x527fe4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x527fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527fe8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x527fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x527fec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x527fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x527ff0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x527ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x527ff4: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x527ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527ff8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x527ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x527ffc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x527ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528000: 0xc7c40018  lwc1        $f4, 0x18($fp)
    ctx->pc = 0x528000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x528004: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x528004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x528008: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52800c: 0x0  nop
    ctx->pc = 0x52800cu;
    // NOP
    // 0x528010: 0x0  nop
    ctx->pc = 0x528010u;
    // NOP
    // 0x528014: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x528014u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x528018: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x528018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52801c: 0xc7c3001c  lwc1        $f3, 0x1C($fp)
    ctx->pc = 0x52801cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x528020: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x528020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x528024: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x528024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528028: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x528028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x52802c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x52802cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x528030: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x528030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x528034: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x528034u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x528038: 0x0  nop
    ctx->pc = 0x528038u;
    // NOP
    // 0x52803c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52803cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x528040: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x528040u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x528044: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x528044u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x528048: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x528048u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x52804c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52804cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x528050: 0xc14a442  jal         func_529108
    ctx->pc = 0x528050u;
    SET_GPR_U32(ctx, 31, 0x528058u);
    ctx->pc = 0x528054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528050u;
    // 0x528054: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x528050u, 0x528058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528058u;
label_528058:
    // 0x528058: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x528058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52805c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52805cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528060: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x528060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528064: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528068: 0xc14a2e2  jal         func_528B88
    ctx->pc = 0x528068u;
    SET_GPR_U32(ctx, 31, 0x528070u);
    ctx->pc = 0x52806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528068u;
    // 0x52806c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x528B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x528B88u, 0x528068u, 0x528070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528070u;
label_528070:
    // 0x528070: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x528070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528074: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x528074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528078: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x528078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52807c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x52807Cu;
    {
        const bool branch_taken_0x52807c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52807Cu;
        // 0x528080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52807c) {
            ctx->pc = 0x5280E4u;
            goto label_5280e4;
        }
    }
    ctx->pc = 0x528084u;
label_528084:
    // 0x528084: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x528084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528088: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x528088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x52808c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52808cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528090: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x528090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528094: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x528094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528098: 0xc14a442  jal         func_529108
    ctx->pc = 0x528098u;
    SET_GPR_U32(ctx, 31, 0x5280A0u);
    ctx->pc = 0x52809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528098u;
    // 0x52809c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x528098u, 0x5280A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5280A0u;
label_5280a0:
    // 0x5280a0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5280a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5280a4: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x5280a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5280a8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5280a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5280ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5280acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5280b0: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x5280b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5280b4: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x5280b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5280b8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x5280b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5280bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5280bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5280c0: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x5280c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x5280c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5280c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5280c8: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x5280c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5280cc: 0xc14a400  jal         func_529000
    ctx->pc = 0x5280CCu;
    SET_GPR_U32(ctx, 31, 0x5280D4u);
    ctx->pc = 0x5280D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5280CCu;
    // 0x5280d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529000u, 0x5280CCu, 0x5280D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5280D4u;
label_5280d4:
    // 0x5280d4: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x5280d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5280d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5280d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5280dc: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x5280dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5280e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5280e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5280e4:
    // 0x5280e4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x5280e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5280e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5280e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5280ec: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x5280ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x5280f0: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x5280f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x5280f4: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x5280f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_5280f8:
    // 0x5280f8: 0xc14a564  jal         func_529590
    ctx->pc = 0x5280F8u;
    SET_GPR_U32(ctx, 31, 0x528100u);
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x5280F8u, 0x528100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528100u;
label_528100:
    // 0x528100: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x528100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528108: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x528108u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x52810c: 0xc14a550  jal         func_529540
    ctx->pc = 0x52810Cu;
    SET_GPR_U32(ctx, 31, 0x528114u);
    ctx->pc = 0x528110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52810Cu;
    // 0x528110: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x52810Cu, 0x528114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528114u;
label_528114:
    // 0x528114: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x528114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x528118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52811c: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x52811Cu;
    SET_GPR_U32(ctx, 31, 0x528124u);
    ctx->pc = 0x528120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52811Cu;
    // 0x528120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x52811Cu, 0x528124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528124u;
label_528124:
    // 0x528124: 0x1000024c  b           . + 4 + (0x24C << 2)
    ctx->pc = 0x528124u;
    {
        const bool branch_taken_0x528124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528124u;
        // 0x528128: 0x92a20620  lbu         $v0, 0x620($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528124) {
            ctx->pc = 0x528A58u;
            goto label_528a58;
        }
    }
    ctx->pc = 0x52812Cu;
label_52812c:
    // 0x52812c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52812Cu;
    {
        const bool branch_taken_0x52812c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x528130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52812Cu;
        // 0x528130: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52812c) {
            ctx->pc = 0x52813Cu;
            goto label_52813c;
        }
    }
    ctx->pc = 0x528134u;
    // 0x528134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x528134u;
    {
        const bool branch_taken_0x528134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528134u;
        // 0x528138: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528134) {
            ctx->pc = 0x528140u;
            goto label_528140;
        }
    }
    ctx->pc = 0x52813Cu;
label_52813c:
    // 0x52813c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52813cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_528140:
    // 0x528140: 0xc14a3c6  jal         func_528F18
    ctx->pc = 0x528140u;
    SET_GPR_U32(ctx, 31, 0x528148u);
    ctx->pc = 0x528144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528140u;
    // 0x528144: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x528F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x528F18u, 0x528140u, 0x528148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528148u;
label_528148:
    // 0x528148: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x528148u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x52814c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x52814cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528150: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x528150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x528154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528158: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x528158u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52815c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x52815cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x528160: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x528160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x528164: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x528164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528168: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x528168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x52816c: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x52816cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528170: 0xc14a592  jal         func_529648
    ctx->pc = 0x528170u;
    SET_GPR_U32(ctx, 31, 0x528178u);
    ctx->pc = 0x528174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528170u;
    // 0x528174: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528170u, 0x528178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528178u;
label_528178:
    // 0x528178: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x528178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52817c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52817cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528180: 0xc7c20018  lwc1        $f2, 0x18($fp)
    ctx->pc = 0x528180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528184: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x528184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x528188: 0xc7c1001c  lwc1        $f1, 0x1C($fp)
    ctx->pc = 0x528188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52818c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x52818cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528190: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x528190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x528194: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x528194u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x528198: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x528198u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x52819c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x52819cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5281a0: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x5281a0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5281a4: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5281A4u;
    {
        const bool branch_taken_0x5281a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5281A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5281A4u;
        // 0x5281a8: 0xe7ac00d0  swc1        $f12, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5281a4) {
            ctx->pc = 0x5281CCu;
            goto label_5281cc;
        }
    }
    ctx->pc = 0x5281ACu;
    // 0x5281ac: 0x2a22000d  slti        $v0, $s1, 0xD
    ctx->pc = 0x5281acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x5281b0: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5281B0u;
    {
        const bool branch_taken_0x5281b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5281b0) {
            ctx->pc = 0x5281B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5281B0u;
            // 0x5281b4: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x528274u;
            goto label_528274;
        }
    }
    ctx->pc = 0x5281B8u;
    // 0x5281b8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x5281b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5281bc: 0x52220017  beql        $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5281BCu;
    {
        const bool branch_taken_0x5281bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5281bc) {
            ctx->pc = 0x5281C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5281BCu;
            // 0x5281c0: 0xc6810000  lwc1        $f1, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52821Cu;
            goto label_52821c;
        }
    }
    ctx->pc = 0x5281C4u;
    // 0x5281c4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5281C4u;
    {
        const bool branch_taken_0x5281c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5281C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5281C4u;
        // 0x5281c8: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5281c4) {
            ctx->pc = 0x528274u;
            goto label_528274;
        }
    }
    ctx->pc = 0x5281CCu;
label_5281cc:
    // 0x5281cc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x5281ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5281d0: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x5281d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x5281d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5281d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5281d8: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x5281D8u;
    SET_GPR_U32(ctx, 31, 0x5281E0u);
    ctx->pc = 0x5281DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5281D8u;
    // 0x5281dc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x5281D8u, 0x5281E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5281E0u;
label_5281e0:
    // 0x5281e0: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x5281e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5281e4: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x5281e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x5281e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5281e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5281ec: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x5281ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5281f0: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x5281f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5281f4: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x5281f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5281f8: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x5281f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5281fc: 0xc14a592  jal         func_529648
    ctx->pc = 0x5281FCu;
    SET_GPR_U32(ctx, 31, 0x528204u);
    ctx->pc = 0x528200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5281FCu;
    // 0x528200: 0xe7a10078  swc1        $f1, 0x78($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5281FCu, 0x528204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528204u;
label_528204:
    // 0x528204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x528204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x528208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52820c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x52820Cu;
    SET_GPR_U32(ctx, 31, 0x528214u);
    ctx->pc = 0x528210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52820Cu;
    // 0x528210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x52820Cu, 0x528214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528214u;
label_528214:
    // 0x528214: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x528214u;
    {
        const bool branch_taken_0x528214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528214u;
        // 0x528218: 0xc6c10000  lwc1        $f1, 0x0($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528214) {
            ctx->pc = 0x52829Cu;
            goto label_52829c;
        }
    }
    ctx->pc = 0x52821Cu;
label_52821c:
    // 0x52821c: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x52821cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x528220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x528220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528224: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x528224u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x528228: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x528228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52822c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x52822cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x528230: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x528230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528234: 0xc14a592  jal         func_529648
    ctx->pc = 0x528234u;
    SET_GPR_U32(ctx, 31, 0x52823Cu);
    ctx->pc = 0x528238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528234u;
    // 0x528238: 0xe7a10078  swc1        $f1, 0x78($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528234u, 0x52823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52823Cu;
label_52823c:
    // 0x52823c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x52823cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528240: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x528240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528244: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x528244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528248: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x528248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52824c: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x52824cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528254: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x528254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x528258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x528258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52825c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x52825cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x528260: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x528260u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528264: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x528264u;
    SET_GPR_U32(ctx, 31, 0x52826Cu);
    ctx->pc = 0x528268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528264u;
    // 0x528268: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x528264u, 0x52826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52826Cu;
label_52826c:
    // 0x52826c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x52826Cu;
    {
        const bool branch_taken_0x52826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52826Cu;
        // 0x528270: 0xc6c10000  lwc1        $f1, 0x0($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52826c) {
            ctx->pc = 0x52829Cu;
            goto label_52829c;
        }
    }
    ctx->pc = 0x528274u;
label_528274:
    // 0x528274: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x528274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52827c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x52827cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x528280: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x528280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528284: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x528284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528288: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x528288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52828c: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x52828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528290: 0xc14a592  jal         func_529648
    ctx->pc = 0x528290u;
    SET_GPR_U32(ctx, 31, 0x528298u);
    ctx->pc = 0x528294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528290u;
    // 0x528294: 0xe7a10038  swc1        $f1, 0x38($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528290u, 0x528298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528298u;
label_528298:
    // 0x528298: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x528298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52829c:
    // 0x52829c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x52829cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5282a0: 0xafa600d4  sw          $a2, 0xD4($sp)
    ctx->pc = 0x5282a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 6));
    // 0x5282a4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x5282a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5282a8: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x5282a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5282ac: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x5282acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5282b0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x5282b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x5282b4: 0xc6c10008  lwc1        $f1, 0x8($s6)
    ctx->pc = 0x5282b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5282b8: 0xc14a592  jal         func_529648
    ctx->pc = 0x5282B8u;
    SET_GPR_U32(ctx, 31, 0x5282C0u);
    ctx->pc = 0x5282BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5282B8u;
    // 0x5282bc: 0xe7a10058  swc1        $f1, 0x58($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5282B8u, 0x5282C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5282C0u;
label_5282c0:
    // 0x5282c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5282c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5282c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5282c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5282c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5282c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5282cc: 0xc7a60030  lwc1        $f6, 0x30($sp)
    ctx->pc = 0x5282ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5282d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5282d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5282d4: 0x461418c1  sub.s       $f3, $f3, $f20
    ctx->pc = 0x5282d4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
    // 0x5282d8: 0xc7a40034  lwc1        $f4, 0x34($sp)
    ctx->pc = 0x5282d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5282dc: 0xc7a50038  lwc1        $f5, 0x38($sp)
    ctx->pc = 0x5282dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5282e0: 0x46143182  mul.s       $f6, $f6, $f20
    ctx->pc = 0x5282e0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[20]);
    // 0x5282e4: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x5282e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5282e8: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x5282e8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x5282ec: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x5282ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5282f0: 0x46142942  mul.s       $f5, $f5, $f20
    ctx->pc = 0x5282f0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x5282f4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x5282f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5282f8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5282f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5282fc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5282fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x528300: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x528300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528304: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x528304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x528308: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x528308u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x52830c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x52830cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x528310: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x528310u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x528314: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x528314u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x528318: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x528318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52831c: 0xc14a564  jal         func_529590
    ctx->pc = 0x52831Cu;
    SET_GPR_U32(ctx, 31, 0x528324u);
    ctx->pc = 0x528320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52831Cu;
    // 0x528320: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x52831Cu, 0x528324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528324u;
label_528324:
    // 0x528324: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x528324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528328: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x528328u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x52832c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52832cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528330: 0xc14a550  jal         func_529540
    ctx->pc = 0x528330u;
    SET_GPR_U32(ctx, 31, 0x528338u);
    ctx->pc = 0x528334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528330u;
    // 0x528334: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x528330u, 0x528338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528338u;
label_528338:
    // 0x528338: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x528338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x52833c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528340: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x528340u;
    SET_GPR_U32(ctx, 31, 0x528348u);
    ctx->pc = 0x528344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528340u;
    // 0x528344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x528340u, 0x528348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528348u;
label_528348:
    // 0x528348: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x528348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52834c: 0x100001b9  b           . + 4 + (0x1B9 << 2)
    ctx->pc = 0x52834Cu;
    {
        const bool branch_taken_0x52834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52834Cu;
        // 0x528350: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52834c) {
            ctx->pc = 0x528A34u;
            goto label_528a34;
        }
    }
    ctx->pc = 0x528354u;
label_528354:
    // 0x528354: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x528354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528358: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x528358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52835c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x52835cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528360: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x528360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528368: 0xc14a442  jal         func_529108
    ctx->pc = 0x528368u;
    SET_GPR_U32(ctx, 31, 0x528370u);
    ctx->pc = 0x52836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528368u;
    // 0x52836c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529108u, 0x528368u, 0x528370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528370u;
label_528370:
    // 0x528370: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x528370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528374: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x528374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x528378: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x528378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52837c: 0x92a20620  lbu         $v0, 0x620($s5)
    ctx->pc = 0x52837cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
    // 0x528380: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x528380u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x528384: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x528384u;
    {
        const bool branch_taken_0x528384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x528388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528384u;
        // 0x528388: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528384) {
            ctx->pc = 0x5283CCu;
            goto label_5283cc;
        }
    }
    ctx->pc = 0x52838Cu;
    // 0x52838c: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x52838cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528390: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x528390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x528394: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x528394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528398: 0x26570004  addiu       $s7, $s2, 0x4
    ctx->pc = 0x528398u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x52839c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x52839cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5283a0: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x5283a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5283a4: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x5283a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x5283a8: 0xc14a592  jal         func_529648
    ctx->pc = 0x5283A8u;
    SET_GPR_U32(ctx, 31, 0x5283B0u);
    ctx->pc = 0x5283ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5283A8u;
    // 0x5283ac: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5283A8u, 0x5283B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5283B0u;
label_5283b0:
    // 0x5283b0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x5283b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5283b4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x5283b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5283b8: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x5283b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5283bc: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x5283bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x5283c0: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x5283c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x5283c4: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x5283C4u;
    {
        const bool branch_taken_0x5283c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5283C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5283C4u;
        // 0x5283c8: 0xe642000c  swc1        $f2, 0xC($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5283c4) {
            ctx->pc = 0x52866Cu;
            goto label_52866c;
        }
    }
    ctx->pc = 0x5283CCu;
label_5283cc:
    // 0x5283cc: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x5283ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5283d0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x5283d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5283d4: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x5283d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5283d8: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x5283d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5283dc: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x5283dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5283e0: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x5283e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x5283e4: 0xc14a592  jal         func_529648
    ctx->pc = 0x5283E4u;
    SET_GPR_U32(ctx, 31, 0x5283ECu);
    ctx->pc = 0x5283E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5283E4u;
    // 0x5283e8: 0xe7a10098  swc1        $f1, 0x98($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5283E4u, 0x5283ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5283ECu;
label_5283ec:
    // 0x5283ec: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x5283ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5283f0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x5283f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5283f4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5283f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5283f8: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x5283f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5283fc: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x5283fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x528400: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x528400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x528404: 0xc14a592  jal         func_529648
    ctx->pc = 0x528404u;
    SET_GPR_U32(ctx, 31, 0x52840Cu);
    ctx->pc = 0x528408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528404u;
    // 0x528408: 0xe7a100a8  swc1        $f1, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528404u, 0x52840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52840Cu;
label_52840c:
    // 0x52840c: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x52840cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528410: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x528410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x528414: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x528414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52841c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x52841cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528420: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x528420u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528424: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x528424u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x528428: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x528428u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x52842c: 0xc14a592  jal         func_529648
    ctx->pc = 0x52842Cu;
    SET_GPR_U32(ctx, 31, 0x528434u);
    ctx->pc = 0x528430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52842Cu;
    // 0x528430: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x52842Cu, 0x528434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528434u;
label_528434:
    // 0x528434: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x528434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528438: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x528438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52843c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x52843cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528440: 0x0  nop
    ctx->pc = 0x528440u;
    // NOP
    // 0x528444: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x528444u;
    {
        const bool branch_taken_0x528444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x528444) {
            ctx->pc = 0x52847Cu;
            goto label_52847c;
        }
    }
    ctx->pc = 0x52844Cu;
    // 0x52844c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x52844cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528450: 0x0  nop
    ctx->pc = 0x528450u;
    // NOP
    // 0x528454: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x528454u;
    {
        const bool branch_taken_0x528454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x528454) {
            ctx->pc = 0x528464u;
            goto label_528464;
        }
    }
    ctx->pc = 0x52845Cu;
    // 0x52845c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52845Cu;
    {
        const bool branch_taken_0x52845c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52845Cu;
        // 0x528460: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52845c) {
            ctx->pc = 0x52849Cu;
            goto label_52849c;
        }
    }
    ctx->pc = 0x528464u;
label_528464:
    // 0x528464: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x528464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x528468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x528468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52846c: 0x0  nop
    ctx->pc = 0x52846cu;
    // NOP
    // 0x528470: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x528470u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x528474: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x528474u;
    {
        const bool branch_taken_0x528474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528474u;
        // 0x528478: 0x46001029  min.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528474) {
            ctx->pc = 0x52849Cu;
            goto label_52849c;
        }
    }
    ctx->pc = 0x52847Cu;
label_52847c:
    // 0x52847c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52847cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x528480: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x528480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528484: 0x0  nop
    ctx->pc = 0x528484u;
    // NOP
    // 0x528488: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x528488u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52848c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x52848cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528490: 0x0  nop
    ctx->pc = 0x528490u;
    // NOP
    // 0x528494: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x528494u;
    {
        const bool branch_taken_0x528494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x528494) {
            ctx->pc = 0x528498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528494u;
            // 0x528498: 0x46011029  min.s       $f0, $f2, $f1 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52849Cu;
            goto label_52849c;
        }
    }
    ctx->pc = 0x52849Cu;
label_52849c:
    // 0x52849c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x52849cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5284a0: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x5284a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5284a4: 0xc7a200a4  lwc1        $f2, 0xA4($sp)
    ctx->pc = 0x5284a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5284a8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5284a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5284ac: 0x0  nop
    ctx->pc = 0x5284acu;
    // NOP
    // 0x5284b0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5284B0u;
    {
        const bool branch_taken_0x5284b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5284b0) {
            ctx->pc = 0x5284E8u;
            goto label_5284e8;
        }
    }
    ctx->pc = 0x5284B8u;
    // 0x5284b8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5284b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5284bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5284bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5284c0: 0x0  nop
    ctx->pc = 0x5284c0u;
    // NOP
    // 0x5284c4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5284c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5284c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5284c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5284cc: 0x0  nop
    ctx->pc = 0x5284ccu;
    // NOP
    // 0x5284d0: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x5284D0u;
    {
        const bool branch_taken_0x5284d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5284d0) {
            ctx->pc = 0x5284D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5284D0u;
            // 0x5284d4: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x528520u;
            goto label_528520;
        }
    }
    ctx->pc = 0x5284D8u;
    // 0x5284d8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5284d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5284dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5284dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5284e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5284E0u;
    {
        const bool branch_taken_0x5284e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5284E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5284E0u;
        // 0x5284e4: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5284e0) {
            ctx->pc = 0x528518u;
            goto label_528518;
        }
    }
    ctx->pc = 0x5284E8u;
label_5284e8:
    // 0x5284e8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5284e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5284ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5284ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5284f0: 0x0  nop
    ctx->pc = 0x5284f0u;
    // NOP
    // 0x5284f4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5284f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5284f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5284f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5284fc: 0x0  nop
    ctx->pc = 0x5284fcu;
    // NOP
    // 0x528500: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x528500u;
    {
        const bool branch_taken_0x528500 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x528500) {
            ctx->pc = 0x528504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528500u;
            // 0x528504: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x528520u;
            goto label_528520;
        }
    }
    ctx->pc = 0x528508u;
    // 0x528508: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x528508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x52850c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52850cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528510: 0x0  nop
    ctx->pc = 0x528510u;
    // NOP
    // 0x528514: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x528514u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_528518:
    // 0x528518: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x528518u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x52851c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x52851cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_528520:
    // 0x528520: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x528520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528524: 0x3c01c1e5  lui         $at, 0xC1E5
    ctx->pc = 0x528524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49637 << 16));
    // 0x528528: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x528528u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52852c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52852cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528530: 0x0  nop
    ctx->pc = 0x528530u;
    // NOP
    // 0x528534: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x528534u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528538: 0x0  nop
    ctx->pc = 0x528538u;
    // NOP
    // 0x52853c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x52853Cu;
    {
        const bool branch_taken_0x52853c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52853c) {
            ctx->pc = 0x528540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52853Cu;
            // 0x528540: 0xc7a10064  lwc1        $f1, 0x64($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52855Cu;
            goto label_52855c;
        }
    }
    ctx->pc = 0x528544u;
    // 0x528544: 0x3c0141e5  lui         $at, 0x41E5
    ctx->pc = 0x528544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16869 << 16));
    // 0x528548: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x528548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52854c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52854cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528550: 0x0  nop
    ctx->pc = 0x528550u;
    // NOP
    // 0x528554: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x528554u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x528558: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x528558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52855c:
    // 0x52855c: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x52855cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x528560: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x528560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528564: 0x0  nop
    ctx->pc = 0x528564u;
    // NOP
    // 0x528568: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x528568u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52856c: 0x0  nop
    ctx->pc = 0x52856cu;
    // NOP
    // 0x528570: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x528570u;
    {
        const bool branch_taken_0x528570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x528574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528570u;
        // 0x528574: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528570) {
            ctx->pc = 0x528588u;
            goto label_528588;
        }
    }
    ctx->pc = 0x528578u;
    // 0x528578: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x528578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x52857c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52857cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x528580u;
    {
        const bool branch_taken_0x528580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528580u;
        // 0x528584: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528580) {
            ctx->pc = 0x52858Cu;
            goto label_52858c;
        }
    }
    ctx->pc = 0x528588u;
label_528588:
    // 0x528588: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x528588u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_52858c:
    // 0x52858c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x52858cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x528590: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x528590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528594: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x528594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x528598: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x528598u;
    SET_GPR_U32(ctx, 31, 0x5285A0u);
    ctx->pc = 0x52859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528598u;
    // 0x52859c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x528598u, 0x5285A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5285A0u;
label_5285a0:
    // 0x5285a0: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x5285a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x5285a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5285a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5285a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5285a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5285ac: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x5285acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5285b0: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x5285b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5285b4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5285b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5285b8: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x5285b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x5285bc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5285bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5285c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5285c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5285c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5285c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5285c8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x5285c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5285cc: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x5285ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5285d0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5285D0u;
    {
        const bool branch_taken_0x5285d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5285D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5285D0u;
        // 0x5285d4: 0xe7a000b4  swc1        $f0, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5285d0) {
            ctx->pc = 0x5285ECu;
            goto label_5285ec;
        }
    }
    ctx->pc = 0x5285D8u;
    // 0x5285d8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5285d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5285dc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5285dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5285e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5285e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5285e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5285E4u;
    {
        const bool branch_taken_0x5285e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5285E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5285E4u;
        // 0x5285e8: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5285e4) {
            ctx->pc = 0x5285F0u;
            goto label_5285f0;
        }
    }
    ctx->pc = 0x5285ECu;
label_5285ec:
    // 0x5285ec: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x5285ecu;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_5285f0:
    // 0x5285f0: 0xc7a200b4  lwc1        $f2, 0xB4($sp)
    ctx->pc = 0x5285f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5285f4: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x5285f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x5285f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5285f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5285fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5285fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528600: 0x0  nop
    ctx->pc = 0x528600u;
    // NOP
    // 0x528604: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x528604u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528608: 0x0  nop
    ctx->pc = 0x528608u;
    // NOP
    // 0x52860c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x52860Cu;
    {
        const bool branch_taken_0x52860c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x528610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52860Cu;
        // 0x528610: 0xe7a100b0  swc1        $f1, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52860c) {
            ctx->pc = 0x528628u;
            goto label_528628;
        }
    }
    ctx->pc = 0x528614u;
    // 0x528614: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x528614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x528618: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x528618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52861c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52861cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x528620u;
    {
        const bool branch_taken_0x528620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528620u;
        // 0x528624: 0x46001129  min.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = std::min(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528620) {
            ctx->pc = 0x52862Cu;
            goto label_52862c;
        }
    }
    ctx->pc = 0x528628u;
label_528628:
    // 0x528628: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x528628u;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
label_52862c:
    // 0x52862c: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x52862cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528630: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x528630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x528634: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x528634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52863c: 0xc7a300b0  lwc1        $f3, 0xB0($sp)
    ctx->pc = 0x52863cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x528640: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x528640u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x528644: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x528644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x528648: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x528648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x52864c: 0xe7a400b4  swc1        $f4, 0xB4($sp)
    ctx->pc = 0x52864cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x528650: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x528650u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x528654: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x528654u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528658: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x528658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x52865c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x52865cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x528660: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x528660u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x528664: 0xc14a592  jal         func_529648
    ctx->pc = 0x528664u;
    SET_GPR_U32(ctx, 31, 0x52866Cu);
    ctx->pc = 0x528668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528664u;
    // 0x528668: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528664u, 0x52866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52866Cu;
label_52866c:
    // 0x52866c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x52866cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528670: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x528670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528674: 0xc14a564  jal         func_529590
    ctx->pc = 0x528674u;
    SET_GPR_U32(ctx, 31, 0x52867Cu);
    ctx->pc = 0x528678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528674u;
    // 0x528678: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x528674u, 0x52867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52867Cu;
label_52867c:
    // 0x52867c: 0x92a30620  lbu         $v1, 0x620($s5)
    ctx->pc = 0x52867cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
    // 0x528680: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x528680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x528684: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x528684u;
    {
        const bool branch_taken_0x528684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x528688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528684u;
        // 0x528688: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528684) {
            ctx->pc = 0x5286A0u;
            goto label_5286a0;
        }
    }
    ctx->pc = 0x52868Cu;
    // 0x52868c: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x52868cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528690: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x528690u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x528694: 0xc14a550  jal         func_529540
    ctx->pc = 0x528694u;
    SET_GPR_U32(ctx, 31, 0x52869Cu);
    ctx->pc = 0x528698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528694u;
    // 0x528698: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x528694u, 0x52869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52869Cu;
label_52869c:
    // 0x52869c: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x52869cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
label_5286a0:
    // 0x5286a0: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x5286a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x5286a4: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x5286A4u;
    SET_GPR_U32(ctx, 31, 0x5286ACu);
    ctx->pc = 0x5286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5286A4u;
    // 0x5286a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x5286A4u, 0x5286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5286ACu;
label_5286ac:
    // 0x5286ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5286acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5286b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5286b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5286b4: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x5286b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x5286b8: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x5286B8u;
    {
        const bool branch_taken_0x5286b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5286BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5286B8u;
        // 0x5286bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5286b8) {
            ctx->pc = 0x528A34u;
            goto label_528a34;
        }
    }
    ctx->pc = 0x5286C0u;
label_5286c0:
    // 0x5286c0: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x5286c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5286c4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x5286c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5286c8: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x5286c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5286cc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5286ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5286d0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x5286d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5286d4: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x5286d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5286d8: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x5286d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x5286dc: 0xc14a592  jal         func_529648
    ctx->pc = 0x5286DCu;
    SET_GPR_U32(ctx, 31, 0x5286E4u);
    ctx->pc = 0x5286E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5286DCu;
    // 0x5286e0: 0xe7a000c8  swc1        $f0, 0xC8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5286DCu, 0x5286E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5286E4u;
label_5286e4:
    // 0x5286e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5286e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5286e8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5286e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5286ec: 0xc120756  jal         func_481D58
    ctx->pc = 0x5286ECu;
    SET_GPR_U32(ctx, 31, 0x5286F4u);
    ctx->pc = 0x5286F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5286ECu;
    // 0x5286f0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x5286ECu, 0x5286F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5286F4u;
label_5286f4:
    // 0x5286f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5286f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5286f8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5286f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5286fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5286fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528700: 0xc120756  jal         func_481D58
    ctx->pc = 0x528700u;
    SET_GPR_U32(ctx, 31, 0x528708u);
    ctx->pc = 0x528704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528700u;
    // 0x528704: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x528700u, 0x528708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528708u;
label_528708:
    // 0x528708: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x528708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x52870c: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x52870cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528710: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x528710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x528714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528718: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x528718u;
    SET_GPR_U32(ctx, 31, 0x528720u);
    ctx->pc = 0x52871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528718u;
    // 0x52871c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x528718u, 0x528720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528720u;
label_528720:
    // 0x528720: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x528720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528724: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x528724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x528728: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x528728u;
    SET_GPR_U32(ctx, 31, 0x528730u);
    ctx->pc = 0x52872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528728u;
    // 0x52872c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x528728u, 0x528730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528730u;
label_528730:
    // 0x528730: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x528730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x528734: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x528734u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x528738: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x528738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x52873c: 0xc120726  jal         func_481C98
    ctx->pc = 0x52873Cu;
    SET_GPR_U32(ctx, 31, 0x528744u);
    ctx->pc = 0x528740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52873Cu;
    // 0x528740: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x52873Cu, 0x528744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528744u;
label_528744:
    // 0x528744: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x528744u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528748: 0x0  nop
    ctx->pc = 0x528748u;
    // NOP
    // 0x52874c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x52874cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528750: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x528750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x528754: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x528754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528758: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x528758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x52875c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52875cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528760: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x528760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x528764: 0x0  nop
    ctx->pc = 0x528764u;
    // NOP
    // 0x528768: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x528768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x52876c: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x52876cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x528770: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x528770u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x528774: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x528774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528778: 0x0  nop
    ctx->pc = 0x528778u;
    // NOP
    // 0x52877c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x52877Cu;
    {
        const bool branch_taken_0x52877c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52877c) {
            ctx->pc = 0x5287B8u;
            goto label_5287b8;
        }
    }
    ctx->pc = 0x528784u;
    // 0x528784: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x528784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528788: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x528788u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x52878c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x52878Cu;
    SET_GPR_U32(ctx, 31, 0x528794u);
    ctx->pc = 0x528790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52878Cu;
    // 0x528790: 0x46026301  sub.s       $f12, $f12, $f2 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x52878Cu, 0x528794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528794u;
label_528794:
    // 0x528794: 0x4614ab01  sub.s       $f12, $f21, $f20
    ctx->pc = 0x528794u;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x528798: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x528798u;
    SET_GPR_U32(ctx, 31, 0x5287A0u);
    ctx->pc = 0x52879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528798u;
    // 0x52879c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x528798u, 0x5287A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5287A0u;
label_5287a0:
    // 0x5287a0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x5287a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5287a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5287a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5287a8: 0xc14a3c6  jal         func_528F18
    ctx->pc = 0x5287A8u;
    SET_GPR_U32(ctx, 31, 0x5287B0u);
    ctx->pc = 0x5287ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5287A8u;
    // 0x5287ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x528F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x528F18u, 0x5287A8u, 0x5287B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5287B0u;
label_5287b0:
    // 0x5287b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5287B0u;
    {
        const bool branch_taken_0x5287b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5287B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5287B0u;
        // 0x5287b4: 0x460001c6  mov.s       $f7, $f0 (Delay Slot)
        ctx->f[7] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5287b0) {
            ctx->pc = 0x5287BCu;
            goto label_5287bc;
        }
    }
    ctx->pc = 0x5287B8u;
label_5287b8:
    // 0x5287b8: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x5287b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_5287bc:
    // 0x5287bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5287bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5287c0: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x5287c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x5287c4: 0xc7a50060  lwc1        $f5, 0x60($sp)
    ctx->pc = 0x5287c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5287c8: 0x46074081  sub.s       $f2, $f8, $f7
    ctx->pc = 0x5287c8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x5287cc: 0xc7a60070  lwc1        $f6, 0x70($sp)
    ctx->pc = 0x5287ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5287d0: 0xc7a30064  lwc1        $f3, 0x64($sp)
    ctx->pc = 0x5287d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5287d4: 0xc7a40074  lwc1        $f4, 0x74($sp)
    ctx->pc = 0x5287d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5287d8: 0x46073182  mul.s       $f6, $f6, $f7
    ctx->pc = 0x5287d8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[7]);
    // 0x5287dc: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x5287dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5287e0: 0x46022942  mul.s       $f5, $f5, $f2
    ctx->pc = 0x5287e0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x5287e4: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x5287e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5287e8: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x5287e8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x5287ec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5287ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5287f0: 0x92a20620  lbu         $v0, 0x620($s5)
    ctx->pc = 0x5287f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
    // 0x5287f4: 0x46072102  mul.s       $f4, $f4, $f7
    ctx->pc = 0x5287f4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
    // 0x5287f8: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x5287f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x5287fc: 0x46062940  add.s       $f5, $f5, $f6
    ctx->pc = 0x5287fcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x528800: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x528800u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x528804: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x528804u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x528808: 0xe7a50050  swc1        $f5, 0x50($sp)
    ctx->pc = 0x528808u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x52880c: 0xe7a30054  swc1        $f3, 0x54($sp)
    ctx->pc = 0x52880cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x528810: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x528810u;
    {
        const bool branch_taken_0x528810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x528814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528810u;
        // 0x528814: 0xe7a10058  swc1        $f1, 0x58($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528810) {
            ctx->pc = 0x52884Cu;
            goto label_52884c;
        }
    }
    ctx->pc = 0x528818u;
    // 0x528818: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x528818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52881c: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x52881cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x528820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528824: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x528824u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528828: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x528828u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x52882c: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x52882cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528830: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x528830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x528834: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x528834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528838: 0xc14a592  jal         func_529648
    ctx->pc = 0x528838u;
    SET_GPR_U32(ctx, 31, 0x528840u);
    ctx->pc = 0x52883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528838u;
    // 0x52883c: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x528838u, 0x528840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528840u;
label_528840:
    // 0x528840: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x528840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528844: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x528844u;
    {
        const bool branch_taken_0x528844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528844u;
        // 0x528848: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528844) {
            ctx->pc = 0x5289E0u;
            goto label_5289e0;
        }
    }
    ctx->pc = 0x52884Cu;
label_52884c:
    // 0x52884c: 0x46074036  c.le.s      $f8, $f7
    ctx->pc = 0x52884cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528850: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x528850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x528854: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x528854u;
    {
        const bool branch_taken_0x528854 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x528858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528854u;
        // 0x528858: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528854) {
            ctx->pc = 0x528874u;
            goto label_528874;
        }
    }
    ctx->pc = 0x52885Cu;
    // 0x52885c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x52885cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x528860: 0xae620054  sw          $v0, 0x54($s3)
    ctx->pc = 0x528860u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
    // 0x528864: 0x8e43009c  lw          $v1, 0x9C($s2)
    ctx->pc = 0x528864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x528868: 0x54640002  bnel        $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x528868u;
    {
        const bool branch_taken_0x528868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x528868) {
            ctx->pc = 0x52886Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528868u;
            // 0x52886c: 0xae7100a0  sw          $s1, 0xA0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x528874u;
            goto label_528874;
        }
    }
    ctx->pc = 0x528870u;
    // 0x528870: 0xae710058  sw          $s1, 0x58($s3)
    ctx->pc = 0x528870u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 17));
label_528874:
    // 0x528874: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x528874u;
    SET_GPR_U32(ctx, 31, 0x52887Cu);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x528874u, 0x52887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52887Cu;
label_52887c:
    // 0x52887c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52887cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528880: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x528880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528884: 0xc14d302  jal         func_534C08
    ctx->pc = 0x528884u;
    SET_GPR_U32(ctx, 31, 0x52888Cu);
    ctx->pc = 0x528888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528884u;
    // 0x528888: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534C08u, 0x528884u, 0x52888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52888Cu;
label_52888c:
    // 0x52888c: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x52888cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528890: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x528890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x528894: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x528894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x528898: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x528898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52889c: 0x0  nop
    ctx->pc = 0x52889cu;
    // NOP
    // 0x5288a0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5288a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5288a4: 0x0  nop
    ctx->pc = 0x5288a4u;
    // NOP
    // 0x5288a8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5288A8u;
    {
        const bool branch_taken_0x5288a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5288a8) {
            ctx->pc = 0x5288F0u;
            goto label_5288f0;
        }
    }
    ctx->pc = 0x5288B0u;
    // 0x5288b0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x5288b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x5288b4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x5288b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x5288b8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5288b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5288bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5288bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5288c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5288c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5288c4: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x5288c4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5288c8: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x5288c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5288cc: 0x0  nop
    ctx->pc = 0x5288ccu;
    // NOP
    // 0x5288d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5288D0u;
    {
        const bool branch_taken_0x5288d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5288D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5288D0u;
        // 0x5288d4: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5288d0) {
            ctx->pc = 0x5288DCu;
            goto label_5288dc;
        }
    }
    ctx->pc = 0x5288D8u;
    // 0x5288d8: 0x4603a029  min.s       $f0, $f20, $f3
    ctx->pc = 0x5288d8u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[3]);
label_5288dc:
    // 0x5288dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5288dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5288e0: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x5288e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5288e4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5288e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5288e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5288e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5288ec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5288ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5288f0:
    // 0x5288f0: 0x0  nop
    ctx->pc = 0x5288f0u;
    // NOP
    // 0x5288f4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5288f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5288f8: 0x0  nop
    ctx->pc = 0x5288f8u;
    // NOP
    // 0x5288fc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5288FCu;
    {
        const bool branch_taken_0x5288fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5288fc) {
            ctx->pc = 0x528948u;
            goto label_528948;
        }
    }
    ctx->pc = 0x528904u;
    // 0x528904: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x528904u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x528908: 0x3c01beaa  lui         $at, 0xBEAA
    ctx->pc = 0x528908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48810 << 16));
    // 0x52890c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x52890cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x528910: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x528910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528914: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x528914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x528918: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x528918u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52891c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52891cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528920: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x528920u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x528924: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x528924u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x528928: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x528928u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52892c: 0x0  nop
    ctx->pc = 0x52892cu;
    // NOP
    // 0x528930: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x528930u;
    {
        const bool branch_taken_0x528930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x528930) {
            ctx->pc = 0x528934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x528930u;
            // 0x528934: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x528944u;
            goto label_528944;
        }
    }
    ctx->pc = 0x528938u;
    // 0x528938: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x528938u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52893c: 0x0  nop
    ctx->pc = 0x52893cu;
    // NOP
    // 0x528940: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x528940u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_528944:
    // 0x528944: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x528944u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_528948:
    // 0x528948: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x528948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x52894c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52894cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x528950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x528950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528954: 0x0  nop
    ctx->pc = 0x528954u;
    // NOP
    // 0x528958: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x528958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52895c: 0x0  nop
    ctx->pc = 0x52895cu;
    // NOP
    // 0x528960: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x528960u;
    {
        const bool branch_taken_0x528960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x528964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528960u;
        // 0x528964: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x528960) {
            ctx->pc = 0x52897Cu;
            goto label_52897c;
        }
    }
    ctx->pc = 0x528968u;
    // 0x528968: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x528968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x52896c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52896cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x528970: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x528970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528974: 0x0  nop
    ctx->pc = 0x528974u;
    // NOP
    // 0x528978: 0x4600a069  min.s       $f1, $f20, $f0
    ctx->pc = 0x528978u;
    ctx->f[1] = std::min(ctx->f[20], ctx->f[0]);
label_52897c:
    // 0x52897c: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x52897cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528980: 0x3c01c1e5  lui         $at, 0xC1E5
    ctx->pc = 0x528980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49637 << 16));
    // 0x528984: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x528984u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x528988: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x528988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52898c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x52898cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x528990: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x528990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528994: 0x0  nop
    ctx->pc = 0x528994u;
    // NOP
    // 0x528998: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x528998u;
    {
        const bool branch_taken_0x528998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528998u;
        // 0x52899c: 0xe7a100c0  swc1        $f1, 0xC0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528998) {
            ctx->pc = 0x5289B4u;
            goto label_5289b4;
        }
    }
    ctx->pc = 0x5289A0u;
    // 0x5289a0: 0x3c0141e5  lui         $at, 0x41E5
    ctx->pc = 0x5289a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16869 << 16));
    // 0x5289a4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5289a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5289a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5289a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5289ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5289ACu;
    {
        const bool branch_taken_0x5289ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5289B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5289ACu;
        // 0x5289b0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5289ac) {
            ctx->pc = 0x5289B8u;
            goto label_5289b8;
        }
    }
    ctx->pc = 0x5289B4u;
label_5289b4:
    // 0x5289b4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5289b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5289b8:
    // 0x5289b8: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x5289b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5289bc: 0xc14a592  jal         func_529648
    ctx->pc = 0x5289BCu;
    SET_GPR_U32(ctx, 31, 0x5289C4u);
    ctx->pc = 0x5289C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5289BCu;
    // 0x5289c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529648u, 0x5289BCu, 0x5289C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5289C4u;
label_5289c4:
    // 0x5289c4: 0x26570004  addiu       $s7, $s2, 0x4
    ctx->pc = 0x5289c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5289c8: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x5289c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5289cc: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x5289ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5289d0: 0xc7a200c8  lwc1        $f2, 0xC8($sp)
    ctx->pc = 0x5289d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5289d4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x5289d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x5289d8: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x5289d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x5289dc: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x5289dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_5289e0:
    // 0x5289e0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x5289e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5289e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5289e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5289e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5289e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5289ec: 0xc14a564  jal         func_529590
    ctx->pc = 0x5289ECu;
    SET_GPR_U32(ctx, 31, 0x5289F4u);
    ctx->pc = 0x5289F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5289ECu;
    // 0x5289f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x5289ECu, 0x5289F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5289F4u;
label_5289f4:
    // 0x5289f4: 0x92a30620  lbu         $v1, 0x620($s5)
    ctx->pc = 0x5289f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
    // 0x5289f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5289f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5289fc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5289FCu;
    {
        const bool branch_taken_0x5289fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x528A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5289FCu;
        // 0x528a00: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5289fc) {
            ctx->pc = 0x528A18u;
            goto label_528a18;
        }
    }
    ctx->pc = 0x528A04u;
    // 0x528a04: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x528a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x528a08: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x528a08u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x528a0c: 0xc14a550  jal         func_529540
    ctx->pc = 0x528A0Cu;
    SET_GPR_U32(ctx, 31, 0x528A14u);
    ctx->pc = 0x528A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528A0Cu;
    // 0x528a10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529540u, 0x528A0Cu, 0x528A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528A14u;
label_528a14:
    // 0x528a14: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x528a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
label_528a18:
    // 0x528a18: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x528a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x528a1c: 0xc14a4b0  jal         func_5292C0
    ctx->pc = 0x528A1Cu;
    SET_GPR_U32(ctx, 31, 0x528A24u);
    ctx->pc = 0x528A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528A1Cu;
    // 0x528a20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5292C0u, 0x528A1Cu, 0x528A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528A24u;
label_528a24:
    // 0x528a24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x528a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x528a28: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x528a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528a2c: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x528a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
label_528a30:
    // 0x528a30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x528a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_528a34:
    // 0x528a34: 0xc14a564  jal         func_529590
    ctx->pc = 0x528A34u;
    SET_GPR_U32(ctx, 31, 0x528A3Cu);
    ctx->pc = 0x528A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528A34u;
    // 0x528a38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529590u, 0x528A34u, 0x528A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528A3Cu;
label_528a3c:
    // 0x528a3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x528A3Cu;
    {
        const bool branch_taken_0x528a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528A3Cu;
        // 0x528a40: 0xe6a00024  swc1        $f0, 0x24($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528a3c) {
            ctx->pc = 0x528A54u;
            goto label_528a54;
        }
    }
    ctx->pc = 0x528A44u;
label_528a44:
    // 0x528a44: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x528a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x528a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x528a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528a4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x528A4Cu;
    SET_GPR_U32(ctx, 31, 0x528A54u);
    ctx->pc = 0x528A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528A4Cu;
    // 0x528a50: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x528A4Cu, 0x528A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528A54u;
label_528a54:
    // 0x528a54: 0x92a20620  lbu         $v0, 0x620($s5)
    ctx->pc = 0x528a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1568)));
label_528a58:
    // 0x528a58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x528A58u;
    {
        const bool branch_taken_0x528a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x528A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528A58u;
        // 0x528a5c: 0x3c050086  lui         $a1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528a58) {
            ctx->pc = 0x528A70u;
            goto label_528a70;
        }
    }
    ctx->pc = 0x528A60u;
    // 0x528a60: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x528a60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x528a64: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x528A64u;
    {
        const bool branch_taken_0x528a64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x528A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528A64u;
        // 0x528a68: 0x8fa600d4  lw          $a2, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528a64) {
            ctx->pc = 0x528A8Cu;
            goto label_528a8c;
        }
    }
    ctx->pc = 0x528A6Cu;
    // 0x528a6c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x528a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_528a70:
    // 0x528a70: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x528a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x528a74: 0x24a5be40  addiu       $a1, $a1, -0x41C0
    ctx->pc = 0x528a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950464));
    // 0x528a78: 0x24c6be58  addiu       $a2, $a2, -0x41A8
    ctx->pc = 0x528a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950488));
    // 0x528a7c: 0xc14d2ee  jal         func_534BB8
    ctx->pc = 0x528A7Cu;
    SET_GPR_U32(ctx, 31, 0x528A84u);
    ctx->pc = 0x528A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528A7Cu;
    // 0x528a80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534BB8u, 0x528A7Cu, 0x528A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528A84u;
label_528a84:
    // 0x528a84: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x528A84u;
    {
        const bool branch_taken_0x528a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528A84u;
        // 0x528a88: 0xc6ac0018  lwc1        $f12, 0x18($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528a84) {
            ctx->pc = 0x528ADCu;
            goto label_528adc;
        }
    }
    ctx->pc = 0x528A8Cu;
label_528a8c:
    // 0x528a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x528a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x528a90: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x528A90u;
    {
        const bool branch_taken_0x528a90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x528A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528A90u;
        // 0x528a94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528a90) {
            ctx->pc = 0x528AB0u;
            goto label_528ab0;
        }
    }
    ctx->pc = 0x528A98u;
    // 0x528a98: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x528a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x528a9c: 0x24a5be28  addiu       $a1, $a1, -0x41D8
    ctx->pc = 0x528a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950440));
    // 0x528aa0: 0xc14d2ee  jal         func_534BB8
    ctx->pc = 0x528AA0u;
    SET_GPR_U32(ctx, 31, 0x528AA8u);
    ctx->pc = 0x528AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528AA0u;
    // 0x528aa4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534BB8u, 0x528AA0u, 0x528AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528AA8u;
label_528aa8:
    // 0x528aa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x528AA8u;
    {
        const bool branch_taken_0x528aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x528AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528AA8u;
        // 0x528aac: 0xc6ac0018  lwc1        $f12, 0x18($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x528aa8) {
            ctx->pc = 0x528ADCu;
            goto label_528adc;
        }
    }
    ctx->pc = 0x528AB0u;
label_528ab0:
    // 0x528ab0: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x528AB0u;
    SET_GPR_U32(ctx, 31, 0x528AB8u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x528AB0u, 0x528AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528AB8u;
label_528ab8:
    // 0x528ab8: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x528ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x528abc: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x528abcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x528ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x528ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528ac4: 0x24e7be40  addiu       $a3, $a3, -0x41C0
    ctx->pc = 0x528ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950464));
    // 0x528ac8: 0x2508be58  addiu       $t0, $t0, -0x41A8
    ctx->pc = 0x528ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294950488));
    // 0x528acc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x528accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528ad0: 0xc14d33a  jal         func_534CE8
    ctx->pc = 0x528AD0u;
    SET_GPR_U32(ctx, 31, 0x528AD8u);
    ctx->pc = 0x528AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528AD0u;
    // 0x528ad4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534CE8u, 0x528AD0u, 0x528AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528AD8u;
label_528ad8:
    // 0x528ad8: 0xc6ac0018  lwc1        $f12, 0x18($s5)
    ctx->pc = 0x528ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_528adc:
    // 0x528adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528ae0: 0xc6ae0024  lwc1        $f14, 0x24($s5)
    ctx->pc = 0x528ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x528ae4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x528ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x528ae8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x528ae8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x528aec: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x528aecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x528af0: 0xc14c506  jal         func_531418
    ctx->pc = 0x528AF0u;
    SET_GPR_U32(ctx, 31, 0x528AF8u);
    ctx->pc = 0x528AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528AF0u;
    // 0x528af4: 0xc7ad00d0  lwc1        $f13, 0xD0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x531418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531418u, 0x528AF0u, 0x528AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528AF8u;
label_528af8:
    // 0x528af8: 0x87c20020  lh          $v0, 0x20($fp)
    ctx->pc = 0x528af8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x528afc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x528afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x528b00: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x528b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x528b04: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x528b04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x528b08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x528b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528b0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x528b0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528b10: 0x0  nop
    ctx->pc = 0x528b10u;
    // NOP
    // 0x528b14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528b18: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x528b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x528b1c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x528b1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x528b20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x528b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x528b24: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x528b24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x528b28: 0xc14a51e  jal         func_529478
    ctx->pc = 0x528B28u;
    SET_GPR_U32(ctx, 31, 0x528B30u);
    ctx->pc = 0x528B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x528B28u;
    // 0x528b2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529478u, 0x528B28u, 0x528B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x528B30u;
label_528b30:
    // 0x528b30: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x528b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528b34: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x528b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x528b38: 0xe7c0000c  swc1        $f0, 0xC($fp)
    ctx->pc = 0x528b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 12), bits); }
    // 0x528b3c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x528b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x528b40: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x528b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x528b44: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x528b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x528b48: 0xe7c10010  swc1        $f1, 0x10($fp)
    ctx->pc = 0x528b48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 16), bits); }
    // 0x528b4c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x528b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x528b50: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x528b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x528b54: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x528b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x528b58: 0xe7c00014  swc1        $f0, 0x14($fp)
    ctx->pc = 0x528b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 20), bits); }
    // 0x528b5c: 0xa2a00620  sb          $zero, 0x620($s5)
    ctx->pc = 0x528b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1568), (uint8_t)GPR_U32(ctx, 0));
    // 0x528b60: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x528b60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x528b64: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x528b64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x528b68: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x528b68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x528b6c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x528b6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x528b70: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x528b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x528b74: 0xc7b50188  lwc1        $f21, 0x188($sp)
    ctx->pc = 0x528b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x528b78: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x528b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x528b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x528B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x528B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528B7Cu;
        // 0x528b80: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x528B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x528B84u;
    // 0x528b84: 0x0  nop
    ctx->pc = 0x528b84u;
    // NOP
}
